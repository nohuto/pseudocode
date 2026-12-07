/*
 * XREFs of TriggerExternalBrightnessPolicyChangedWnf
 * Callers:
 *     DxgkDisplayConfigDeviceInfoForAdapter
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall TriggerExternalBrightnessPolicyChangedWnf(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  NTSTATUS updated; // eax
  __int64 v5; // rdi
  SID ExplicitScope; // [rsp+60h] [rbp+8h] BYREF

  *(_DWORD *)&ExplicitScope.Revision = PsGetCurrentProcessSessionId(a1, a2, a3, a4);
  updated = ZwUpdateWnfStateData(&WNF_DX_EXTERNAL_BRIGHTNESS_POLICY_CHANGED, 0LL, 0, 0LL, &ExplicitScope, 0, 0);
  v5 = updated;
  if ( updated < 0 )
  {
    WdLogSingleEntry1(2LL, updated);
    WdLogGlobalForLineNumber = 5047;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to trigger WNF_DX_EXTERNAL_BRIGHTNESS_POLICY_CHANGED WNF, Status = 0x%I64x",
      v5,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  return (unsigned int)v5;
}
