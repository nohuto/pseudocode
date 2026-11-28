/*
 * XREFs of ?Compare@CPlayToCharmSessionStateCompareHelper@@QEBAHPEBVCPlayToCharmSessionState@@0@Z @ 0x18047B71C
 * Callers:
 *     ??$BinarySearchEx@VCPlayToCharmSessionStateCompareHelper@@@?$CTSimpleFixedArray@PEAVCPlayToCharmSessionState@@VCPlayToCharmSessionStateCompareHelper@@@@QEBAJAEBVCPlayToCharmSessionStateCompareHelper@@AEBQEAVCPlayToCharmSessionState@@PEA_K@Z @ 0x180479FE0 (--$BinarySearchEx@VCPlayToCharmSessionStateCompareHelper@@@-$CTSimpleFixedArray@PEAVCPlayToCharm.c)
 * Callees:
 *     WPP_SF_SS @ 0x1801CA410 (WPP_SF_SS.c)
 *     ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHAEBV123@@Z @ 0x180331744 (-CompareOrdinal@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHAE.c)
 */

__int64 __fastcall CPlayToCharmSessionStateCompareHelper::Compare(
        CPlayToCharmSessionStateCompareHelper *this,
        const WCHAR **a2,
        const WCHAR **a3)
{
  const wchar_t **v3; // rsi
  const wchar_t **v4; // rdi
  int v5; // ebx
  __int64 result; // rax

  v3 = (const wchar_t **)(a2 + 3);
  v4 = (const wchar_t **)(a3 + 3);
  v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
         a2 + 3,
         a3 + 3);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_SS(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0xAu,
      (__int64)&WPP_d829a02737d9344c3792d58e4033a735_Traceguids,
      *v3,
      *v4);
  }
  if ( v5 == 2 )
    return 0LL;
  result = 0xFFFFFFFFLL;
  if ( v5 == 3 )
    return 1LL;
  return result;
}
