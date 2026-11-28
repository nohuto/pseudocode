/*
 * XREFs of ?GetClipboardBrowserSource@Scanner@MaliciousTextScanning@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180311970
 * Callers:
 *     ?TryScanClipboardForMaliciousWebContent@Scanner@MaliciousTextScanning@@QEAA?AUClipboardScanResult@2@XZ @ 0x1803164C4 (-TryScanClipboardForMaliciousWebContent@Scanner@MaliciousTextScanning@@QEAA-AUClipboardScanResul.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18006962C (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800F5E3C (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_ScannerTest@details@MaliciousTextScanning@@U123@@details@tip2@@@tip2@@QEAA@XZ @ 0x18024EE28 (--1-$test_data_control@V-$merged_data@U_tip_ScannerTest@details@MaliciousTextScanning@@U123@@det.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AHPEAX@Z$1?GlobalUnlock@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180278328 (--1-$unique_storage@U-$resource_policy@PEAXP6AHPEAX@Z$1-GlobalUnlock@@YAH0@ZU-$integral_constant.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??0unique_hglobal_locked@wil@@QEAA@PEAX@Z @ 0x1802DB76C (--0unique_hglobal_locked@wil@@QEAA@PEAX@Z.c)
 *     ??$call_once@V_lambda_aedaab339d8e0eb587b5cf9f184a02cf_@@$$V@std@@YAXAEAUonce_flag@0@$$QEAV_lambda_aedaab339d8e0eb587b5cf9f184a02cf_@@@Z @ 0x18030DDD4 (--$call_once@V_lambda_aedaab339d8e0eb587b5cf9f184a02cf_@@$$V@std@@YAXAEAUonce_flag@0@$$QEAV_lamb.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@_KG@Z @ 0x18030E898 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@_KG@Z.c)
 *     ??C?$tip_test@V?$merged_data@U_tip_ScannerTest@details@MaliciousTextScanning@@U123@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_ScannerTest@details@MaliciousTextScanning@@U123@@details@tip2@@@1@XZ @ 0x18030F1E8 (--C-$tip_test@V-$merged_data@U_tip_ScannerTest@details@MaliciousTextScanning@@U123@@details@tip2.c)
 *     MaliciousTextScanning::details::GetLoadFailureReason @ 0x180312854 (MaliciousTextScanning--details--GetLoadFailureReason.c)
 */

