/*
 * XREFs of ?LookupAnchorForGuidedTourStep@@YAJPEAUIUIAutomation@@AEBUCreativeVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@_KPEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@Z @ 0x18031F9B8
 * Callers:
 *     ?PresentCreative@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ @ 0x18033517C (-PresentCreative@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800CDCA8 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ?complete_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ @ 0x18013AC50 (-complete_without_lock@-$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x1801DD5D0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?is_running@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ @ 0x1801FBAEC (-is_running@-$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ.c)
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ @ 0x1802075C0 (-c_str@hstring@winrt@@QEBAPEBGXZ.c)
 *     ??$open@V?$tip_test@V?$merged_data@U_tip_TwinuiGuidedTourInitialAnchorLookupTest@@U1@@details@tip2@@@tip2@@@tip2@@YA?AV?$tip_test@V?$merged_data@U_tip_TwinuiGuidedTourInitialAnchorLookupTest@@U1@@details@tip2@@@0@XZ @ 0x18031E238 (--$open@V-$tip_test@V-$merged_data@U_tip_TwinuiGuidedTourInitialAnchorLookupTest@@U1@@details@ti.c)
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_TwinuiGuidedTourInitialAnchorLookupTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18031F1A4 (--1-$com_ptr_t@V-$merged_data@U_tip_TwinuiGuidedTourInitialAnchorLookupTest@@U1@@details@tip2@@U.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_TwinuiGuidedTourInitialAnchorLookupTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x18031F2B0 (--1-$test_data_control@V-$merged_data@U_tip_TwinuiGuidedTourInitialAnchorLookupTest@@U1@@details.c)
 *     ?FormatHResult@SoftLandingStringHelpers@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@J@Z @ 0x18031F83C (-FormatHResult@SoftLandingStringHelpers@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator.c)
 *     ?LookupAnchorPosition@@YAJPEAUIUIAutomation@@PEBG_NPEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@Z @ 0x18031FE30 (-LookupAnchorPosition@@YAJPEAUIUIAutomation@@PEBG_NPEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@.c)
 *     ?close@?$test_data_control@V?$merged_data@U_tip_TwinuiGuidedTourInitialAnchorLookupTest@@U1@@details@tip2@@@tip2@@QEAAXXZ @ 0x180320F6C (-close@-$test_data_control@V-$merged_data@U_tip_TwinuiGuidedTourInitialAnchorLookupTest@@U1@@det.c)
 *     ?data@?$tip_test@V?$merged_data@U_tip_TwinuiGuidedTourInitialAnchorLookupTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_TwinuiGuidedTourInitialAnchorLookupTest@@U1@@details@tip2@@@2@XZ @ 0x180320FC8 (-data@-$tip_test@V-$merged_data@U_tip_TwinuiGuidedTourInitialAnchorLookupTest@@U1@@details@tip2@.c)
 */

__int64 __fastcall LookupAnchorForGuidedTourStep(
        struct IUIAutomation *a1,
        const struct Windows::Internal::UI::WindowsTip::CreativeVisualDataForGuidedTours *a2,
        __int64 a3,
        struct IUIAutomationElement **a4,
        HWND *a5)
{
  int v6; // esi
  winrt::hstring *v7; // r13
  __int64 v8; // rdx
  bool v9; // r14
  ULONGLONG TickCount64; // r12
  HWND v11; // r15
  signed int v12; // edi
  const unsigned __int16 *v13; // rax
  HWND v14; // r14
  HWND *v15; // rbx
  __int64 v16; // rax
  HWND *v18; // [rsp+30h] [rbp-50h] BYREF
  void *v19; // [rsp+38h] [rbp-48h] BYREF
  struct IUIAutomationElement **v20; // [rsp+40h] [rbp-40h]
  struct IUIAutomation *v21; // [rsp+48h] [rbp-38h]
  _BYTE v22[32]; // [rsp+50h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  v20 = a4;
  v21 = a1;
  v18 = a5;
  v6 = 0;
  *a4 = 0LL;
  *a5 = 0LL;
  v7 = (winrt::hstring *)*((_QWORD *)a2 + 9);
  if ( !(0x6DB6DB6DB6DB6DB7LL * ((__int64)(*((_QWORD *)a2 + 10) - (_QWORD)v7) >> 4)) )
  {
    v8 = 454LL;
LABEL_21:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (int)"shell\\twinui\\softlanding\\lib\\softlandinghelpers.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  if ( !*(_QWORD *)v7 )
  {
    v8 = 457LL;
    goto LABEL_21;
  }
  v9 = (*((_DWORD *)a2 + 3) & 0x200) != 0;
  tip2::open<tip2::tip_test<tip2::details::merged_data<_tip_TwinuiGuidedTourInitialAnchorLookupTest,_tip_TwinuiGuidedTourInitialAnchorLookupTest>>>(&v19);
  TickCount64 = GetTickCount64();
  v11 = 0LL;
  v12 = -2147467259;
  while ( v6 <= *((_DWORD *)a2 + 1) )
  {
    v13 = (const unsigned __int16 *)winrt::hstring::c_str(v7);
    v12 = LookupAnchorPosition(v21, v13, v9, v20, v18);
    if ( !v6 )
      v11 = (HWND)(GetTickCount64() - TickCount64);
    if ( v12 >= 0 || v6 >= *((_DWORD *)a2 + 1) )
    {
      ++v6;
      if ( v12 >= 0 )
        break;
    }
    else
    {
      Sleep(0x3E8u);
      ++v6;
    }
  }
  v14 = (HWND)(GetTickCount64() - TickCount64);
  if ( v19 && tip2::details::shared_data<1,0,0>::is_running((__int64)v19 + 8) )
  {
    tip2::tip_test<tip2::details::merged_data<_tip_TwinuiGuidedTourInitialAnchorLookupTest,_tip_TwinuiGuidedTourInitialAnchorLookupTest>>::data(
      &v19,
      &v18);
    v15 = v18;
    *((_DWORD *)v18 + 107) = v6;
    *((_BYTE *)v15 + 424) = v12 >= 0;
    v15[58] = v14;
    v15[59] = v11;
    if ( v12 < 0 )
    {
      v16 = SoftLandingStringHelpers::FormatHResult((__int64)v22, v12);
      std::wstring::operator=((_OWORD *)v15 + 27, v16);
      std::wstring::_Tidy_deallocate((__int64)v22);
    }
    tip2::test_data_control<tip2::details::merged_data<_tip_TwinuiGuidedTourInitialAnchorLookupTest,_tip_TwinuiGuidedTourInitialAnchorLookupTest>>::close(&v18);
    if ( v19 )
      tip2::details::shared_data<1,0,0>::complete_without_lock((__int64)v19 + 8);
    tip2::test_data_control<tip2::details::merged_data<_tip_TwinuiGuidedTourInitialAnchorLookupTest,_tip_TwinuiGuidedTourInitialAnchorLookupTest>>::~test_data_control<tip2::details::merged_data<_tip_TwinuiGuidedTourInitialAnchorLookupTest,_tip_TwinuiGuidedTourInitialAnchorLookupTest>>((void **)&v18);
  }
  wil::com_ptr_t<tip2::details::merged_data<_tip_TwinuiGuidedTourInitialAnchorLookupTest,_tip_TwinuiGuidedTourInitialAnchorLookupTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_TwinuiGuidedTourInitialAnchorLookupTest,_tip_TwinuiGuidedTourInitialAnchorLookupTest>,wil::err_returncode_policy>(&v19);
  return (unsigned int)v12;
}
