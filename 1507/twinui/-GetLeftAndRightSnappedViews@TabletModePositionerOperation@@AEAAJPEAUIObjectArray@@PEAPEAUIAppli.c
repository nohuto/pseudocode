/*
 * XREFs of ?GetLeftAndRightSnappedViews@TabletModePositionerOperation@@AEAAJPEAUIObjectArray@@PEAPEAUIApplicationView@@1@Z @ 0x1804CA318
 * Callers:
 *     ?CreateSanitizedLayout@TabletModePositionerOperation@@UEAAJPEAUIApplicationView@@0PEAUIObjectArray@@W4CreateSanitizedLayoutFlags@@@Z @ 0x1804C9D70 (-CreateSanitizedLayout@TabletModePositionerOperation@@UEAAJPEAUIApplicationView@@0PEAUIObjectArr.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?DetermineSnapRegionForView@SnapLayoutHelpers@@YA?AW4SnapRegion@@PEAUIApplicationView@@@Z @ 0x1804A1708 (-DetermineSnapRegionForView@SnapLayoutHelpers@@YA-AW4SnapRegion@@PEAUIApplicationView@@@Z.c)
 */

__int64 __fastcall TabletModePositionerOperation::GetLeftAndRightSnappedViews(
        TabletModePositionerOperation *this,
        struct IObjectArray *a2,
        struct IApplicationView **a3,
        struct IApplicationView **a4)
{
  int v7; // eax
  unsigned int v8; // ebx
  int v9; // eax
  int v10; // edi
  int v11; // eax
  __int64 v12; // r9
  __int64 v13; // rdx
  int v14; // eax
  struct IApplicationView *v16; // [rsp+20h] [rbp-48h] BYREF
  struct IApplicationView *v17; // [rsp+28h] [rbp-40h] BYREF
  _BYTE v18[40]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+30h]

  *a3 = 0LL;
  *a4 = 0LL;
  (*(void (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)this + 6) + 24LL))(*((_QWORD *)this + 6), v18);
  v16 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  v7 = ((__int64 (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, struct IApplicationView **))a2->lpVtbl->GetAt)(
         a2,
         0LL,
         &GUID_855bcaad_3177_47b5_8571_23803421f9d8,
         &v16);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v9 = SnapLayoutHelpers::DetermineSnapRegionForView((__int64)v16);
    v17 = 0LL;
    v10 = v9;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
    v11 = ((__int64 (__fastcall *)(struct IObjectArray *, __int64, GUID *, struct IApplicationView **))a2->lpVtbl->GetAt)(
            a2,
            1LL,
            &GUID_855bcaad_3177_47b5_8571_23803421f9d8,
            &v17);
    v8 = v11;
    if ( v11 < 0 )
    {
      v12 = (unsigned int)v11;
      v13 = 334LL;
LABEL_13:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v13,
        (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioneroperation.cpp",
        (const char *)v12);
      goto LABEL_14;
    }
    v14 = SnapLayoutHelpers::DetermineSnapRegionForView((__int64)v17);
    if ( v10 == 8 )
    {
      if ( v14 == 4 )
      {
        Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v16);
        *a3 = v16;
        Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v17);
        *a4 = v17;
LABEL_11:
        v8 = 0;
LABEL_14:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
        goto LABEL_15;
      }
    }
    else if ( v10 == 4 && v14 == 8 )
    {
      Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v16);
      *a4 = v16;
      Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v17);
      *a3 = v17;
      goto LABEL_11;
    }
    v8 = -2147024809;
    v13 = 350LL;
    v12 = 2147942487LL;
    goto LABEL_13;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x149,
    (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioneroperation.cpp",
    (const char *)(unsigned int)v7);
LABEL_15:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  return v8;
}