// Hidden C++ exception states: #wind=2
_OWORD *__fastcall MaliciousTextScanning::Scanner::GetClipboardBrowserSource(void *a1, _OWORD *a2)
{
  struct MaliciousTextScanning::details::KnownBrowserClipboardFormat near **v4; // rsi
  char v5; // r13
  HANDLE ClipboardData; // r12
  __int64 v7; // rcx
  CHAR *v8; // rbx
  int v9; // ebx
  char *v10; // rcx
  DWORD LastError; // ebx
  __int64 v12; // rcx
  int LoadFailureReason; // ebx
  char *v14; // rcx
  int v15; // r14d
  int v16; // eax
  int cchWideChar; // esi
  WCHAR *lpWideCharStr; // r9
  void *v20; // [rsp+30h] [rbp-39h] BYREF
  void *v21; // [rsp+38h] [rbp-31h] BYREF
  void *v22; // [rsp+40h] [rbp-29h] BYREF
  void *v23; // [rsp+48h] [rbp-21h] BYREF
  LPCCH lpMultiByteStr; // [rsp+50h] [rbp-19h]
  void *v25; // [rsp+60h] [rbp-9h] BYREF
  LPWSTR v26[2]; // [rsp+68h] [rbp-1h] BYREF
  __m128i si128; // [rsp+78h] [rbp+Fh]

  v21 = a2;
  v20 = a1;
  std::call_once<_lambda_aedaab339d8e0eb587b5cf9f184a02cf_,>((__int64)a1, (MaliciousTextScanning::Scanner **)&v20);
  v4 = &MaliciousTextScanning::details::g_browserClipboardFormats;
  v5 = HIBYTE(v20);
  while ( 1 )
  {
    if ( v4 == (struct MaliciousTextScanning::details::KnownBrowserClipboardFormat near **)&`IconCacheLogging::StaticHandle::StaticHandle'::`2'::__hInner )
    {
      std::wstring::wstring((char **)a2, &pszStart);
      return a2;
    }
    if ( IsClipboardFormatAvailable(*((_DWORD *)v4 + 2)) )
      break;
LABEL_8:
    v4 += 2;
  }
  ClipboardData = GetClipboardData(*((_DWORD *)v4 + 2));
  if ( !ClipboardData )
  {
    LastError = GetLastError();
    *((_DWORD *)*tip2::tip_test<tip2::details::merged_data<MaliciousTextScanning::details::_tip_ScannerTest,MaliciousTextScanning::details::_tip_ScannerTest>>::operator->(
                   (void **)a1,
                   &v22)
    + 81) = LastError;
    tip2::test_data_control<tip2::details::merged_data<MaliciousTextScanning::details::_tip_ScannerTest,MaliciousTextScanning::details::_tip_ScannerTest>>::~test_data_control<tip2::details::merged_data<MaliciousTextScanning::details::_tip_ScannerTest,MaliciousTextScanning::details::_tip_ScannerTest>>((__int64 *)&v22);
    LOBYTE(v12) = ((char *)v4 - (char *)&MaliciousTextScanning::details::g_browserClipboardFormats) >> 4;
    LoadFailureReason = MaliciousTextScanning::details::GetLoadFailureReason(v12);
    v14 = (char *)*tip2::tip_test<tip2::details::merged_data<MaliciousTextScanning::details::_tip_ScannerTest,MaliciousTextScanning::details::_tip_ScannerTest>>::operator->(
                     (void **)a1,
                     &v21);
    *((_DWORD *)v14 + 79) = LoadFailureReason;
    v14[320] = 1;
    *(_WORD *)(v14 + 321) = *(_WORD *)((char *)&v22 + 5);
    v14[323] = HIBYTE(v22);
    tip2::test_data_control<tip2::details::merged_data<MaliciousTextScanning::details::_tip_ScannerTest,MaliciousTextScanning::details::_tip_ScannerTest>>::~test_data_control<tip2::details::merged_data<MaliciousTextScanning::details::_tip_ScannerTest,MaliciousTextScanning::details::_tip_ScannerTest>>((__int64 *)&v21);
    goto LABEL_8;
  }
  *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<MaliciousTextScanning::details::_tip_ScannerTest,MaliciousTextScanning::details::_tip_ScannerTest>>::operator->(
                (void **)a1,
                &v20)
  + 312) = ((char *)v4 - (char *)&MaliciousTextScanning::details::g_browserClipboardFormats) >> 4;
  tip2::test_data_control<tip2::details::merged_data<MaliciousTextScanning::details::_tip_ScannerTest,MaliciousTextScanning::details::_tip_ScannerTest>>::~test_data_control<tip2::details::merged_data<MaliciousTextScanning::details::_tip_ScannerTest,MaliciousTextScanning::details::_tip_ScannerTest>>((__int64 *)&v20);
  wil::unique_hglobal_locked::unique_hglobal_locked((wil::unique_hglobal_locked *)&v23, ClipboardData);
  v8 = (CHAR *)lpMultiByteStr;
  if ( !lpMultiByteStr )
  {
    LOBYTE(v7) = ((char *)v4 - (char *)&MaliciousTextScanning::details::g_browserClipboardFormats) >> 4;
    v9 = MaliciousTextScanning::details::GetLoadFailureReason(v7);
    v10 = (char *)*tip2::tip_test<tip2::details::merged_data<MaliciousTextScanning::details::_tip_ScannerTest,MaliciousTextScanning::details::_tip_ScannerTest>>::operator->(
                     (void **)a1,
                     &v25);
    *((_DWORD *)v10 + 79) = v9;
    v10[320] = 1;
    *(_WORD *)(v10 + 321) = *(_WORD *)((char *)&v20 + 5);
    v10[323] = v5;
    tip2::test_data_control<tip2::details::merged_data<MaliciousTextScanning::details::_tip_ScannerTest,MaliciousTextScanning::details::_tip_ScannerTest>>::~test_data_control<tip2::details::merged_data<MaliciousTextScanning::details::_tip_ScannerTest,MaliciousTextScanning::details::_tip_ScannerTest>>((__int64 *)&v25);
    wil::details::unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int GlobalUnlock(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int GlobalUnlock(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v23);
    goto LABEL_8;
  }
  *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<MaliciousTextScanning::details::_tip_ScannerTest,MaliciousTextScanning::details::_tip_ScannerTest>>::operator->(
                (void **)a1,
                &v21)
  + 306) = 1;
  tip2::test_data_control<tip2::details::merged_data<MaliciousTextScanning::details::_tip_ScannerTest,MaliciousTextScanning::details::_tip_ScannerTest>>::~test_data_control<tip2::details::merged_data<MaliciousTextScanning::details::_tip_ScannerTest,MaliciousTextScanning::details::_tip_ScannerTest>>((__int64 *)&v21);
  v15 = GlobalSize(ClipboardData);
  v16 = MultiByteToWideChar(0xFDE9u, 8u, v8, v15, 0LL, 0);
  cchWideChar = v16;
  if ( v16 <= 0 )
  {
    std::wstring::wstring((char **)a2, v8);
  }
  else
  {
    std::wstring::wstring(v26, v16);
    lpWideCharStr = (WCHAR *)v26;
    if ( si128.m128i_i64[1] > 7uLL )
      lpWideCharStr = v26[0];
    MultiByteToWideChar(0xFDE9u, 8u, v8, v15, lpWideCharStr, cchWideChar);
    *a2 = *(_OWORD *)v26;
    a2[1] = si128;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v26[0]) = 0;
    std::wstring::_Tidy_deallocate((char **)v26);
  }
  wil::details::unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int GlobalUnlock(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int GlobalUnlock(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v23);
  return a2;
}
