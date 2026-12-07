/*
 * XREFs of ??$WluiRequestCredentials@W4_WLUI_REQUEST_REASON@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvider@@SAX$$QEAW4_WLUI_REQUEST_REASON@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@Z
 * Callers:
 *     ?Request_Change_Credz@@YAKPEAU_StateMachineCallContext@@H@Z
 *     ?WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@33AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ?Provider@WinlogonProvider@@SAPEBU_tlgProvider_t@@XZ
 *     __security_check_cookie
 *     _tlgKeywordOn
 */

char __fastcall WinlogonProvider::WluiRequestCredentials<enum _WLUI_REQUEST_REASON,enum _WLUI_REQUEST_FLAGS &,unsigned long &>(
        int *a1,
        int *a2,
        int *a3)
{
  const struct _tlgProvider_t *v6; // rax
  __int64 v7; // r8
  __int64 v8; // r9
  int v9; // ecx
  int v11; // [rsp+40h] [rbp-38h] BYREF
  int v12; // [rsp+44h] [rbp-34h] BYREF
  int v13; // [rsp+48h] [rbp-30h] BYREF
  __int64 v14; // [rsp+50h] [rbp-28h] BYREF
  __int128 v15; // [rsp+58h] [rbp-20h] BYREF

  RtlAcquireResourceShared(&g_TSActivityIdLock, 1u);
  v15 = g_TSActivityId;
  RtlReleaseResource(&g_TSActivityIdLock);
  v6 = WinlogonProvider::Provider();
  if ( *(_DWORD *)v6 > 5u )
  {
    LOBYTE(v6) = tlgKeywordOn((__int64)v6, 0x400000000000LL, v7, v6);
    if ( (_BYTE)v6 )
    {
      v9 = *a3;
      v12 = *a2;
      v13 = *a1;
      v11 = v9;
      v14 = 0x1000000LL;
      LOBYTE(v6) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
                     v8,
                     byte_1400C8980,
                     (const GUID *)&v15,
                     v8,
                     (__int64)&v13,
                     (__int64)&v12,
                     (__int64)&v11,
                     (__int64)&v14);
    }
  }
  return (char)v6;
}
