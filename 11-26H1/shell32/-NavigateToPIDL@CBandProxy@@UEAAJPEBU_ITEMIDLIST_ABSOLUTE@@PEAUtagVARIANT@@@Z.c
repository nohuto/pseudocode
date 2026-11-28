/*
 * XREFs of ?NavigateToPIDL@CBandProxy@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUtagVARIANT@@@Z @ 0x18046D240
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_GetBrowser@CBandProxy@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801DC344 (-_GetBrowser@CBandProxy@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     InitVariantFromIDList @ 0x1801F3C84 (InitVariantFromIDList.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??$MakeAndInitialize@VCLauncherUIMode@@UIUnknown@@W4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIUnknown@@@WRL@Microsoft@@@012@$$QEAW4EC_HOST_UI_MODE@@$$QEAW4LAUNCHER_SERVICES_OPTIONS@@@Z @ 0x180469C80 (--$MakeAndInitialize@VCLauncherUIMode@@UIUnknown@@W4EC_HOST_UI_MODE@@W4LAUNCHER_SER_ea_180469C80.c)
 *     ?_MakeBrowserVisible@CBandProxy@@AEAAJPEAUIUnknown@@@Z @ 0x18046D690 (-_MakeBrowserVisible@CBandProxy@@AEAAJPEAUIUnknown@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CBandProxy::NavigateToPIDL(CBandProxy *this, const ITEMIDLIST *a2, struct tagVARIANT *a3)
{
  CBandProxy *v6; // rcx
  HRESULT Browser; // ebx
  void *v8; // rcx
  int (__fastcall ***v9)(_QWORD, GUID *, __int64 *); // rdi
  int (__fastcall *v10)(_QWORD, GUID *, __int64 *); // rbx
  int v12; // [rsp+40h] [rbp-49h] BYREF
  int v13; // [rsp+44h] [rbp-45h] BYREF
  struct IUnknown *v14; // [rsp+48h] [rbp-41h] BYREF
  __int64 v15; // [rsp+50h] [rbp-39h] BYREF
  void *ppv; // [rsp+58h] [rbp-31h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+60h] [rbp-29h] BYREF
  HWND hWnd; // [rsp+68h] [rbp-21h] BYREF
  __int64 v19; // [rsp+70h] [rbp-19h] BYREF
  __int64 v20; // [rsp+78h] [rbp-11h] BYREF
  __int128 v21; // [rsp+80h] [rbp-9h] BYREF
  __int64 v22; // [rsp+90h] [rbp+7h]
  VARIANTARG pvarg; // [rsp+98h] [rbp+Fh] BYREF

  v14 = 0LL;
  Browser = CBandProxy::_GetBrowser(this, &GUID_d30c1661_cdaf_11d0_8a3e_00c04fc9e26e, (void **)&v14);
  if ( Browser >= 0 )
  {
    CBandProxy::_MakeBrowserVisible(v6, v14);
    memset(&pvarg, 0, sizeof(pvarg));
    Browser = InitVariantFromIDList(a2, &pvarg);
    if ( Browser >= 0 )
    {
      v21 = 0LL;
      v22 = 0LL;
      Browser = ((__int64 (__fastcall *)(struct IUnknown *, VARIANTARG *, struct tagVARIANT *, __int128 *, __int128 *, __int128 *))v14->lpVtbl[17].AddRef)(
                  v14,
                  &pvarg,
                  a3,
                  &v21,
                  &v21,
                  &v21);
      VariantClear(&pvarg);
    }
    v8 = v14;
LABEL_14:
    (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
    return (unsigned int)Browser;
  }
  ppidlLast = 0LL;
  ppv = 0LL;
  if ( SHBindToParent(a2, &GUID_000214e6_0000_0000_c000_000000000046, &ppv, &ppidlLast) >= 0 )
  {
    v15 = 0LL;
    Browser = (*(__int64 (__fastcall **)(void *, _QWORD, __int64, LPCITEMIDLIST *, GUID *, _QWORD, __int64 *))(*(_QWORD *)ppv + 80LL))(
                ppv,
                0LL,
                1LL,
                &ppidlLast,
                &GUID_000214e4_0000_0000_c000_000000000046,
                0LL,
                &v15);
    if ( Browser >= 0 )
    {
      v20 = 0LL;
      v19 = 0LL;
      hWnd = 0LL;
      v9 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 2);
      v10 = **v9;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
      if ( v10(v9, &GUID_00000114_0000_0000_c000_000000000046, &v19) >= 0
        && (*(int (__fastcall **)(__int64, HWND *))(*(_QWORD *)v19 + 24LL))(v19, &hWnd) >= 0
        && GetClassNameW(hWnd, &pvarg.vt, 14) > 0
        && CompareStringOrdinal(&pvarg.vt, -1, L"Shell_TrayWnd", -1, 1) == 2 )
      {
        v12 = 64;
        v13 = 0;
        Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,IUnknown,enum EC_HOST_UI_MODE,enum LAUNCHER_SERVICES_OPTIONS>(
          &v20,
          &v13,
          &v12);
      }
      Browser = SHInvokeCommandOnContextMenu(0LL, v20, v15, 1024LL, 0LL);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
    }
    v8 = ppv;
    goto LABEL_14;
  }
  return (unsigned int)Browser;
}
