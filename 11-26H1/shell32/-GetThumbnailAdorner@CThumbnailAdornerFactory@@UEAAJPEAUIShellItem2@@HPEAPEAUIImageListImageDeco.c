/*
 * XREFs of ?GetThumbnailAdorner@CThumbnailAdornerFactory@@UEAAJPEAUIShellItem2@@HPEAPEAUIImageListImageDecorator@@@Z @ 0x18010BED0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ?CreateInstance@CIconOverlayAdorner@@SAJHW4Position@1@AEBU_GUID@@PEAPEAX@Z @ 0x18010C72C (-CreateInstance@CIconOverlayAdorner@@SAJHW4Position@1@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateInstance@CThumbnailAdorner@@SAJPEAUIImageListImageDecorator@@00AEBU_GUID@@PEAPEAX@Z @ 0x18010C804 (-CreateInstance@CThumbnailAdorner@@SAJPEAUIImageListImageDecorator@@00AEBU_GUID@@PEAPEAX@Z.c)
 *     ??0CThumbnailAdorner@@IEAA@PEAUIImageListImageDecorator@@00@Z @ 0x18010C8C0 (--0CThumbnailAdorner@@IEAA@PEAUIImageListImageDecorator@@00@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?IsEdpProtected@EdpHelpers@@YA_NPEAUIShellItem2@@@Z @ 0x18049E618 (-IsEdpProtected@EdpHelpers@@YA_NPEAUIShellItem2@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=18
__int64 __fastcall CThumbnailAdornerFactory::GetThumbnailAdorner(
        CThumbnailAdornerFactory *this,
        struct IShellItem2 *a2,
        int a3,
        struct IImageListImageDecorator **a4)
{
  EdpHelpers *v6; // rbx
  int *i; // rdi
  SHSTOCKICONID v9; // esi
  struct IShellItem2 *v10; // rdx
  int Instance; // edi
  const struct _GUID *v12; // r9
  __int64 v13; // rax
  HRESULT v14; // edi
  PWSTR v15; // rcx
  struct IImageListImageDecorator *v16; // rcx
  HRESULT v18; // eax
  __int64 v19; // r8
  __int64 v20; // rdx
  PWSTR v21; // rdi
  int v22; // eax
  __int64 v23; // rax
  void (__fastcall ***v24)(_QWORD, GUID *, struct IImageListImageDecorator **); // rcx
  PWSTR v25; // rsi
  int v26; // edi
  __int64 v27; // r8
  struct IImageListImageDecorator *v28; // rbx
  struct IImageListImageDecorator *v29; // rsi
  struct IImageListImageDecorator *v30; // r14
  void *v31; // rax
  CThumbnailAdorner *v32; // rbx
  void *v33; // rcx
  UINT v34; // ebx
  int v35; // eax
  HRESULT v36; // edi
  int CachedImageIndexW; // eax
  __int64 v38; // r8
  const struct _GUID *v39; // r9
  _DWORD v40[4]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v41; // [rsp+50h] [rbp-B0h] BYREF
  int v42[2]; // [rsp+58h] [rbp-A8h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-A0h] BYREF
  LPCITEMIDLIST pidl; // [rsp+68h] [rbp-98h] BYREF
  struct IImageListImageDecorator *v45; // [rsp+70h] [rbp-90h] BYREF
  PWSTR ppszOut; // [rsp+78h] [rbp-88h] BYREF
  int v47; // [rsp+80h] [rbp-80h] BYREF
  struct IImageListImageDecorator *v48; // [rsp+88h] [rbp-78h] BYREF
  __int64 v49; // [rsp+90h] [rbp-70h] BYREF
  void *ppv; // [rsp+98h] [rbp-68h] BYREF
  struct $D321FDA48A4D82B6F6ABB6499405B63E propvar; // [rsp+A0h] [rbp-60h] BYREF
  SHSTOCKICONINFO psii; // [rsp+C0h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+328h] [rbp+228h]

  v6 = (EdpHelpers *)a2;
  *a4 = 0LL;
  ppv = 0LL;
  *(_QWORD *)v42 = 0LL;
  if ( ((int (__fastcall *)(struct IShellItem2 *, _QWORD, const GUID *, GUID *, int *))a2->lpVtbl->BindToHandler)(
         a2,
         0LL,
         &BHID_SFUIObject,
         &GUID_000214f9_0000_0000_c000_000000000046,
         v42) >= 0 )
  {
    pidl = 0LL;
    if ( (*(int (__fastcall **)(_QWORD, LPCITEMIDLIST *))(**(_QWORD **)v42 + 32LL))(*(_QWORD *)v42, &pidl) >= 0 && pidl )
    {
      v36 = SHCreateItemFromIDList(pidl, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv);
      ILFree((LPITEMIDLIST)pidl);
    }
    else
    {
      v36 = -2147467259;
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v42 + 16LL))(*(_QWORD *)v42);
    if ( v36 >= 0 )
      v6 = (EdpHelpers *)ppv;
  }
  v45 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v45);
  v45 = 0LL;
  v40[0] = 0x2000;
  v40[1] = -1;
  v40[2] = 0x4000000;
  v40[3] = 179;
  v41 = 0;
  if ( (int)PolicyManager_GetPolicyInt(L"DataProtection", L"EDPShowIcons", &v41) < 0 )
    v41 = 0;
  for ( i = v40; i != (int *)&v41; i += 2 )
  {
    v9 = i[1];
    if ( v9 == -1 )
    {
      LODWORD(pv) = 0;
      if ( (*(unsigned int (__fastcall **)(EdpHelpers *, _QWORD, LPVOID *))(*(_QWORD *)v6 + 48LL))(
             v6,
             (unsigned int)*i,
             &pv) )
      {
        continue;
      }
      if ( EdpHelpers::IsEdpProtected(v6, v10) )
      {
        if ( v41 != 1 )
          continue;
        v9 = SIID_DRIVEHDDVD|SIID_RECYCLERFULL|SIID_PRINTER;
      }
      else
      {
        v9 = SIID_PRINTERNET|0x80;
      }
    }
    LODWORD(pv) = 0;
    if ( !(*(unsigned int (__fastcall **)(EdpHelpers *, _QWORD, LPVOID *))(*(_QWORD *)v6 + 48LL))(
            v6,
            (unsigned int)*i,
            &pv) )
    {
      *(_QWORD *)&psii.cbSize = 544LL;
      memset_0(&psii.hIcon, 0, 0x218uLL);
      v18 = SHGetStockIconInfo(v9, 0x4000u, &psii);
      if ( v18 >= 0 )
      {
        v18 = CIconOverlayAdorner::CreateInstance((unsigned int)psii.iSysImageIndex, 0LL, v19, &v45);
        if ( v18 >= 0 )
          break;
        v20 = 1157LL;
      }
      else
      {
        v20 = 1156LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v20,
        (int)"shell\\shell32\\adorner.cpp",
        (const char *)(unsigned int)v18);
      break;
    }
  }
  v47 = 0;
  Instance = 1;
  if ( (*(unsigned int (__fastcall **)(EdpHelpers *, __int64, int *))(*(_QWORD *)v6 + 48LL))(v6, 0x20000000LL, &v47) == 1 )
  {
    v13 = *(_QWORD *)v6;
    if ( a3 )
    {
      v41 = 0;
      if ( (*(int (__fastcall **)(EdpHelpers *, const PROPERTYKEY *, unsigned int *))(v13 + 128))(
             v6,
             &PKEY_PerceivedType,
             &v41) >= 0
        && v41 == 4 )
      {
        *(_QWORD *)&psii.cbSize = 544LL;
        memset_0(&psii.hIcon, 0, 0x218uLL);
        if ( (int)GetShellIconLocation(SIID_CLUSTEREDDRIVE|SIID_RECYCLERFULL|SIID_APPLICATION, &psii) >= 0 )
        {
          CachedImageIndexW = Shell_GetCachedImageIndexW(psii.szPath, psii.iIcon, 0);
          if ( CachedImageIndexW > 0 )
          {
            pidl = 0LL;
            if ( (int)CIconOverlayAdorner::CreateInstance((unsigned int)CachedImageIndexW, 1LL, v38, &pidl) >= 0 )
              Instance = CThumbnailAdorner::CreateInstance(
                           0LL,
                           (struct IImageListImageDecorator *)pidl,
                           v45,
                           v39,
                           (void **)a4);
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&pidl);
          }
        }
      }
    }
    else
    {
      v49 = 0LL;
      Instance = (*(__int64 (__fastcall **)(EdpHelpers *, const PROPERTYKEY *, __int64, __int64, GUID *, __int64 *))(v13 + 80))(
                   v6,
                   &PKEY_ItemType,
                   1LL,
                   8LL,
                   &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                   &v49);
      if ( Instance >= 0 )
      {
        ppszOut = 0LL;
        memset(&propvar, 0, 24);
        if ( (*(int (__fastcall **)(__int64, const PROPERTYKEY *, struct $D321FDA48A4D82B6F6ABB6499405B63E *))(*(_QWORD *)v49 + 40LL))(
               v49,
               &PKEY_ItemType,
               &propvar) < 0
          || (!*(_WORD *)&propvar
            ? (v14 = -2147023728)
            : (v14 = PropVariantToStringAlloc((const PROPVARIANT *const)&propvar, &ppszOut)),
              PropVariantClear((PROPVARIANT *)&propvar),
              v14 < 0) )
        {
          Instance = 1;
          goto LABEL_17;
        }
        memset(&propvar, 0, sizeof(propvar));
        SHGetSetSettings(&propvar, 0x2000000u, 0);
        v48 = 0LL;
        v21 = ppszOut;
        v22 = LookupFileClassAdorner(ppszOut);
        if ( v22 )
        {
          v23 = (unsigned int)(v22 - 1);
          v41 = v23;
        }
        else
        {
          v41 = 1;
          *(_QWORD *)v42 = 0LL;
          if ( (*(int (__fastcall **)(EdpHelpers *, _QWORD, const GUID *, GUID *, int *))(*(_QWORD *)v6 + 24LL))(
                 v6,
                 0LL,
                 &BHID_AssociationArray,
                 &GUID_d7d31033_ccb5_40e3_8efa_a668f231003f,
                 v42) >= 0 )
          {
            (*(void (__fastcall **)(_QWORD, __int64, const wchar_t *, unsigned int *))(**(_QWORD **)v42 + 32LL))(
              *(_QWORD *)v42,
              17760256LL,
              L"Treatment",
              &v41);
            SetFileClassAdorner(v21, v41 + 1);
          }
          if ( *(_QWORD *)v42 )
            (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v42 + 16LL))(*(_QWORD *)v42);
          v23 = v41;
        }
        if ( (unsigned int)v23 < 4 )
        {
          if ( *((_QWORD *)this + v23 + 1) || !funcs_18010C398[v23] )
            goto LABEL_34;
          if ( ((int (__fastcall *)(GUID *))funcs_18010C398[v23])(&GUID_def20f93_74e9_4beb_9b81_11002e93a2d3) >= 0 )
          {
            v23 = v41;
LABEL_34:
            v24 = (void (__fastcall ***)(_QWORD, GUID *, struct IImageListImageDecorator **))*((_QWORD *)this + v23 + 1);
            if ( v24 )
              (**v24)(v24, &GUID_def20f93_74e9_4beb_9b81_11002e93a2d3, &v48);
          }
        }
        pidl = 0LL;
        if ( __CFSHR__(*((_DWORD *)&propvar + 7), 6) )
        {
          v25 = ppszOut;
          pidl = 0LL;
          v26 = LookupFileClassTypeOverlay(ppszOut);
          if ( v26 != -1 )
            goto LABEL_38;
          v26 = 0;
          *(_QWORD *)v42 = 0LL;
          if ( (*(int (__fastcall **)(EdpHelpers *, _QWORD, const GUID *, GUID *, int *))(*(_QWORD *)v6 + 24LL))(
                 v6,
                 0LL,
                 &BHID_AssociationArray,
                 &GUID_d7d31033_ccb5_40e3_8efa_a668f231003f,
                 v42) >= 0 )
          {
            pv = 0LL;
            if ( (*(int (__fastcall **)(_QWORD, __int64, const wchar_t *, LPVOID *))(**(_QWORD **)v42 + 24LL))(
                   *(_QWORD *)v42,
                   17760256LL,
                   L"TypeOverLay",
                   &pv) < 0
              && (*(int (__fastcall **)(_QWORD, __int64, _QWORD, LPVOID *))(**(_QWORD **)v42 + 24LL))(
                   *(_QWORD *)v42,
                   33619975LL,
                   0LL,
                   &pv) < 0 )
            {
              goto LABEL_56;
            }
            v33 = pv;
            if ( *(_WORD *)pv )
            {
              v34 = 0;
              v41 = 0;
              if ( (int)IsIconResourcePath((const unsigned __int16 *)pv, (int *)&v41) >= 0 && !v41 )
                v34 = 40;
              v35 = PathParseIconLocationW((LPWSTR)pv);
              v26 = Shell_GetCachedImageIndexW((LPCWSTR)pv, v35, v34);
LABEL_56:
              v33 = pv;
            }
            pv = 0LL;
            CoTaskMemFree(v33);
          }
          SetFileClassTypeOverlay(v25, (unsigned int)v26);
          if ( *(_QWORD *)v42 )
            (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v42 + 16LL))(*(_QWORD *)v42);
LABEL_38:
          if ( v26 > 0 )
            CIconOverlayAdorner::CreateInstance((unsigned int)v26, 1LL, v27, &pidl);
        }
        v28 = v45;
        v29 = (struct IImageListImageDecorator *)pidl;
        v30 = v48;
        *a4 = 0LL;
        Instance = -2147024882;
        *(_QWORD *)v42 = 0LL;
        v31 = operator new(0x48uLL);
        pv = v31;
        if ( v31 )
          v32 = CThumbnailAdorner::CThumbnailAdorner((CThumbnailAdorner *)v31, v30, v29, v28);
        else
          v32 = 0LL;
        *(_QWORD *)v42 = v32;
        if ( v32 )
        {
          Instance = (**(__int64 (__fastcall ***)(CThumbnailAdorner *, GUID *, struct IImageListImageDecorator **))v32)(
                       v32,
                       &GUID_def20f93_74e9_4beb_9b81_11002e93a2d3,
                       a4);
          (*(void (__fastcall **)(CThumbnailAdorner *))(*(_QWORD *)v32 + 16LL))(v32);
        }
        if ( pidl )
          (*(void (__fastcall **)(LPCITEMIDLIST))(*(_QWORD *)&pidl->mkid.cb + 16LL))(pidl);
        if ( v48 )
          (*(void (__fastcall **)(struct IImageListImageDecorator *))(*(_QWORD *)v48 + 16LL))(v48);
LABEL_17:
        v15 = ppszOut;
        ppszOut = 0LL;
        CoTaskMemFree(v15);
      }
      if ( v49 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v49 + 16LL))(v49);
    }
  }
  else if ( v45 )
  {
    Instance = CThumbnailAdorner::CreateInstance(0LL, 0LL, v45, v12, (void **)a4);
  }
  v16 = v45;
  if ( v45 )
  {
    v45 = 0LL;
    (*(void (__fastcall **)(struct IImageListImageDecorator *))(*(_QWORD *)v16 + 16LL))(v16);
  }
  if ( ppv )
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  return (unsigned int)Instance;
}
