/*
 * XREFs of ?ExtractIconW@@YAJPEAUIExtractIconW@@UtagSIZE@@IPEAPEAUHICON__@@@Z @ 0x180102BC8
 * Callers:
 *     ?GetIconForShellItemFromExtractIcon@@YAJPEAUIShellItem@@UtagSIZE@@PEAPEAUHICON__@@@Z @ 0x180102A60 (-GetIconForShellItemFromExtractIcon@@YAJPEAUIShellItem@@UtagSIZE@@PEAPEAUHICON__@@@Z.c)
 * Callees:
 *     ?GetIconLocation@CAppsFolderThumbnailProvider@@UEAAJIPEAGIPEAHPEAI@Z @ 0x18002F790 (-GetIconLocation@CAppsFolderThumbnailProvider@@UEAAJIPEAGIPEAHPEAI@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetIconForShellItemFromExtractIcon@@YAJPEAUIShellItem@@UtagSIZE@@PEAPEAUHICON__@@@Z @ 0x180102A60 (-GetIconForShellItemFromExtractIcon@@YAJPEAUIShellItem@@UtagSIZE@@PEAPEAUHICON__@@@Z.c)
 *     ?IExtractIcon_Extract@@YAJPEAUIExtractIconW@@PEBGIPEAPEAUHICON__@@2I@Z @ 0x1801300F4 (-IExtractIcon_Extract@@YAJPEAUIExtractIconW@@PEBGIPEAPEAUHICON__@@2I@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall ExtractIconW(struct IExtractIconW *a1, struct tagSIZE a2, __int64 a3, HICON *a4)
{
  HRESULT (__stdcall *Extract)(IExtractIconW *, PCWSTR, UINT, HICON *, HICON *, UINT); // rdi
  int IconLocation; // eax
  unsigned int v9; // edi
  char v10; // si
  UINT v11; // r8d
  HRESULT IconW; // eax
  int v13; // ebx
  unsigned int v14; // edi
  void *v16; // rcx
  UINT v17; // r8d
  HRESULT v18; // eax
  __int64 v19; // rdx
  void *v20; // rcx
  HRESULT Icon; // eax
  HICON *phiconSmall; // [rsp+20h] [rbp-E0h]
  HICON *phiconSmalla; // [rsp+20h] [rbp-E0h]
  int iIndex; // [rsp+30h] [rbp-D0h] BYREF
  UINT uFlags; // [rsp+34h] [rbp-CCh] BYREF
  LPVOID pv; // [rsp+38h] [rbp-C8h] BYREF
  void *ppv[2]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszIconFile[264]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2A8h] [rbp+1A8h]

  Extract = a1->lpVtbl[1].Extract;
  if ( (char *)Extract == (char *)CAppsFolderThumbnailProvider::GetIconLocation )
  {
    IconLocation = CAppsFolderThumbnailProvider::GetIconLocation(
                     (CAppsFolderThumbnailProvider *)a1,
                     2,
                     (unsigned __int16 *)pszIconFile,
                     0x104u,
                     &iIndex,
                     &uFlags);
  }
  else
  {
    phiconSmall = (HICON *)&iIndex;
    IconLocation = ((__int64 (__fastcall *)(struct IExtractIconW *, __int64, WCHAR *, __int64))Extract)(
                     a1,
                     2LL,
                     pszIconFile,
                     260LL);
  }
  v9 = IconLocation;
  if ( IconLocation >= 0 )
  {
    v10 = 0;
    if ( pszIconFile[0] == 42 && !pszIconFile[1] )
    {
      phiconSmall = (HICON *)&pv;
      pv = 0LL;
      if ( (int)GetIconResourceInfoGivenILIndex((unsigned int)iIndex, 260LL, pszIconFile, &iIndex) >= 0 )
      {
        if ( !pv || pszIconFile[0] )
        {
          uFlags &= ~8u;
        }
        else
        {
          ppv[0] = 0LL;
          v10 = 1;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
          Icon = SHCreateItemFromIDList((LPCITEMIDLIST)pv, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, ppv);
          v9 = Icon;
          if ( Icon < 0 )
          {
            v19 = 138LL;
            goto LABEL_30;
          }
          Icon = GetIconForShellItemFromExtractIcon((struct IShellItem *)ppv[0], a2, a4);
          v9 = Icon;
          if ( Icon < 0 )
          {
            v19 = 139LL;
LABEL_30:
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)v19,
              (__int64)"shell\\lib\\tilehelpers\\tileiconloader.cpp",
              (const char *)(unsigned int)Icon);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
            v20 = pv;
            pv = 0LL;
            CoTaskMemFree(v20);
            return v9;
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
        }
      }
      v16 = pv;
      pv = 0LL;
      CoTaskMemFree(v16);
      if ( v10 )
        return 0LL;
    }
    v11 = uFlags;
    if ( (uFlags & 8) != 0 )
    {
      IconW = IExtractIcon_Extract(a1, (const unsigned __int16 *)pszIconFile, iIndex, a4, phiconSmall, a2.cx);
    }
    else
    {
      if ( a2.cx > 48 )
        v11 = uFlags | 0x100;
      IconW = SHDefExtractIconW(pszIconFile, iIndex, v11, a4, 0LL, LOWORD(a2.cx));
    }
    v13 = IconW;
    v14 = 0;
    if ( IconW )
    {
      do
      {
        if ( v14 >= 7 )
          break;
        v17 = uFlags;
        if ( (uFlags & 8) != 0 )
        {
          v18 = IExtractIcon_Extract(
                  a1,
                  (const unsigned __int16 *)pszIconFile,
                  iIndex,
                  a4,
                  phiconSmalla,
                  dword_180619120[v14]);
        }
        else
        {
          if ( dword_180619120[v14] > 48 )
            v17 = uFlags | 0x100;
          v18 = SHDefExtractIconW(pszIconFile, iIndex, v17, a4, 0LL, LOWORD(dword_180619120[v14]));
        }
        ++v14;
        v13 = v18;
      }
      while ( v18 );
    }
    if ( v13 == 1 )
    {
      v13 = -2147467259;
    }
    else if ( v13 >= 0 )
    {
      return 0LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x9E,
      (__int64)"shell\\lib\\tilehelpers\\tileiconloader.cpp",
      (const char *)(unsigned int)v13);
    return (unsigned int)v13;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x7D,
    (__int64)"shell\\lib\\tilehelpers\\tileiconloader.cpp",
    (const char *)(unsigned int)IconLocation);
  return v9;
}
