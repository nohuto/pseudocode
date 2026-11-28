/*
 * XREFs of ?_ExecuteItemCommand@@YAXPEAUIUnknown@@PEAUIShellItem@@PEAUHWND__@@PEBG3KAEBUExecuteItemCommandLaunchProperties@@@Z @ 0x18022B400
 * Callers:
 *     _lambda_25feb5b8ee00e31cdaac67928aa52910_::operator() @ 0x1804A2AA0 (_lambda_25feb5b8ee00e31cdaac67928aa52910_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??4?$ComPtr@UIItemValueProvider@Storage@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIItemValueProvider@Storage@Internal@Windows@@@Z @ 0x180067E4C (--4-$ComPtr@UIItemValueProvider@Storage@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIItemV.c)
 *     ??0CExecuteItem@@QEAA@PEAUIShellItem@@@Z @ 0x1801B7238 (--0CExecuteItem@@QEAA@PEAUIShellItem@@@Z.c)
 *     ??1CExecuteItem@@QEAA@XZ @ 0x18022B64C (--1CExecuteItem@@QEAA@XZ.c)
 *     ?Execute@CExecuteItem@@QEAAJXZ @ 0x18022B6AC (-Execute@CExecuteItem@@QEAAJXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCLauncherUIMode@@@WRL@Microsoft@@@012@$$QEAW4EC_HOST_UI_MODE@@@Z @ 0x1804A25A0 (--$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YAJV-$ComPt.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_KeepWin8SearchPane@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1804A34E0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_KeepWin8SearchPane@@@details@wil@@QEAAX_N.c)
 *     ?GetConnectedSearchPaneLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@1PEAPEAU1@@Z @ 0x180590A20 (-GetConnectedSearchPaneLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@1PEAPEAU1@@Z.c)
 *     ?GetConnectedSearchResultsLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAPEAU1@@Z @ 0x180590B30 (-GetConnectedSearchResultsLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAPEAU1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall _ExecuteItemCommand(
        struct IUnknown *a1,
        struct IShellItem *a2,
        HWND a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *psz,
        unsigned int a6,
        const struct ExecuteItemCommandLaunchProperties *a7)
{
  __int64 v10; // rdx
  HMONITOR v11; // rax
  int v12; // eax
  __int64 v13; // rdx
  IUnknown *v14; // rbx
  int v15; // [rsp+20h] [rbp-E0h] BYREF
  IUnknown *punk; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v17; // [rsp+30h] [rbp-D0h] BYREF
  tagMONITORINFO mi; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v19[4]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v20; // [rsp+64h] [rbp-9Ch]
  HWND v21; // [rsp+68h] [rbp-98h]
  CHAR *v22; // [rsp+70h] [rbp-90h]
  LPWSTR v23; // [rsp+A8h] [rbp-58h]
  LONG left; // [rsp+C0h] [rbp-40h]
  LONG top; // [rsp+C4h] [rbp-3Ch]
  CHAR pszDst[72]; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v27[3]; // [rsp+110h] [rbp+10h] BYREF
  LPWSTR ppwsz; // [rsp+128h] [rbp+28h] BYREF

  CExecuteItem::CExecuteItem((CExecuteItem *)v19, a2);
  v20 = a6 & 0x54908500 | v20 & ~(a6 & 0x54908500);
  if ( a3 )
  {
    v21 = a3;
    mi.cbSize = 40;
    memset(&mi.rcMonitor, 0, 36);
    v11 = MonitorFromWindow(a3, 1u);
    if ( GetMonitorInfoW(v11, &mi) )
    {
      v20 |= 0x20000000u;
      left = mi.rcMonitor.left;
      top = mi.rcMonitor.top;
    }
  }
  if ( a4 )
  {
    SHUnicodeToAnsi(a4, pszDst, 64);
    v22 = pszDst;
  }
  if ( psz )
  {
    v20 |= 0x4000u;
    SHStrDupW(psz, &ppwsz);
    v23 = ppwsz;
  }
  punk = 0LL;
  LOBYTE(v10) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_KeepWin8SearchPane>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_KeepWin8SearchPane>::GetImpl'::`2'::impl,
    v10);
  v12 = *((_DWORD *)a7 + 4);
  if ( !v12 || v12 == 3 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
    GetConnectedSearchPaneLauncherMode(a1, *(HWND *)a7, *((HWND *)a7 + 1), &punk);
  }
  else if ( v12 == 1 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
    GetConnectedSearchResultsLauncherMode(a1, *((HWND *)a7 + 1), &punk);
  }
  else
  {
    v17 = 0LL;
    v15 = 2;
    if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,CLauncherUIMode,enum EC_HOST_UI_MODE>(
                &v17,
                &v15) >= 0 )
    {
      if ( v17 )
        v13 = v17 + 40;
      else
        v13 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Internal::Storage::IItemValueProvider>::operator=((__int64 *)&punk, v13);
      IUnknown_SetSite(punk, a1);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  }
  v14 = punk;
  SafeRelease<IUpdatableItemSet>(v27);
  if ( v14 )
    ((void (__fastcall *)(IUnknown *, GUID *, __int64 *))v14->lpVtbl->QueryInterface)(
      v14,
      &GUID_00000000_0000_0000_c000_000000000046,
      v27);
  CExecuteItem::Execute((CExecuteItem *)v19);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
  CExecuteItem::~CExecuteItem((CExecuteItem *)v19);
}
