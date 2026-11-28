/*
 * XREFs of ?DoCuratedContextMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@IAEBUtagPOINT@@@Z @ 0x180336DD8
 * Callers:
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z @ 0x1800E2D68 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z @ 0x1800B6370 (-_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z.c)
 *     ??C?$tip_test@V?$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@@1@XZ @ 0x1800DF698 (--C-$tip_test@V-$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@@tip2@@QEAA-AV-$te.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1800E025C (--1-$test_data_control@V-$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@@tip2@@QE.c)
 *     ?TryGetContextMenuPresenter@CDefView@@AEAA?AV?$ComPtr@UIContextMenuPresenter@@@WRL@Microsoft@@XZ @ 0x1800E0FCC (-TryGetContextMenuPresenter@CDefView@@AEAA-AV-$ComPtr@UIContextMenuPresenter@@@WRL@Microsoft@@XZ.c)
 *     ?GetLocationContext@CDefView@@AEAA?AW4LOCATION_CONTEXT_FLAGS@@PEAUIShellItemArray@@@Z @ 0x18013FF1C (-GetLocationContext@CDefView@@AEAA-AW4LOCATION_CONTEXT_FLAGS@@PEAUIShellItemArray@@@Z.c)
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z @ 0x18014A418 (-reason_string@details@tip2@@YAPEBDPEBD@Z.c)
 *     ?test_id@?$tip_test@V?$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@@tip2@@QEBA?AU_GUID@@XZ @ 0x1801D9BAC (-test_id@-$tip_test@V-$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@@tip2@@QEBA-.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180203C04 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?test_id@?$tip_test@V?$merged_data@U_tip_ContextMenuE2ELoadTest@@U1@@details@tip2@@@tip2@@QEBA?AU_GUID@@XZ @ 0x18021E7EC (-test_id@-$tip_test@V-$merged_data@U_tip_ContextMenuE2ELoadTest@@U1@@details@tip2@@@tip2@@QEBA-A.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHMENU__@@P6AHPEAU1@@Z$1?DestroyMenu@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1802283E4 (--1-$unique_storage@U-$resource_policy@PEAUHMENU__@@P6AHPEAU1@@Z$1-DestroyMenu@@YAH0@ZU-$integra.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61011963@@@details@wil@@QEAA_NXZ @ 0x18022D370 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61011963@@@details@wil@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_Throw_bad_optional_access@std@@YAXXZ @ 0x180316F5C (-_Throw_bad_optional_access@std@@YAXXZ.c)
 *     ?InvokeContextMenuWithTipTest@@YA_NAEBV?$ComPtr@UIContextMenuPresenter@@@WRL@Microsoft@@PEAUHMENU__@@W4CONTEXT_MENU_PRESENTER_FLAGS@@U_GUID@@33@Z @ 0x18033E454 (-InvokeContextMenuWithTipTest@@YA_NAEBV-$ComPtr@UIContextMenuPresenter@@@WRL@Microsoft@@PEAUHMEN.c)
 *     ?complete_and_ignore@?$tip_test@V?$merged_data@U_tip_ContextMenuInitTest@@U1@@details@tip2@@@tip2@@QEAAXGPEBD@Z @ 0x18034D1A0 (-complete_and_ignore@-$tip_test@V-$merged_data@U_tip_ContextMenuInitTest@@U1@@details@tip2@@@tip.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall CDefView::DoCuratedContextMenu(
        CDefView *this,
        struct IContextMenu *a2,
        HMENU a3,
        unsigned __int8 a4,
        struct tagPOINT *a5)
{
  int v5; // r12d
  HMENU v8; // r14
  struct IShellItemArray *v9; // rdx
  unsigned int LocationContext; // edi
  __int64 (__fastcall *v11)(__int64, _QWORD, CDefView *, _QWORD); // r10
  __int64 v12; // r11
  int v13; // eax
  __int128 v14; // xmm1
  __int128 *v15; // rax
  const char *v16; // rdx
  tip2::details *v17; // rax
  const char *v18; // rdx
  tip2::details *v19; // rax
  char *v20; // rdi
  __int128 v21; // xmm1
  char *v22; // r15
  __int128 v23; // xmm2
  __int128 *v24; // rax
  int v25; // r8d
  __int128 *v26; // rax
  __int64 v27; // r10
  __int64 v28; // r11
  __int128 v29; // xmm1
  __int128 *v30; // rax
  const char *v31; // rdx
  tip2::details *v32; // rax
  const char *v33; // rdx
  tip2::details *v34; // rax
  void (__fastcall *v35)(__int64, HMENU, _QWORD, __int128 *, struct IContextMenu *, int, int, int, wchar_t **, __int128 *, _QWORD); // r10
  __int64 v36; // r11
  const char *v37; // r9
  __int64 *v38; // rbx
  const char *v39; // rdx
  tip2::details *v40; // rax
  int v41; // [rsp+20h] [rbp-118h]
  struct IContextMenu *v42; // [rsp+20h] [rbp-118h]
  int v43; // [rsp+28h] [rbp-110h]
  HMENU v44; // [rsp+60h] [rbp-D8h] BYREF
  __int128 v45; // [rsp+70h] [rbp-C8h] BYREF
  LPVOID v46[2]; // [rsp+80h] [rbp-B8h] BYREF
  __int128 v47; // [rsp+90h] [rbp-A8h] BYREF
  __int128 v48; // [rsp+A0h] [rbp-98h] BYREF
  __int128 v49; // [rsp+B0h] [rbp-88h] BYREF
  struct tagPOINT *v50; // [rsp+C0h] [rbp-78h]
  __int128 v51; // [rsp+C8h] [rbp-70h] BYREF
  __int128 v52; // [rsp+D8h] [rbp-60h] BYREF
  LPVOID v53; // [rsp+E8h] [rbp-50h] BYREF
  void *v54; // [rsp+F0h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+0h]

  v5 = (int)a3;
  v46[0] = this;
  v50 = a5;
  v8 = a3;
  v44 = a3;
  v9 = 0LL;
  v54 = 0LL;
  if ( (a4 & 0x80u) != 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v54);
    CDefView::_GetItems(this, 1, 0, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v54);
    v9 = (struct IShellItemArray *)v54;
  }
  LocationContext = CDefView::GetLocationContext((__int64)this, v9);
  *(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>::operator->(
                 (__int64)this + 1576,
                 (__int64 *)&v53)
            + 276) = LocationContext;
  tip2::test_data_control<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>::~test_data_control<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>(&v53);
  try
  {
    CDefView::TryGetContextMenuPresenter((__int64)this, (__int64 *)&v53);
    if ( !v53 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x9C2,
        (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
        (const char *)0x80004005LL,
        v41);
    *((_QWORD *)this + 243) = GetFocus();
    v47 = *tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>::test_id(
             (__int64)this + 1576,
             &v45);
    v43 = 30977;
    v42 = a2;
    v13 = v11(v12, LocationContext, this, *a5);
    if ( v13 < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x9C9,
        (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
        (const char *)(unsigned int)v13,
        (int)a2);
    if ( (*((_DWORD *)this + 222) & 0x100) != 0 )
      *((_DWORD *)this + 282) |= 8u;
    if ( *((_BYTE *)this + 1517) )
      *((_DWORD *)this + 282) |= 1u;
    if ( (LocationContext & 0x7FF) == 0x400 )
    {
      if ( *((_BYTE *)this + 2072) )
      {
        *((_DWORD *)this + 282) |= 0x10u;
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61011963>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_61011963>::GetImpl'::`2'::impl) )
        {
          v14 = *tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuE2ELoadTest,_tip_ContextMenuE2ELoadTest>>::test_id(
                   (__int64)this + 1592,
                   &v51);
          v15 = tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuE2ELoadTest,_tip_ContextMenuE2ELoadTest>>::test_id(
                  (__int64)this + 1584,
                  &v52);
          v8 = 0LL;
          v44 = 0LL;
          v47 = v14;
          v48 = *v15;
          v45 = *tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>::test_id(
                   (__int64)this + 1576,
                   &v49);
          if ( !(unsigned __int8)InvokeContextMenuWithTipTest(
                                   (unsigned int)&v53,
                                   v5,
                                   *((_DWORD *)this + 282),
                                   (unsigned int)&v45,
                                   (__int64)&v48,
                                   (__int64)&v47) )
          {
            v17 = tip2::details::reason_string(
                    (tip2::details *)"ContextMenuInitTest::reason::reset_before_completion",
                    v16);
            tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuInitTest,_tip_ContextMenuInitTest>>::complete_and_ignore(
              (char *)this + 1584,
              10LL,
              v17);
            v19 = tip2::details::reason_string(
                    (tip2::details *)"ContextMenuE2ELoadTest::reason::reset_before_completion",
                    v18);
            tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuInitTest,_tip_ContextMenuInitTest>>::complete_and_ignore(
              (char *)this + 1592,
              4LL,
              v19);
          }
        }
      }
    }
    if ( *((_BYTE *)this + 1136) )
    {
      if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_61011963>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_61011963>::GetImpl'::`2'::impl) )
      {
        v26 = tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>::test_id(
                (__int64)this + 1576,
                &v49);
        if ( !*((_BYTE *)this + 1136) )
          std::_Throw_bad_optional_access();
        v44 = 0LL;
        v45 = *v26;
        (*(void (__fastcall **)(__int64, HMENU, _QWORD, __int128 *, struct IContextMenu *, int, int, int, wchar_t **, __int128 *, _QWORD))(v28 + 40))(
          v27,
          v8,
          *((unsigned int *)this + 283),
          &v45,
          v42,
          v43,
          31487,
          1,
          &c_DefViewIDMAP,
          &v47,
          0LL);
        goto LABEL_26;
      }
      v20 = (char *)this + 1592;
      v21 = *tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuE2ELoadTest,_tip_ContextMenuE2ELoadTest>>::test_id(
               (__int64)this + 1592,
               &v49);
      v22 = (char *)this + 1584;
      v23 = *tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuE2ELoadTest,_tip_ContextMenuE2ELoadTest>>::test_id(
               (__int64)this + 1584,
               &v52);
      v24 = tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>::test_id(
              (__int64)this + 1576,
              &v51);
      if ( !*((_BYTE *)this + 1136) )
        std::_Throw_bad_optional_access();
      v44 = 0LL;
      v45 = v21;
      v48 = v23;
      v47 = *v24;
      v25 = *((_DWORD *)this + 283);
    }
    else
    {
      if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_61011963>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_61011963>::GetImpl'::`2'::impl) )
      {
        v44 = 0LL;
        v45 = *tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>::test_id(
                 (__int64)this + 1576,
                 &v49);
        v35(v36, v8, *((unsigned int *)this + 282), &v45, v42, v43, 31487, 1, &c_DefViewIDMAP, &v47, 0LL);
LABEL_26:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v53);
        goto LABEL_37;
      }
      v20 = (char *)this + 1592;
      v29 = *tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuE2ELoadTest,_tip_ContextMenuE2ELoadTest>>::test_id(
               (__int64)this + 1592,
               &v49);
      v22 = (char *)this + 1584;
      v30 = tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuE2ELoadTest,_tip_ContextMenuE2ELoadTest>>::test_id(
              (__int64)this + 1584,
              &v52);
      v44 = 0LL;
      v45 = v29;
      v48 = *v30;
      v47 = *tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>::test_id(
               (__int64)this + 1576,
               &v51);
      v25 = *((_DWORD *)this + 282);
    }
    if ( !(unsigned __int8)InvokeContextMenuWithTipTest(
                             (unsigned int)&v53,
                             (_DWORD)v8,
                             v25,
                             (unsigned int)&v47,
                             (__int64)&v48,
                             (__int64)&v45) )
    {
      v32 = tip2::details::reason_string((tip2::details *)"ContextMenuInitTest::reason::reset_before_completion", v31);
      tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuInitTest,_tip_ContextMenuInitTest>>::complete_and_ignore(
        v22,
        10LL,
        v32);
      v34 = tip2::details::reason_string(
              (tip2::details *)"ContextMenuE2ELoadTest::reason::reset_before_completion",
              v33);
      tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuInitTest,_tip_ContextMenuInitTest>>::complete_and_ignore(
        v20,
        4LL,
        v34);
    }
    goto LABEL_26;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xA07,
      (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
      v37);
    v38 = (__int64 *)v46[0];
    *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>::operator->(
                  (__int64)v46[0] + 1576,
                  (__int64 *)v46)
             + 285) = 1;
    tip2::test_data_control<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>::~test_data_control<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>(v46);
    tip2::tip_test<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>>::complete(v38 + 197);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61011963>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_61011963>::GetImpl'::`2'::impl) )
    {
      v40 = tip2::details::reason_string((tip2::details *)"Reason", v39);
      tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuInitTest,_tip_ContextMenuInitTest>>::set_flag(
        v38 + 198,
        7LL,
        v40);
      tip2::tip_test<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>>::complete(v38 + 198);
      ___CompleteE2ETest__MW4reason__tip_ContextMenuE2ELoadTest__02_CDefView__AEAAXXZ((__int64)v38);
    }
    CDefView::DoExpandedContextMenu((CDefView *)(v38 + 55), *v50, a4 >> 7, 0LL, 0LL, 0);
  }
LABEL_37:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v54);
  wil::details::unique_storage<wil::details::resource_policy<HMENU__ *,int (*)(HMENU__ *),&int DestroyMenu(HMENU__ *),wistd::integral_constant<unsigned __int64,0>,HMENU__ *,HMENU__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HMENU__ *,int (*)(HMENU__ *),&int DestroyMenu(HMENU__ *),wistd::integral_constant<unsigned __int64,0>,HMENU__ *,HMENU__ *,0,std::nullptr_t>>(&v44);
}
