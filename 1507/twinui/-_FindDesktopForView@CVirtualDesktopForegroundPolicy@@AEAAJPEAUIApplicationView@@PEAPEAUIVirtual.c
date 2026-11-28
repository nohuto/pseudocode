/*
 * XREFs of ?_FindDesktopForView@CVirtualDesktopForegroundPolicy@@AEAAJPEAUIApplicationView@@PEAPEAUIVirtualDesktop@@@Z @ 0x180042FE0
 * Callers:
 *     ?ForegroundViewChanged@CVirtualDesktopForegroundPolicy@@UEAAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopSwitchAnimator@@PEAUIApplicationView@@@Z @ 0x180042EB0 (-ForegroundViewChanged@CVirtualDesktopForegroundPolicy@@UEAAJPEAUIVirtualDesktopManagerPrivate@@.c)
 * Callees:
 *     ?IsVisible@CVirtualDesktopVisibilityPolicy@@UEAA_NPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z @ 0x1800417D0 (-IsVisible@CVirtualDesktopVisibilityPolicy@@UEAA_NPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z.c)
 *     ?GetAsArray@CVirtualDesktopCollection@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180042C90 (-GetAsArray@CVirtualDesktopCollection@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x18006028C (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18007BF50 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetAt@CEnumerableObjectCollection@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x18007BFB0 (-GetAt@CEnumerableObjectCollection@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CVirtualDesktopForegroundPolicy::_FindDesktopForView(
        CVirtualDesktopForegroundPolicy *this,
        struct IApplicationView *a2,
        struct IVirtualDesktop **a3)
{
  CVirtualDesktopCollection *v4; // rbx
  __int64 (__fastcall *v7)(CVirtualDesktopCollection *, const struct _GUID *, void **); // rdi
  int AsArray; // eax
  unsigned int v9; // ebx
  int v10; // eax
  unsigned int v11; // edi
  CEnumerableObjectCollection *v12; // rbx
  int (*v13)(CEnumerableObjectCollection *__hidden, unsigned int, const struct _GUID *, void **); // rsi
  int v14; // eax
  bool (__fastcall *v15)(CVirtualDesktopVisibilityPolicy *, struct IApplicationView *, struct IVirtualDesktop *); // rsi
  bool IsVisible; // al
  __int64 v17; // rdx
  unsigned __int64 v18; // r9
  int savedregs; // [rsp+20h] [rbp+0h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+38h]
  unsigned int v22; // [rsp+60h] [rbp+40h] BYREF
  struct IVirtualDesktop *v23; // [rsp+70h] [rbp+50h] BYREF
  CEnumerableObjectCollection *v24; // [rsp+78h] [rbp+58h] BYREF

  *a3 = 0LL;
  v4 = (CVirtualDesktopCollection *)*((_QWORD *)this + 2);
  v24 = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v24);
  v7 = *(__int64 (__fastcall **)(CVirtualDesktopCollection *, const struct _GUID *, void **))(*(_QWORD *)v4 + 40LL);
  if ( v7 == CVirtualDesktopCollection::GetAsArray )
    AsArray = CVirtualDesktopCollection::GetAsArray(v4, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, (void **)&v24);
  else
    AsArray = v7(v4, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, (void **)&v24);
  v9 = AsArray;
  if ( AsArray < 0 )
  {
    v17 = 126LL;
    goto LABEL_14;
  }
  v10 = (*(__int64 (__fastcall **)(CEnumerableObjectCollection *, unsigned int *))(*(_QWORD *)v24 + 24LL))(v24, &v22);
  v9 = v10;
  if ( v10 < 0 )
  {
    v18 = (unsigned int)v10;
    v17 = 129LL;
    goto LABEL_15;
  }
  v11 = 0;
  if ( !v22 )
  {
LABEL_13:
    v9 = -2147023728;
    v17 = 136LL;
LABEL_14:
    v18 = v9;
LABEL_15:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v17,
      (unsigned int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopforegroundpolicy.cpp",
      (const char *)v18,
      savedregs);
    goto LABEL_16;
  }
  while ( 1 )
  {
    v23 = 0LL;
    v12 = v24;
    Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&v23);
    v13 = *(int (**)(CEnumerableObjectCollection *__hidden, unsigned int, const struct _GUID *, void **))(*(_QWORD *)v12 + 32LL);
    v14 = v13 == CEnumerableObjectCollection::GetAt
        ? CEnumerableObjectCollection::GetAt(v12, v11, &GUID_ff72ffdd_be7e_43fc_9c03_ad81681e88e4, (void **)&v23)
        : ((__int64 (__fastcall *)(CEnumerableObjectCollection *, _QWORD, GUID *, struct IVirtualDesktop **))v13)(
            v12,
            v11,
            &GUID_ff72ffdd_be7e_43fc_9c03_ad81681e88e4,
            &v23);
    v9 = v14;
    if ( v14 < 0 )
      break;
    v15 = *(bool (__fastcall **)(CVirtualDesktopVisibilityPolicy *, struct IApplicationView *, struct IVirtualDesktop *))(**((_QWORD **)this + 3) + 24LL);
    if ( v15 == CVirtualDesktopVisibilityPolicy::IsVisible )
      IsVisible = CVirtualDesktopVisibilityPolicy::IsVisible(*((CVirtualDesktopVisibilityPolicy **)this + 3), a2, v23);
    else
      IsVisible = v15(*((CVirtualDesktopVisibilityPolicy **)this + 3), a2, v23);
    if ( IsVisible )
    {
      Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v23);
      v9 = 0;
      *a3 = v23;
      goto LABEL_24;
    }
    Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&v23);
    if ( ++v11 >= v22 )
      goto LABEL_13;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x85,
    (unsigned int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopforegroundpolicy.cpp",
    (const char *)(unsigned int)v14,
    savedregs);
LABEL_24:
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&v23);
LABEL_16:
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v24);
  return v9;
}
