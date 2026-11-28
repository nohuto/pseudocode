/*
 * XREFs of ?TryScanClipboardForMaliciousWebContent@Scanner@MaliciousTextScanning@@QEAA?AUClipboardScanResult@2@XZ @ 0x1803164C4
 * Callers:
 *     ?RunDlgAMSIScanProc@CRunDlg@@QEAA_JPEAUHWND__@@I_K_J@Z @ 0x18031541C (-RunDlgAMSIScanProc@CRunDlg@@QEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18006962C (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?complete@?$tip_test@V?$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@@tip2@@QEAAXXZ @ 0x1800DEF30 (-complete@-$tip_test@V-$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@@tip2@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800F5E3C (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z @ 0x18014A418 (-reason_string@details@tip2@@YAPEBDPEBD@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x1801FD3AC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180230DF0 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??1?$test_watcher@V?$merged_data@U_tip_ScannerTest@details@MaliciousTextScanning@@U123@@details@tip2@@@tip2@@QEAA@XZ @ 0x18030EEF0 (--1-$test_watcher@V-$merged_data@U_tip_ScannerTest@details@MaliciousTextScanning@@U123@@details@.c)
 *     ?GetClipboardBrowserSource@Scanner@MaliciousTextScanning@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180311970 (-GetClipboardBrowserSource@Scanner@MaliciousTextScanning@@AEAA-AV-$basic_string@GU-$char_traits@.c)
 *     ?GetClipboardTextContent@Scanner@MaliciousTextScanning@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180311C38 (-GetClipboardTextContent@Scanner@MaliciousTextScanning@@AEAA-AV-$basic_string@GU-$char_traits@G@.c)
 *     ?TryDoesTextContainMaliciousContent@Scanner@MaliciousTextScanning@@QEAA_NPEBG0@Z @ 0x1803160FC (-TryDoesTextContainMaliciousContent@Scanner@MaliciousTextScanning@@QEAA_NPEBG0@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_57437827@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1803170BC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_57437827@@@details@wil@@QEAA_NW4R.c)
 *     ?complete_without_lock@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXW4TestCompletionKind@@GPEBD@Z @ 0x180317408 (-complete_without_lock@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXW4TestCompletionKind@@GPEBD.c)
 *     ?start_and_watch_errors@?$tip_test@V?$merged_data@U_tip_ScannerTest@details@MaliciousTextScanning@@U123@@details@tip2@@@tip2@@QEAA?AV?$test_watcher@V?$merged_data@U_tip_ScannerTest@details@MaliciousTextScanning@@U123@@details@tip2@@@2@XZ @ 0x180318794 (-start_and_watch_errors@-$tip_test@V-$merged_data@U_tip_ScannerTest@details@MaliciousTextScannin.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall MaliciousTextScanning::Scanner::TryScanClipboardForMaliciousWebContent(_QWORD *a1, __int64 a2)
{
  const char *v4; // r9
  const char *v5; // rdx
  const char *v6; // rdx
  const unsigned __int16 *v7; // r8
  __m128i *v8; // rdx
  tip2::details *v9; // rax
  __int64 v10; // rdx
  tip2::details *v11; // rax
  __int64 v12; // rdx
  __m128i v14; // [rsp+50h] [rbp-49h] BYREF
  __int64 v15; // [rsp+60h] [rbp-39h]
  unsigned __int64 v16; // [rsp+68h] [rbp-31h]
  unsigned __int16 *v17[4]; // [rsp+70h] [rbp-29h] BYREF
  _BYTE v18[64]; // [rsp+90h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_57437827>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_57437827>::GetImpl'::`2'::impl);
  tip2::tip_test<tip2::details::merged_data<MaliciousTextScanning::details::_tip_ScannerTest,MaliciousTextScanning::details::_tip_ScannerTest>>::start_and_watch_errors(
    a1,
    v18);
  if ( !OpenClipboard(0LL) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x11B,
      (int)"shell\\shell32\\MaliciousTextScanning.h",
      v4);
  MaliciousTextScanning::Scanner::GetClipboardBrowserSource(a1, v17);
  if ( !v17[2] )
  {
    v11 = tip2::details::reason_string(
            (tip2::details *)"details::ScannerTest::reason::browser_clipboard_format_not_found",
            v5);
    if ( *a1 )
    {
      LOBYTE(v12) = 1;
      tip2::details::shared_data<0,0,0>::complete_without_lock(*a1 + 8LL, v12, 7LL, v11);
    }
    goto LABEL_15;
  }
  MaliciousTextScanning::Scanner::GetClipboardTextContent((void **)a1, &v14);
  if ( !v15 )
  {
    v9 = tip2::details::reason_string(
           (tip2::details *)"details::ScannerTest::reason::text_clipboard_format_not_found",
           v6);
    if ( *a1 )
    {
      LOBYTE(v10) = 2;
      tip2::details::shared_data<0,0,0>::complete_without_lock(*a1 + 8LL, v10, 8LL, v9);
    }
    goto LABEL_12;
  }
  v7 = (const unsigned __int16 *)v17;
  if ( v17[3] > (unsigned __int16 *)7 )
    v7 = v17[0];
  v8 = &v14;
  if ( v16 > 7 )
    v8 = (__m128i *)v14.m128i_i64[0];
  if ( !MaliciousTextScanning::Scanner::TryDoesTextContainMaliciousContent(
          (MaliciousTextScanning::Scanner *)a1,
          (const unsigned __int16 *)v8,
          v7) )
  {
LABEL_12:
    std::wstring::_Tidy_deallocate((char **)&v14);
LABEL_15:
    *(_BYTE *)a2 = 0;
    *(_DWORD *)(a2 + 1) = 0;
    *(_WORD *)(a2 + 5) = 0;
    *(_BYTE *)(a2 + 7) = 0;
    std::wstring::wstring((char **)(a2 + 8), &pszStart);
    std::wstring::wstring((char **)(a2 + 40), &pszStart);
    goto LABEL_16;
  }
  *(_BYTE *)a2 = 1;
  *(_DWORD *)(a2 + 1) = 0;
  *(_WORD *)(a2 + 5) = 0;
  *(_BYTE *)(a2 + 7) = 0;
  std::wstring::wstring(a2 + 8, &v14);
  std::wstring::wstring(a2 + 40, v17);
  std::wstring::_Tidy_deallocate((char **)&v14);
LABEL_16:
  std::wstring::_Tidy_deallocate((char **)v17);
  CloseClipboard();
  tip2::tip_test<tip2::details::merged_data<_tip_NavPaneEnumeration,_tip_NavPaneEnumeration>>::complete(a1);
  tip2::test_watcher<tip2::details::merged_data<MaliciousTextScanning::details::_tip_ScannerTest,MaliciousTextScanning::details::_tip_ScannerTest>>::~test_watcher<tip2::details::merged_data<MaliciousTextScanning::details::_tip_ScannerTest,MaliciousTextScanning::details::_tip_ScannerTest>>((__int64)v18);
  return a2;
}
