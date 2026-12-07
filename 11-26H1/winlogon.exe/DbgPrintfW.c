/*
 * XREFs of ?DbgPrintfW@@YAXKPEBGZZ
 * Callers:
 *     ?_GetBuiltInProvidersPolicies@@YAJKKPEAU_tagEASPolicy@@PEAKPEAPEAU1@@Z
 *     ?_Initialize@InProcEncryptHandle@@EEAAJXZ
 *     ?_myVariantCopy@@YAJPEAUtagPROPVARIANT@@0@Z
 *     ?_ReadPolicies@@YAJPEAXPEAKPEAPEAU_tagEASPolicy@@@Z
 *     ?_RegValueToVariant@@YAJKKPEBEPEAUtagPROPVARIANT@@@Z
 *     ?ClearAllFailedCounts@CFveAutoPtr@@QEAAKXZ
 *     ?DeleteRegPath@@YAKXZ
 *     ?EasEngineGetPolicies@@YAJHPEAXKPEAKPEAPEAU_tagEASPolicy@@@Z
 *     ?GetFailedCountForSID@CFveAutoPtr@@QEAAKPEAXPEAK@Z
 *     ?Initialize@CFveAutoPtr@@QEAAKHPEAH@Z
 *     ?ReadFromRegistry@@YAKQEAG@Z
 *     ?SetFailedCountForSID@CFveAutoPtr@@QEAAKPEAXKPEAH@Z
 *     ?SQMBitLockerIfNeeded@@YAXXZ
 *     ?UnpackEASLockoutData@@YAKPEAEKPEAPEAU_USER_COUNT_ENTRY@@PEAK2@Z
 *     ?ValidateLockoutState@CFveAutoPtr@@QEAAKPEAH@Z
 *     ?ValidateSigning@@YAKPEBGH@Z
 *     DeleteLockoutCounters
 *     EasEngineUninitialize
 *     GetLockoutCounter
 *     GetUserStateKeyName
 *     SetLockoutCounter
 * Callees:
 *     ?StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

void DbgPrintfW(unsigned int a1, const unsigned __int16 *a2, ...)
{
  unsigned __int16 v4[512]; // [rsp+30h] [rbp-428h] BYREF
  va_list va; // [rsp+470h] [rbp+18h] BYREF

  va_start(va, a2);
  if ( g_pFnLog )
  {
    memset_0(v4, 0, sizeof(v4));
    if ( (int)StringCchVPrintfW(v4, 0x200uLL, a2, va) >= 0 )
    {
      if ( g_pFnLog )
      {
        g_pFnLog(a1, v4);
      }
    }
  }
}
