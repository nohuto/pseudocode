/*
 * XREFs of ?InitializeBrowserClipboardFormats@Scanner@MaliciousTextScanning@@AEAAXXZ
 * Callers:
 *     ??$call_once@V_lambda_aedaab339d8e0eb587b5cf9f184a02cf_@@$$V@std@@YAXAEAUonce_flag@0@$$QEAV_lambda_aedaab339d8e0eb587b5cf9f184a02cf_@@@Z
 * Callees:
 *     ?complete_and_fail@?$tip_test@V?$merged_data@U_tip_ScannerTest@details@MaliciousTextScanning@@U123@@details@tip2@@@tip2@@QEAAXGPEBD@Z
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 */

void __fastcall MaliciousTextScanning::Scanner::InitializeBrowserClipboardFormats(MaliciousTextScanning::Scanner *this)
{
  struct MaliciousTextScanning::details::KnownBrowserClipboardFormat near **i; // rbx
  UINT v3; // eax
  const char *v4; // rdx
  const char *v5; // r9
  __int64 v6; // rbx
  tip2::details *v7; // rax
  __int16 v8; // dx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  for ( i = &MaliciousTextScanning::details::g_browserClipboardFormats;
        i != (struct MaliciousTextScanning::details::KnownBrowserClipboardFormat near **)&`IconCacheLogging::StaticHandle::StaticHandle'::`2'::__hInner;
        i += 2 )
  {
    v3 = RegisterClipboardFormatW((LPCWSTR)*i);
    if ( !v3 )
    {
      v6 = ((char *)i - (char *)&MaliciousTextScanning::details::g_browserClipboardFormats) >> 4;
      switch ( (_BYTE)v6 )
      {
        case 0:
          v7 = tip2::details::reason_string(
                 (tip2::details *)"ScannerTest::reason::clipboard_format_registration_chromium",
                 v4);
          v8 = 1;
          goto LABEL_11;
        case 1:
          v7 = tip2::details::reason_string(
                 (tip2::details *)"ScannerTest::reason::clipboard_format_registration_firefox",
                 v4);
          v8 = 2;
          goto LABEL_11;
        case 2:
          v7 = tip2::details::reason_string(
                 (tip2::details *)"ScannerTest::reason::clipboard_format_registration_ie",
                 v4);
          v8 = 3;
LABEL_11:
          tip2::tip_test<tip2::details::merged_data<MaliciousTextScanning::details::_tip_ScannerTest,MaliciousTextScanning::details::_tip_ScannerTest>>::complete_and_fail(
            (__int64 *)this,
            v8,
            (__int64)v7);
          break;
      }
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x17C,
        (__int64)"shell\\shell32\\MaliciousTextScanning.h",
        v5);
    }
    *((_DWORD *)i + 2) = v3;
  }
}
