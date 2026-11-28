/*
 * XREFs of BuildUniqueLinkName @ 0x18024C5B4
 * Callers:
 *     ?s_CreateAndPinItemImpl@CPinToStartScreen@@CAJPEBGAEAVCMarshaledInterface@@1_N@Z @ 0x18059C86C (-s_CreateAndPinItemImpl@CPinToStartScreen@@CAJPEBGAEAVCMarshaledInterface@@1_N@Z.c)
 *     ?s_CreateAndPinItemImpl@@YAJAEAVCMarshaledInterface@@0_N@Z @ 0x18059E8F8 (-s_CreateAndPinItemImpl@@YAJAEAVCMarshaledInterface@@0_N@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     PathYetAnotherMakeUniqueNameEx @ 0x18011FA74 (PathYetAnotherMakeUniqueNameEx.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_BuildLinkName@@YAXPEAGIPEBG1H@Z @ 0x18024BB58 (-_BuildLinkName@@YAXPEAGIPEBG1H@Z.c)
 */

int __fastcall BuildUniqueLinkName(char *a1, unsigned __int16 *pszPath, __int64 a3, char *a4)
{
  int result; // eax
  __int64 v7; // rdx
  WCHAR pszPatha[264]; // [rsp+30h] [rbp-228h] BYREF

  result = StringCchCopyW((char *)pszPatha, 260LL, a1);
  if ( result < 0
    || (PathRemoveExtensionW(pszPatha),
        _BuildLinkName(a4, v7, pszPatha, pszPath, 0),
        !(unsigned int)PathYetAnotherMakeUniqueNameEx(
                         (char *)pszPatha,
                         pszPath,
                         (unsigned __int16 *)a4,
                         (WCHAR *)a4,
                         2,
                         0LL))
    && (result = ResultFromKnownLastError(), result < 0)
    || (result = StringCchCopyW(a4, 260LL, (char *)pszPatha), result < 0) )
  {
    *(_WORD *)a4 = 0;
  }
  return result;
}
