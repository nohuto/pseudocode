/*
 * XREFs of PiUEventBroadcastPortsChangedEvent
 * Callers:
 *     PiUEventBroadcastEventWorker
 * Callees:
 *     __security_check_cookie
 *     _CmOpenDeviceRegKey
 *     _PnpCtxRegQueryValue
 *     ObfDereferenceObjectWithTag
 *     PsGetSessionById
 *     ZwClose
 *     ZwUpdateWnfStateData
 */

int __fastcall PiUEventBroadcastPortsChangedEvent(int a1, __int128 *a2, const wchar_t *a3)
{
  __int64 *SessionById; // rax
  __int64 v5; // rcx
  __int64 *v6; // rbx
  SID ExplicitScope; // [rsp+48h] [rbp+7h] BYREF
  int v9; // [rsp+54h] [rbp+13h] BYREF
  HANDLE Handle; // [rsp+58h] [rbp+17h] BYREF
  __int128 Buffer; // [rsp+60h] [rbp+1Fh] BYREF
  _OWORD v12[2]; // [rsp+70h] [rbp+2Fh] BYREF

  *(_DWORD *)&ExplicitScope.Revision = a1;
  Handle = 0LL;
  v9 = 0;
  Buffer = 0LL;
  memset(v12, 0, sizeof(v12));
  LODWORD(SessionById) = CmOpenDeviceRegKey(*(_QWORD **)&PiPnpRtlCtx, a3, 17, 0, 131097, 0, (__int64)&Handle, 0LL);
  if ( (int)SessionById >= 0 )
  {
    ExplicitScope.SubAuthority[0] = 32;
    LODWORD(SessionById) = PnpCtxRegQueryValue(v5, Handle, L"PortName", &v9, v12, ExplicitScope.SubAuthority);
    if ( (int)SessionById >= 0 )
    {
      Buffer = *a2;
      if ( *(_DWORD *)&ExplicitScope.Revision == -1 )
      {
        LODWORD(SessionById) = ZwUpdateWnfStateData(&WNF_PNPA_PORTS_CHANGED, &Buffer, 0x30u, 0LL, 0LL, 0, 0);
      }
      else
      {
        SessionById = PsGetSessionById(*(unsigned int *)&ExplicitScope.Revision);
        v6 = SessionById;
        if ( SessionById )
        {
          ZwUpdateWnfStateData(&WNF_PNPA_PORTS_CHANGED_SESSION, &Buffer, 0x30u, 0LL, &ExplicitScope, 0, 0);
          LODWORD(SessionById) = ObfDereferenceObjectWithTag(v6, 'yQsP');
        }
      }
    }
  }
  if ( Handle )
  {
    LODWORD(SessionById) = ZwClose(Handle);
  }
  return (int)SessionById;
}
