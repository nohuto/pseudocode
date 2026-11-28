/*
 * XREFs of ?GenerateAppUserModelId@@YAJPEBG0PEAPEAG@Z @ 0x180386938
 * Callers:
 *     ?InternalGetContactsProvider@@YAJPEAPEAUHSTRING__@@00@Z @ 0x1801A25C0 (-InternalGetContactsProvider@@YAJPEAPEAUHSTRING__@@00@Z.c)
 *     ?GetAccessStatusForApplication@CLockScreenStatics@@UEAAJPEAUHSTRING__@@PEAW4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x180260C00 (-GetAccessStatusForApplication@CLockScreenStatics@@UEAAJPEAUHSTRING__@@PEAW4BackgroundAccessStat.c)
 *     ?RemoveAccessForApplication@CLockScreenStatics@@UEAAJPEAUHSTRING__@@@Z @ 0x180261160 (-RemoveAccessForApplication@CLockScreenStatics@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?RequestAccessForApplicationAsync@CLockScreenStatics@@UEAAJPEAUHSTRING__@@PEAPEAU?$IAsyncOperation@W4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@@Z @ 0x1802612E0 (-RequestAccessForApplicationAsync@CLockScreenStatics@@UEAAJPEAUHSTRING__@@PEAPEAU-$IAsyncOperati.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180012624 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x18005EF08 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 */

__int64 __fastcall GenerateAppUserModelId(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        unsigned __int16 **a3)
{
  __int64 result; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned __int16 v7[136]; // [rsp+30h] [rbp-128h] BYREF

  *a3 = 0LL;
  result = StringCchPrintfW(v7, 130LL, L"%s!%s", a1, a2);
  if ( (int)result >= 0 )
    return _AllocString<CTCoAllocPolicy>(v6, v5, (const WCHAR *)v7, a3);
  return result;
}
