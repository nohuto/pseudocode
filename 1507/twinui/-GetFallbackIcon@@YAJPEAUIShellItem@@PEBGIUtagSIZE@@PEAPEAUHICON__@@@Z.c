/*
 * XREFs of ?GetFallbackIcon@@YAJPEAUIShellItem@@PEBGIUtagSIZE@@PEAPEAUHICON__@@@Z @ 0x18052DF84
 * Callers:
 *     ?DoImageLoad@CLogoLoadTask@@QEAAJPEAPEAUISharedBitmap@@@Z @ 0x180103EF0 (-DoImageLoad@CLogoLoadTask@@QEAAJPEAPEAUISharedBitmap@@@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIShellFolder@@@WRL@Microsoft@@IEAAKXZ @ 0x180136250 (-InternalRelease@-$ComPtr@UIShellFolder@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ?_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@KPEAK@Z @ 0x1805176A4 (-_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx.c)
 */

__int64 __fastcall GetFallbackIcon(
        struct IShellItem *a1,
        const unsigned __int16 *a2,
        __int64 a3,
        struct tagSIZE a4,
        HICON *phiconLarge)
{
  LONG cx; // ebx
  int v7; // eax
  volatile int *v8; // rdx
  int v9; // edi
  __int64 v10; // rsi
  int v11; // eax
  struct IBindCtx *v12; // r8
  int v13; // r9d
  unsigned __int64 v14; // r9
  __int64 v15; // rdx
  SHSTOCKICONID v16; // edi
  HRESULT v17; // eax
  UINT v18; // r8d
  HRESULT IconW; // eax
  __int64 v20; // rbx
  UINT v21; // r8d
  HRESULT v22; // eax
  void *v23; // rcx
  volatile int *v24; // rdx
  HICON v26; // [rsp+30h] [rbp-D0h] BYREF
  struct IShellFolder *v27; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v28; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-B8h] BYREF
  SHSTOCKICONINFO psii; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+198h]

  v28 = 0LL;
  cx = a4.cx;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
  v7 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_b3a4b685_b685_4805_99d9_5dead2873236,
         &v28);
  v9 = v7;
  if ( v7 >= 0 )
  {
    v27 = 0LL;
    pv = 0LL;
    v10 = v28;
    Microsoft::WRL::ComPtr<IShellFolder>::InternalRelease((__int64 *)&v27, v8);
    v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct IShellFolder **, LPVOID *))(*(_QWORD *)v10 + 32LL))(
            v10,
            0LL,
            &v27,
            &pv);
    v9 = v11;
    if ( v11 >= 0 )
    {
      LODWORD(v26) = 0;
      _GetAttributesFromFolderAndIDList(v27, (const ITEMIDLIST *)pv, v12, v13, (unsigned int *)&v26);
      v16 = SIID_DOCNOASSOC;
      psii.cbSize = 544;
      if ( (_DWORD)v26 == 0x20000000 )
        v16 = SIID_FOLDER;
      memset_0(&psii.hIcon, 0, 0x218uLL);
      v17 = SHGetStockIconInfo(v16, 0, &psii);
      v9 = v17;
      if ( v17 >= 0 )
      {
        v18 = 0;
        if ( cx > 48 )
          v18 = 256;
        IconW = SHDefExtractIconW(psii.szPath, psii.iIcon, v18, phiconLarge, 0LL, (unsigned __int16)cx);
        v9 = IconW;
        if ( IconW >= 0 )
        {
          v20 = 0LL;
          if ( IconW == 1 )
          {
            do
            {
              if ( (unsigned int)v20 >= 7 )
                break;
              v21 = 0;
              if ( dword_180619120[v20] > 48 )
                v21 = 256;
              v22 = SHDefExtractIconW(psii.szPath, psii.iIcon, v21, phiconLarge, 0LL, LOWORD(dword_180619120[v20]));
              v9 = v22;
              if ( v22 < 0 )
              {
                v14 = (unsigned int)v22;
                v15 = 70LL;
                goto LABEL_24;
              }
              v20 = (unsigned int)(v20 + 1);
            }
            while ( v22 == 1 );
            if ( v9 != 1 )
              goto LABEL_22;
            v9 = -2147467259;
          }
          else
          {
LABEL_22:
            if ( v9 >= 0 )
            {
LABEL_25:
              v23 = pv;
              pv = 0LL;
              CoTaskMemFree(v23);
              Microsoft::WRL::ComPtr<IShellFolder>::InternalRelease((__int64 *)&v27, v24);
              goto LABEL_26;
            }
          }
          v14 = (unsigned int)v9;
          v15 = 73LL;
        }
        else
        {
          v14 = (unsigned int)IconW;
          v15 = 65LL;
        }
      }
      else
      {
        v14 = (unsigned int)v17;
        v15 = 62LL;
      }
    }
    else
    {
      v14 = (unsigned int)v11;
      v15 = 41LL;
    }
LABEL_24:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v15,
      (__int64)"shell\\lib\\tilehelpers\\tileiconloader.cpp",
      (const char *)v14);
    goto LABEL_25;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x25,
    (__int64)"shell\\lib\\tilehelpers\\tileiconloader.cpp",
    (const char *)(unsigned int)v7);
LABEL_26:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
  return (unsigned int)v9;
}
