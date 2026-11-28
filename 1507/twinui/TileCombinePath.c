/*
 * XREFs of TileCombinePath @ 0x180060F8C
 * Callers:
 *     ?GetIconLocation@CThumbnailAndIconExtractorImmersive@@UEAAJAEBVCPropertyStoreHelper@@IPEAGIPEAHPEAI@Z @ 0x1800060D0 (-GetIconLocation@CThumbnailAndIconExtractorImmersive@@UEAAJAEBVCPropertyStoreHelper@@IPEAGIPEAHP.c)
 *     ?_GetAppxSmallLogo@@YAJPEAUIPropertyStore@@AEBVCPropertyStoreHelper@@PEBGPEAW4DEVICE_SCALE_FACTOR@@PEAPEAG@Z @ 0x1800291FC (-_GetAppxSmallLogo@@YAJPEAUIPropertyStore@@AEBVCPropertyStoreHelper@@PEBGPEAW4DEVICE_SCALE_FACTO.c)
 *     ?SynchronousParseAppSpaceImages@@YAJPEAUIAppSpace@@PEBG11_NW4APPSPACE_IMAGE_OPTIONS@@@Z @ 0x180336CB0 (-SynchronousParseAppSpaceImages@@YAJPEAUIAppSpace@@PEBG11_NW4APPSPACE_IMAGE_OPTIONS@@@Z.c)
 *     ?GetLocalizedIconPath@@YAJPEBG00W4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@0PEAUIMrtResourceManager@@PEAPEAG@Z @ 0x1804680A4 (-GetLocalizedIconPath@@YAJPEBG00W4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@0PEAUIMrtResourceM.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18000FCE8 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall TileCombinePath(LPCWSTR psz, WCHAR *a2, char a3, WCHAR **a4)
{
  HRESULT v7; // ebx
  WCHAR *v8; // rsi
  __int64 v9; // r14
  __int64 v10; // rax
  size_t v11; // r15
  bool v12; // zf
  HRESULT v14; // eax
  LPVOID pv; // [rsp+20h] [rbp-38h] BYREF

  *a4 = 0LL;
  v7 = 0;
  v8 = 0LL;
  v9 = 0LL;
  if ( !a3 && !PathIsRelativeW(a2) )
  {
    v7 = -2147024809;
    goto LABEL_21;
  }
  v10 = -1LL;
  if ( psz )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( psz[v9] );
  }
  else if ( !a3 )
  {
    v7 = -2147467261;
    goto LABEL_21;
  }
  do
    ++v10;
  while ( a2[v10] );
  v11 = v9 + v10 + 2;
  v8 = (WCHAR *)CoTaskMemAlloc(2 * v11);
  if ( !v8 )
  {
    v7 = -2147024882;
    goto LABEL_21;
  }
  if ( psz && *psz )
  {
    v7 = PathCchCombine(v8, v11, psz, a2);
  }
  else
  {
    if ( a3 )
    {
      StringCchCopyW((char *)v8, v11, (char *)a2);
      goto LABEL_12;
    }
    v7 = -2147024809;
  }
  if ( v7 < 0 )
    goto LABEL_21;
LABEL_12:
  if ( psz && *psz != 45 )
  {
    v12 = psz[v9 - 1] == 92;
    pv = 0LL;
    if ( v12 )
    {
      CoTaskMemFree(0LL);
      v7 = SHStrDupW(psz, (LPWSTR *)&pv);
      if ( v7 < 0 )
      {
LABEL_18:
        CoTaskMemFree(pv);
        goto LABEL_19;
      }
      v14 = PathCchRemoveBackslash((PWSTR)pv, v9 + 1);
      psz = (LPCWSTR)pv;
      v7 = v14;
    }
    if ( v7 >= 0 && !PathIsPrefixW(psz, v8) )
      v7 = -2147024809;
    goto LABEL_18;
  }
LABEL_19:
  if ( v7 >= 0 )
  {
    *a4 = v8;
    v8 = 0LL;
  }
LABEL_21:
  CoTaskMemFree(v8);
  return (unsigned int)v7;
}
