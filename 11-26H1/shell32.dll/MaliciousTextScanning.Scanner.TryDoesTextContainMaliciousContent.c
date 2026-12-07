/*
 * XREFs of ?TryDoesTextContainMaliciousContent@Scanner@MaliciousTextScanning@@QEAA_NPEBG0@Z
 * Callers:
 *     ?Drop@CRunDlg@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 *     ?OKPushed@CRunDlg@@AEAAHXZ
 *     ?TryScanClipboardForMaliciousWebContent@Scanner@MaliciousTextScanning@@QEAA?AUClipboardScanResult@2@XZ
 * Callees:
 *     ??$_Assign@V?$test_watcher@V?$merged_data@U_tip_ScannerTest@details@MaliciousTextScanning@@U123@@details@tip2@@@tip2@@@?$_Optional_construct_base@V?$test_watcher@V?$merged_data@U_tip_ScannerTest@details@MaliciousTextScanning@@U123@@details@tip2@@@tip2@@@std@@QEAAX$$QEAV?$test_watcher@V?$merged_data@U_tip_ScannerTest@details@MaliciousTextScanning@@U123@@details@tip2@@@tip2@@@Z
 *     ??$call_once@V_lambda_8d34597b8e7fa8f80deeb729e346dfc1_@@$$V@std@@YAXAEAUonce_flag@0@$$QEAV_lambda_8d34597b8e7fa8f80deeb729e346dfc1_@@@Z
 *     ??1?$_Optional_destruct_base@V?$test_watcher@V?$merged_data@U_tip_ScannerTest@details@MaliciousTextScanning@@U123@@details@tip2@@@tip2@@$0A@@std@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_ScannerTest@details@MaliciousTextScanning@@U123@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_ScannerTest@details@MaliciousTextScanning@@U123@@details@tip2@@@tip2@@QEAA@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_ScannerTest@details@MaliciousTextScanning@@U123@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_ScannerTest@details@MaliciousTextScanning@@U123@@details@tip2@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_57437827@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?complete@?$tip_test@V?$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@@tip2@@QEAAXXZ
 *     ?InitializeAMSIContext@Scanner@MaliciousTextScanning@@AEAAXXZ
 *     ?is_running@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?start_and_watch_errors@?$tip_test@V?$merged_data@U_tip_ScannerTest@details@MaliciousTextScanning@@U123@@details@tip2@@@tip2@@QEAA?AV?$test_watcher@V?$merged_data@U_tip_ScannerTest@details@MaliciousTextScanning@@U123@@details@tip2@@@2@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
bool __fastcall MaliciousTextScanning::Scanner::TryDoesTextContainMaliciousContent(
        MaliciousTextScanning::Scanner *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  __int64 v6; // rdx
  __int64 v7; // r8
  const char *v8; // r9
  char is_running; // al
  __int64 v10; // rax
  __int64 v11; // rbx
  int v12; // eax
  int v13; // ebx
  bool v14; // bl
  volatile signed __int32 *v16[3]; // [rsp+30h] [rbp-99h] BYREF
  char v17; // [rsp+48h] [rbp-81h]
  _BYTE v18[64]; // [rsp+50h] [rbp-79h] BYREF
  int v19; // [rsp+90h] [rbp-39h] BYREF
  _BYTE v20[64]; // [rsp+A0h] [rbp-29h] BYREF
  char v21; // [rsp+E0h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+5Fh]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_57437827>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_57437827>::GetImpl'::`2'::impl);
  v21 = 0;
  v16[1] = (volatile signed __int32 *)v20;
  v16[2] = (volatile signed __int32 *)this;
  v17 = 1;
  if ( *(_QWORD *)this )
  {
    is_running = tip2::details::shared_data<0,0,0>::is_running(*(_QWORD *)this + 8LL);
  }
  else
  {
    is_running = 0;
  }
  if ( !is_running )
  {
    v10 = tip2::tip_test<tip2::details::merged_data<MaliciousTextScanning::details::_tip_ScannerTest,MaliciousTextScanning::details::_tip_ScannerTest>>::start_and_watch_errors(
            (volatile signed __int32 **)this,
            (__int64)v18);
    std::_Optional_construct_base<tip2::test_watcher<tip2::details::merged_data<MaliciousTextScanning::details::_tip_ScannerTest,MaliciousTextScanning::details::_tip_ScannerTest>>>::_Assign<tip2::test_watcher<tip2::details::merged_data<MaliciousTextScanning::details::_tip_ScannerTest,MaliciousTextScanning::details::_tip_ScannerTest>>>(
      (__int64)v20,
      v10);
    tip2::test_watcher<tip2::details::merged_data<MaliciousTextScanning::details::_tip_ScannerTest,MaliciousTextScanning::details::_tip_ScannerTest>>::~test_watcher<tip2::details::merged_data<MaliciousTextScanning::details::_tip_ScannerTest,MaliciousTextScanning::details::_tip_ScannerTest>>((__int64)v18);
    *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<MaliciousTextScanning::details::_tip_ScannerTest,MaliciousTextScanning::details::_tip_ScannerTest>>::operator->(
                  (volatile signed __int32 **)this,
                  v16)
    + 305) = 1;
    tip2::test_data_control<tip2::details::merged_data<MaliciousTextScanning::details::_tip_ScannerTest,MaliciousTextScanning::details::_tip_ScannerTest>>::~test_data_control<tip2::details::merged_data<MaliciousTextScanning::details::_tip_ScannerTest,MaliciousTextScanning::details::_tip_ScannerTest>>(v16);
  }
  if ( !*((_QWORD *)this + 1) )
  {
    MaliciousTextScanning::Scanner::InitializeAMSIContext(this, v6, v7, v8);
  }
  v19 = 0;
  v11 = *((_QWORD *)this + 1);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_57437827>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_57437827>::GetImpl'::`2'::impl);
  std::call_once<_lambda_8d34597b8e7fa8f80deeb729e346dfc1_,>();
  v12 = ((__int64 (__fastcall *)(__int64, const unsigned __int16 *, const unsigned __int16 *, _QWORD))qword_18072B428)(
          v11,
          a2,
          a3,
          0LL);
  if ( v12 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      105LL,
      (__int64)"shell\\shell32\\MaliciousTextScanning.h",
      (const char *)(unsigned int)v12,
      (int)&v19);
  }
  v13 = v19;
  *((_DWORD *)*tip2::tip_test<tip2::details::merged_data<MaliciousTextScanning::details::_tip_ScannerTest,MaliciousTextScanning::details::_tip_ScannerTest>>::operator->(
                 (volatile signed __int32 **)this,
                 v16)
  + 77) = v13;
  tip2::test_data_control<tip2::details::merged_data<MaliciousTextScanning::details::_tip_ScannerTest,MaliciousTextScanning::details::_tip_ScannerTest>>::~test_data_control<tip2::details::merged_data<MaliciousTextScanning::details::_tip_ScannerTest,MaliciousTextScanning::details::_tip_ScannerTest>>(v16);
  v14 = v19 >= 0x8000;
  if ( v21 )
  {
    tip2::tip_test<tip2::details::merged_data<_tip_NavPaneEnumeration,_tip_NavPaneEnumeration>>::complete((__int64 *)this);
  }
  std::_Optional_destruct_base<tip2::test_watcher<tip2::details::merged_data<MaliciousTextScanning::details::_tip_ScannerTest,MaliciousTextScanning::details::_tip_ScannerTest>>,0>::~_Optional_destruct_base<tip2::test_watcher<tip2::details::merged_data<MaliciousTextScanning::details::_tip_ScannerTest,MaliciousTextScanning::details::_tip_ScannerTest>>,0>((__int64)v20);
  return v14;
}
