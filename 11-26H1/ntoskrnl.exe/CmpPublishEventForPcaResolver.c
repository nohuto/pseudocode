/*
 * XREFs of CmpPublishEventForPcaResolver
 * Callers:
 *     CmpDoParseKey
 * Callees:
 *     __security_check_cookie
 *     CmpAttachToRegistryProcess
 *     CmpDetachFromRegistryProcess
 *     EtwEventEnabled
 *     EtwWrite
 *     PsGetCurrentThreadProcess
 */

char __fastcall CmpPublishEventForPcaResolver(__int64 a1, unsigned __int16 *a2)
{
  char result; // al
  char v5; // bl
  _KPROCESS *CurrentThreadProcess; // rax
  int v7; // r8d
  unsigned __int16 *LastRebalanceQpc; // rdx
  int v9; // ecx
  __int16 v10; // [rsp+30h] [rbp-59h] BYREF
  __int16 v11; // [rsp+34h] [rbp-55h] BYREF
  _KAPC_STATE ApcState; // [rsp+38h] [rbp-51h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+70h] [rbp-19h] BYREF
  __int64 v14; // [rsp+80h] [rbp-9h]
  int v15; // [rsp+88h] [rbp-1h]
  int v16; // [rsp+8Ch] [rbp+3h]
  __int16 *v17; // [rsp+90h] [rbp+7h]
  __int64 v18; // [rsp+98h] [rbp+Fh]
  __int64 v19; // [rsp+A0h] [rbp+17h]
  int v20; // [rsp+A8h] [rbp+1Fh]
  int v21; // [rsp+ACh] [rbp+23h]

  result = 0;
  v11 = 0;
  v10 = 0;
  memset(&ApcState, 0, sizeof(ApcState));
  if ( EtwAppCompatProvRegHandle )
  {
    result = EtwEventEnabled(EtwAppCompatProvRegHandle, &APPCOMPAT_REG_WRP_ACCESS_DENIED);
    if ( result )
    {
      v5 = 0;
      if ( (*(_DWORD *)(a1 + 160) & 1) == 0 )
      {
        CmpAttachToRegistryProcess(&ApcState);
        v5 = 1;
      }
      CurrentThreadProcess = PsGetCurrentThreadProcess();
      v7 = *a2;
      LastRebalanceQpc = (unsigned __int16 *)CurrentThreadProcess[1].LastRebalanceQpc;
      v10 = *LastRebalanceQpc >> 1;
      v11 = (unsigned __int16)v7 >> 1;
      UserData.Ptr = (ULONGLONG)&v10;
      *(_QWORD *)&UserData.Size = 2LL;
      v9 = *LastRebalanceQpc;
      v14 = *((_QWORD *)LastRebalanceQpc + 1);
      v17 = &v11;
      v19 = *((_QWORD *)a2 + 1);
      v15 = v9;
      v20 = v7;
      v16 = 0;
      v18 = 2LL;
      v21 = 0;
      result = EtwWrite(EtwAppCompatProvRegHandle, &APPCOMPAT_REG_WRP_ACCESS_DENIED, 0LL, 4u, &UserData);
      if ( v5 )
      {
        return CmpDetachFromRegistryProcess((__int64)&ApcState);
      }
    }
  }
  return result;
}
