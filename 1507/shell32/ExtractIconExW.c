/*
 * XREFs of ExtractIconExW @ 0x1800A9520
 * Callers:
 *     ExtractIconExA @ 0x1801E9550 (ExtractIconExA.c)
 *     PutIconsInList @ 0x1801EC33C (PutIconsInList.c)
 *     ?LoadDefaultIconImage@CRegTreeOptions@@IEAAHPEBG@Z @ 0x1802F8EA0 (-LoadDefaultIconImage@CRegTreeOptions@@IEAAHPEBG@Z.c)
 *     ?_SetBalloonIconFromPropertyBag@@YAJPEAUIPropertyBag@@PEAUIUserNotification@@@Z @ 0x180348CD4 (-_SetBalloonIconFromPropertyBag@@YAJPEAUIPropertyBag@@PEAUIUserNotification@@@Z.c)
 *     ?OnCommand@CDesktopIconPropSheetPage@@QEAAXPEAUHWND__@@GG0@Z @ 0x1804B2CDC (-OnCommand@CDesktopIconPropSheetPage@@QEAAXPEAUHWND__@@GG0@Z.c)
 *     ?_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z @ 0x1804B337C (-_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z.c)
 *     ?Extract@CStartMenuFolderThumbnailProvider@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z @ 0x1805A6B10 (-Extract@CStartMenuFolderThumbnailProvider@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z.c)
 * Callees:
 *     SHPrivateExtractIcons @ 0x1800A9680 (SHPrivateExtractIcons.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

UINT __stdcall ExtractIconExW(LPCWSTR lpszFile, int nIconIndex, HICON *phiconLarge, HICON *phiconSmall, UINT nIcons)
{
  UINT result; // eax
  HICON *v9; // rax
  signed __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12[2]; // [rsp+50h] [rbp-68h] BYREF

  result = 0;
  if ( nIconIndex != -1 )
  {
    if ( phiconLarge )
    {
      if ( phiconSmall && nIcons == 1 )
      {
        *(_OWORD *)v12 = 0LL;
        GetSystemMetrics(50);
        GetSystemMetrics(49);
        GetSystemMetrics(12);
        GetSystemMetrics(11);
        result = SHPrivateExtractIcons(lpszFile, (__int64)v12, 0LL, 2u, 0, 0);
        *phiconLarge = (HICON)v12[0];
        *phiconSmall = (HICON)v12[1];
        return result;
      }
      GetSystemMetrics(12);
      GetSystemMetrics(11);
      result = SHPrivateExtractIcons(lpszFile, (__int64)phiconLarge, 0LL, nIcons, 0, 0);
      goto LABEL_8;
    }
    if ( phiconSmall )
    {
LABEL_8:
      if ( phiconSmall )
      {
        GetSystemMetrics(50);
        GetSystemMetrics(49);
        return SHPrivateExtractIcons(lpszFile, (__int64)phiconSmall, 0LL, nIcons, 0, 0);
      }
      return result;
    }
  }
  if ( nIcons )
  {
    v9 = phiconSmall;
    v10 = (char *)phiconLarge - (char *)phiconSmall;
    v11 = nIcons;
    do
    {
      if ( phiconLarge )
        *(HICON *)((char *)v9 + v10) = 0LL;
      if ( phiconSmall )
        *v9 = 0LL;
      ++v9;
      --v11;
    }
    while ( v11 );
  }
  return PrivateExtractIconsW(lpszFile, 0, 0, 0, 0LL, 0LL, 0, 0);
}
