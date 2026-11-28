/*
 * XREFs of ?evaluate@_tip_ScannerTest@details@MaliciousTextScanning@@QEAAXXZ @ 0x180317904
 * Callers:
 *     ?evaluate@?$merged_data@U_tip_ScannerTest@details@MaliciousTextScanning@@U123@@details@tip2@@EEAAXXZ @ 0x1803177C0 (-evaluate@-$merged_data@U_tip_ScannerTest@details@MaliciousTextScanning@@U123@@details@tip2@@EEA.c)
 * Callees:
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z @ 0x18014A418 (-reason_string@details@tip2@@YAPEBDPEBD@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1802BCB2C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_57437827@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1803170BC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_57437827@@@details@wil@@QEAA_NW4R.c)
 *     ?value@?$optional@W4reason@_tip_ScannerTest@details@MaliciousTextScanning@@@std@@QEGAAAEAW4reason@_tip_ScannerTest@details@MaliciousTextScanning@@XZ @ 0x180318820 (-value@-$optional@W4reason@_tip_ScannerTest@details@MaliciousTextScanning@@@std@@QEGAAAEAW4reaso.c)
 */

void __fastcall MaliciousTextScanning::details::_tip_ScannerTest::evaluate(
        MaliciousTextScanning::details::_tip_ScannerTest *this)
{
  const char *v2; // rdx
  __int64 v3; // r8
  _DWORD *v4; // rax
  const char *v5; // r9
  const char *v6; // rdx
  tip2::details *v7; // rax
  __int64 v8; // rcx
  __int16 v9; // r8
  tip2::details *v10; // rax
  __int64 v11; // r8
  char v12; // r9
  char v13; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_57437827>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_57437827>::GetImpl'::`2'::impl);
  v3 = *((_QWORD *)this + 1);
  if ( *(_QWORD *)(v3 + 80) )
  {
    if ( !*(_BYTE *)(v3 + 152) )
    {
      *(_WORD *)(v3 + 154) = 0x4000;
LABEL_4:
      *(_BYTE *)(v3 + 152) = 3;
      *(_QWORD *)(v3 + 160) = 0LL;
      return;
    }
    return;
  }
  if ( (*(_DWORD *)(v3 + 56) & 0x200) != 0 )
  {
    if ( *((_BYTE *)this + 64) && !*((_BYTE *)this + 50) )
    {
      v4 = (_DWORD *)std::optional<enum MaliciousTextScanning::details::_tip_ScannerTest::reason>::value((char *)this + 60);
      if ( *v4 == 4 )
      {
        v7 = tip2::details::reason_string(
               (tip2::details *)"reason::clipboard_format_load_chromium",
               (const char *)(unsigned int)(*v4 - 4));
        v8 = *((_QWORD *)this + 1);
        if ( *(_BYTE *)(v8 + 152) )
          return;
        *(_WORD *)(v8 + 154) = v9;
      }
      else
      {
        v6 = (const char *)(unsigned int)(*v4 - 5);
        if ( *v4 == 5 )
        {
          v7 = tip2::details::reason_string((tip2::details *)"reason::clipboard_format_load_firefox", v6);
          v8 = *((_QWORD *)this + 1);
          if ( *(_BYTE *)(v8 + 152) )
            return;
          *(_WORD *)(v8 + 154) = 5;
        }
        else
        {
          if ( *v4 != 6 )
            wil::details::in1diag3::_FailFast_Unexpected(
              retaddr,
              186LL,
              (__int64)"shell\\shell32\\MaliciousTextScanning.h",
              v5);
          v7 = tip2::details::reason_string((tip2::details *)"reason::clipboard_format_load_ie", v6);
          v8 = *((_QWORD *)this + 1);
          if ( *(_BYTE *)(v8 + 152) )
            return;
          *(_WORD *)(v8 + 154) = 6;
        }
      }
      *(_BYTE *)(v8 + 152) = 3;
      *(_QWORD *)(v8 + 160) = v7;
      return;
    }
    if ( *((int *)this + 13) < 0x8000 )
    {
      v10 = tip2::details::reason_string((tip2::details *)"reason::no_malicious_content_detected", v2);
      if ( *(_BYTE *)(v11 + 152) )
        return;
      if ( v13 )
      {
        *(_BYTE *)(v11 + 152) = 2;
        *(_WORD *)(v11 + 154) = 10;
        goto LABEL_30;
      }
      *(_WORD *)(v11 + 154) = 10;
    }
    else
    {
      v10 = tip2::details::reason_string((tip2::details *)"reason::malicious_content_detected", v2);
      if ( *(_BYTE *)(v11 + 152) )
        return;
      if ( v12 )
      {
        *(_BYTE *)(v11 + 152) = 2;
        *(_WORD *)(v11 + 154) = 9;
LABEL_30:
        *(_QWORD *)(v11 + 160) = v10;
        return;
      }
      *(_WORD *)(v11 + 154) = 9;
    }
    *(_BYTE *)(v11 + 152) = 1;
    goto LABEL_30;
  }
  if ( !*(_BYTE *)(v3 + 152) )
  {
    *(_WORD *)(v3 + 154) = 16385;
    goto LABEL_4;
  }
}
