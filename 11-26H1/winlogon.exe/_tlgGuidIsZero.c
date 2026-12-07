/*
 * XREFs of ?_tlgGuidIsZero@@YA_NAEBU_GUID@@@Z
 * Callers:
 *     ?StartActivity@AuthenticateUser@WinlogonProvider@@QEAAXXZ
 *     ?StartGlobalTraceLoggingActivity@CGlobalStore@@QEAAJW4WinLogonActivityType@@@Z
 *     ?StartUserPresencePollingUnderLock@CUser@@AEAAXXZ
 *     ?zInternalRelatedId@?$ActivityBase@VWinlogonProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ
 * Callees:
 *     <none>
 */

bool __fastcall _tlgGuidIsZero(const struct _GUID *a1)
{
  bool result; // al

  result = 0;
  if ( !a1->Data1 && !*(_DWORD *)&a1->Data2 && !*(_DWORD *)a1->Data4 )
  {
    return *(_DWORD *)&a1->Data4[4] == 0;
  }
  return result;
}
