/*
 * XREFs of ?SetFilterKeys@@YAHPEAUtagFILTERKEYS@@@Z
 * Callers:
 *     ?SpiSetFilterKeys@@YAHKPEAXHHPEAH@Z
 * Callees:
 *     ?RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     ?WriteRegStringValue@@YAHIPEBG0@Z
 *     __security_check_cookie
 *     memset
 */

__int64 __fastcall SetFilterKeys(struct tagFILTERKEYS *a1)
{
  unsigned int v2; // ebx
  unsigned int v3; // edi
  unsigned int v4; // ebx
  unsigned int v5; // edi
  unsigned __int16 v7[40]; // [rsp+20h] [rbp-78h] BYREF

  memset(v7, 0, sizeof(v7));
  RtlStringCchPrintfW(v7, 40LL, L"%d", a1->dwFlags);
  v2 = (unsigned int)WriteRegStringValue(0xFu, L"Flags", v7);
  RtlStringCchPrintfW(v7, 40LL, L"%d", a1->iWaitMSec);
  v3 = v2 & (unsigned int)WriteRegStringValue(0xFu, L"DelayBeforeAcceptance", v7);
  RtlStringCchPrintfW(v7, 40LL, L"%d", a1->iDelayMSec);
  v4 = v3 & (unsigned int)WriteRegStringValue(0xFu, L"AutoRepeatDelay", v7);
  RtlStringCchPrintfW(v7, 40LL, L"%d", a1->iRepeatMSec);
  v5 = v4 & (unsigned int)WriteRegStringValue(0xFu, L"AutoRepeatRate", v7);
  RtlStringCchPrintfW(v7, 40LL, L"%d", a1->iBounceMSec);
  return v5 & (unsigned int)WriteRegStringValue(0xFu, L"BounceTime", v7);
}
