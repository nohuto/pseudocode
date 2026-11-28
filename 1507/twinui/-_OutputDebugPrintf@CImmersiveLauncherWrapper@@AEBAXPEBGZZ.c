/*
 * XREFs of ?_OutputDebugPrintf@CImmersiveLauncherWrapper@@AEBAXPEBGZZ @ 0x18028C674
 * Callers:
 *     ?_OnRetriedCallCompleted@CImmersiveLauncherWrapper@@AEBAXAEBU_GUID@@III@Z @ 0x18028C3BC (-_OnRetriedCallCompleted@CImmersiveLauncherWrapper@@AEBAXAEBU_GUID@@III@Z.c)
 *     ?_OnRetriedCallDelayed@CImmersiveLauncherWrapper@@AEBAXAEBU_GUID@@III@Z @ 0x18028C458 (-_OnRetriedCallDelayed@CImmersiveLauncherWrapper@@AEBAXAEBU_GUID@@III@Z.c)
 *     ?_OnRetriedCallRejected@CImmersiveLauncherWrapper@@AEBAXAEBU_GUID@@III@Z @ 0x18028C568 (-_OnRetriedCallRejected@CImmersiveLauncherWrapper@@AEBAXAEBU_GUID@@III@Z.c)
 * Callees:
 *     ?StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z @ 0x18005E5E8 (-StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     _alloca_probe @ 0x18014A2D0 (_alloca_probe.c)
 */

void CImmersiveLauncherWrapper::_OutputDebugPrintf(CImmersiveLauncherWrapper *this, const unsigned __int16 *a2, ...)
{
  WCHAR OutputString[4096]; // [rsp+20h] [rbp-2028h] BYREF
  va_list va; // [rsp+2060h] [rbp+18h] BYREF

  va_start(va, a2);
  if ( *((_BYTE *)this + 96) )
  {
    memset_0(OutputString, 0, sizeof(OutputString));
    if ( (int)StringCchVPrintfW((wchar_t *)OutputString, 4096LL, a2, va) >= 0 )
      OutputDebugStringW(OutputString);
  }
}
