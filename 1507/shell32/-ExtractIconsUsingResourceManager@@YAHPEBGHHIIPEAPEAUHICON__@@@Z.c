/*
 * XREFs of ?ExtractIconsUsingResourceManager@@YAHPEBGHHIIPEAPEAUHICON__@@@Z @ 0x1800EDB5C
 * Callers:
 *     SHDefExtractIconW @ 0x18003C3B0 (SHDefExtractIconW.c)
 *     ?_ExtractIcons@@YAHPEBGHHHPEAPEAUHICON__@@PEAIIIW4EXTRACTICONFLAGS@@I@Z @ 0x180240B58 (-_ExtractIcons@@YAHPEBGHHHPEAPEAUHICON__@@PEAIIIW4EXTRACTICONFLAGS@@I@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_ExtractIconsFromImage@@YAHPEBGHIPEAPEAUHICON__@@@Z @ 0x1800EDC34 (-_ExtractIconsFromImage@@YAHPEBGHIPEAPEAUHICON__@@@Z.c)
 *     ?_TranslateMRTStringToAbsoluteFilePath@@YAJPEBG00PEAPEAG@Z @ 0x1800EFD04 (-_TranslateMRTStringToAbsoluteFilePath@@YAJPEBG00PEAPEAG@Z.c)
 *     ?IsSupportedImageFomatForExtractingIcons@@YAHPEBG@Z @ 0x1800EFDAC (-IsSupportedImageFomatForExtractingIcons@@YAHPEBG@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

__int64 __fastcall ExtractIconsUsingResourceManager(
        const unsigned __int16 *a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        unsigned int a5,
        HICON *a6)
{
  unsigned int IconsFromImage; // ebx
  const unsigned __int16 *v9; // rdx
  LPVOID pv; // [rsp+20h] [rbp-58h] BYREF
  unsigned __int16 v12[20]; // [rsp+28h] [rbp-50h] BYREF

  IconsFromImage = 0;
  memset_0(a6, 0, 8LL * a5);
  if ( (unsigned int)IsSupportedImageFomatForExtractingIcons(a1) )
  {
    return (unsigned int)_ExtractIconsFromImage(a1, a3, a5, a6);
  }
  else if ( !(unsigned int)ResourceManagerQueueIsResourceReference(a1)
         && (int)StringCchPrintfW(v12, 20LL, L"%d", a3) >= 0
         && (int)_TranslateMRTStringToAbsoluteFilePath(a1, v9, v12, (unsigned __int16 **)&pv) >= 0 )
  {
    IconsFromImage = _ExtractIconsFromImage((const unsigned __int16 *)pv, a3, a5, a6);
    CoTaskMemFree(pv);
  }
  return IconsFromImage;
}
