/*
 * XREFs of ?GetClipboardBrowserSource@Scanner@MaliciousTextScanning@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 * Callers:
 *     ?TryScanClipboardForMaliciousWebContent@Scanner@MaliciousTextScanning@@QEAA?AUClipboardScanResult@2@XZ
 * Callees:
 *     ??$call_once@V_lambda_aedaab339d8e0eb587b5cf9f184a02cf_@@$$V@std@@YAXAEAUonce_flag@0@$$QEAV_lambda_aedaab339d8e0eb587b5cf9f184a02cf_@@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@_KG@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??0unique_hglobal_locked@wil@@QEAA@PEAX@Z
 *     ??1?$test_data_control@V?$merged_data@U_tip_ScannerTest@details@MaliciousTextScanning@@U123@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AHPEAX@Z$1?GlobalUnlock@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_ScannerTest@details@MaliciousTextScanning@@U123@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_ScannerTest@details@MaliciousTextScanning@@U123@@details@tip2@@@1@XZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     __security_check_cookie
 *     MaliciousTextScanning::details::GetLoadFailureReason
 */

// Hidden C++ exception states: #wind=2
__m128i *__fastcall MaliciousTextScanning::Scanner::GetClipboardBrowserSource(
        MaliciousTextScanning::Scanner *a1,
        __m128i *a2)
{
  struct MaliciousTextScanning::details::KnownBrowserClipboardFormat near **v4; // rsi
  char v5; // r13
  __int64 v6; // r14
  HANDLE ClipboardData; // r12
  __int64 v8; // rdx
  __int64 v9; // r8
  const char *v10; // r9
  CHAR *v11; // rbx
  int v12; // ebx
  volatile signed __int32 *v13; // rcx
  DWORD LastError; // ebx
  __int64 v15; // rdx
  __int64 v16; // r8
  const char *v17; // r9
  int LoadFailureReason; // ebx
  volatile signed __int32 *v19; // rcx
  int v20; // r14d
  int v21; // eax
  int cchWideChar; // esi
  WCHAR *lpWideCharStr; // r9
  MaliciousTextScanning::Scanner *v25; // [rsp+30h] [rbp-39h] BYREF
  __m128i *v26; // [rsp+38h] [rbp-31h] BYREF
  volatile signed __int32 *v27; // [rsp+40h] [rbp-29h] BYREF
  void *v28; // [rsp+48h] [rbp-21h] BYREF
  LPCCH lpMultiByteStr; // [rsp+50h] [rbp-19h]
  volatile signed __int32 *v30; // [rsp+60h] [rbp-9h] BYREF
  LPWSTR v31[2]; // [rsp+68h] [rbp-1h] BYREF
  __m128i si128; // [rsp+78h] [rbp+Fh]

  v26 = a2;
  v25 = a1;
  std::call_once<_lambda_aedaab339d8e0eb587b5cf9f184a02cf_,>((__int64)a1, &v25);
  v4 = &MaliciousTextScanning::details::g_browserClipboardFormats;
  v5 = HIBYTE(v25);
  while ( 1 )
  {
    if ( v4 == (struct MaliciousTextScanning::details::KnownBrowserClipboardFormat near **)&`IconCacheLogging::StaticHandle::StaticHandle'::`2'::__hInner )
    {
      std::wstring::wstring(a2, &pszStart);
      return a2;
    }
    if ( IsClipboardFormatAvailable(*((_DWORD *)v4 + 2)) )
    {
      break;
    }
LABEL_8:
    v4 += 2;
  }
  v6 = ((char *)v4 - (char *)&MaliciousTextScanning::details::g_browserClipboardFormats) >> 4;
  ClipboardData = GetClipboardData(*((_DWORD *)v4 + 2));
  if ( !ClipboardData )
  {
    LastError = GetLastError();
    *((_DWORD *)*tip2::tip_test<tip2::details::merged_data<MaliciousTextScanning::details::_tip_ScannerTest,MaliciousTextScanning::details::_tip_ScannerTest>>::operator->(
                   (volatile signed __int32 **)a1,
                   &v27)
    + 81) = LastError;
    tip2::test_data_control<tip2::details::merged_data<MaliciousTextScanning::details::_tip_ScannerTest,MaliciousTextScanning::details::_tip_ScannerTest>>::~test_data_control<tip2::details::merged_data<MaliciousTextScanning::details::_tip_ScannerTest,MaliciousTextScanning::details::_tip_ScannerTest>>(&v27);
    LoadFailureReason = MaliciousTextScanning::details::GetLoadFailureReason(v6, v15, v16, v17);
    v19 = *tip2::tip_test<tip2::details::merged_data<MaliciousTextScanning::details::_tip_ScannerTest,MaliciousTextScanning::details::_tip_ScannerTest>>::operator->(
             (volatile signed __int32 **)a1,
             (volatile signed __int32 **)&v26);
    *((_DWORD *)v19 + 79) = LoadFailureReason;
    *((_BYTE *)v19 + 320) = 1;
    *(_WORD *)((char *)v19 + 321) = *(_WORD *)((char *)&v27 + 5);
    *((_BYTE *)v19 + 323) = HIBYTE(v27);
    tip2::test_data_control<tip2::details::merged_data<MaliciousTextScanning::details::_tip_ScannerTest,MaliciousTextScanning::details::_tip_ScannerTest>>::~test_data_control<tip2::details::merged_data<MaliciousTextScanning::details::_tip_ScannerTest,MaliciousTextScanning::details::_tip_ScannerTest>>((volatile signed __int32 **)&v26);
    goto LABEL_8;
  }
  *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<MaliciousTextScanning::details::_tip_ScannerTest,MaliciousTextScanning::details::_tip_ScannerTest>>::operator->(
                (volatile signed __int32 **)a1,
                (volatile signed __int32 **)&v25)
  + 312) = v6;
  tip2::test_data_control<tip2::details::merged_data<MaliciousTextScanning::details::_tip_ScannerTest,MaliciousTextScanning::details::_tip_ScannerTest>>::~test_data_control<tip2::details::merged_data<MaliciousTextScanning::details::_tip_ScannerTest,MaliciousTextScanning::details::_tip_ScannerTest>>((volatile signed __int32 **)&v25);
  wil::unique_hglobal_locked::unique_hglobal_locked((wil::unique_hglobal_locked *)&v28, ClipboardData);
  v11 = (CHAR *)lpMultiByteStr;
  if ( !lpMultiByteStr )
  {
    v12 = MaliciousTextScanning::details::GetLoadFailureReason(v6, v8, v9, v10);
    v13 = *tip2::tip_test<tip2::details::merged_data<MaliciousTextScanning::details::_tip_ScannerTest,MaliciousTextScanning::details::_tip_ScannerTest>>::operator->(
             (volatile signed __int32 **)a1,
             &v30);
    *((_DWORD *)v13 + 79) = v12;
    *((_BYTE *)v13 + 320) = 1;
    *(_WORD *)((char *)v13 + 321) = *(_WORD *)((char *)&v25 + 5);
    *((_BYTE *)v13 + 323) = v5;
    tip2::test_data_control<tip2::details::merged_data<MaliciousTextScanning::details::_tip_ScannerTest,MaliciousTextScanning::details::_tip_ScannerTest>>::~test_data_control<tip2::details::merged_data<MaliciousTextScanning::details::_tip_ScannerTest,MaliciousTextScanning::details::_tip_ScannerTest>>(&v30);
    wil::details::unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int GlobalUnlock(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int GlobalUnlock(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v28);
    goto LABEL_8;
  }
  *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<MaliciousTextScanning::details::_tip_ScannerTest,MaliciousTextScanning::details::_tip_ScannerTest>>::operator->(
                (volatile signed __int32 **)a1,
                (volatile signed __int32 **)&v26)
  + 306) = 1;
  tip2::test_data_control<tip2::details::merged_data<MaliciousTextScanning::details::_tip_ScannerTest,MaliciousTextScanning::details::_tip_ScannerTest>>::~test_data_control<tip2::details::merged_data<MaliciousTextScanning::details::_tip_ScannerTest,MaliciousTextScanning::details::_tip_ScannerTest>>((volatile signed __int32 **)&v26);
  v20 = GlobalSize(ClipboardData);
  v21 = MultiByteToWideChar(0xFDE9u, 8u, v11, v20, 0LL, 0);
  cchWideChar = v21;
  if ( v21 <= 0 )
  {
    std::wstring::wstring(a2, v11);
  }
  else
  {
    std::wstring::wstring(v31, v21);
    lpWideCharStr = (WCHAR *)v31;
    if ( si128.m128i_i64[1] > 7uLL )
    {
      lpWideCharStr = v31[0];
    }
    MultiByteToWideChar(0xFDE9u, 8u, v11, v20, lpWideCharStr, cchWideChar);
    *a2 = *(__m128i *)v31;
    a2[1] = si128;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v31[0]) = 0;
    std::wstring::_Tidy_deallocate((char **)v31);
  }
  wil::details::unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int GlobalUnlock(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int GlobalUnlock(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v28);
  return a2;
}
