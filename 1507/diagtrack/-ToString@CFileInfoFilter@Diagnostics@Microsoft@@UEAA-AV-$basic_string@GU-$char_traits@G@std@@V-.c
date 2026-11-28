/*
 * XREFs of ?ToString@CFileInfoFilter@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800B6340
 * Callers:
 *     ?IsSatisfied@CFileInfoFilter@Diagnostics@Microsoft@@UEAA?AW4EvaluationOutcome@23@AEBV?$map@U?$pair@W4DataModelType@@_K@std@@HU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@H@std@@@2@@std@@@Z @ 0x1800B5860 (-IsSatisfied@CFileInfoFilter@Diagnostics@Microsoft@@UEAA-AW4EvaluationOutcome@23@AEBV-$map@U-$pa.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180007924 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@AEBV-$basic_string@GU-$char_t.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEBG@Z @ 0x180007A14 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEBG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18000AAF0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?ConvertOperationToString@Utils@Diagnostics@Microsoft@@SAJW4FilterComparisonOperator@23@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000BE20 (-ConvertOperationToString@Utils@Diagnostics@Microsoft@@SAJW4FilterComparisonOperator@23@AEAV-$ba.c)
 *     ?ConvertFileInfoPropertyToString@CFileInfoFilter@Diagnostics@Microsoft@@MEAAJW4FileInfoProperty@23@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800B6300 (-ConvertFileInfoPropertyToString@CFileInfoFilter@Diagnostics@Microsoft@@MEAAJW4FileInfoProperty@.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Microsoft::Diagnostics::CFileInfoFilter::ToString(__int64 a1, _QWORD *a2)
{
  __int64 v5; // [rsp+38h] [rbp-39h] BYREF
  void *v6[3]; // [rsp+40h] [rbp-31h] BYREF
  unsigned __int64 v7; // [rsp+58h] [rbp-19h]
  int v8; // [rsp+60h] [rbp-11h]
  __int16 v9; // [rsp+64h] [rbp-Dh]
  __int64 v10; // [rsp+68h] [rbp-9h]
  void *v11[2]; // [rsp+70h] [rbp-1h] BYREF
  __int64 v12; // [rsp+80h] [rbp+Fh]
  unsigned __int64 v13; // [rsp+88h] [rbp+17h]
  void *v14[3]; // [rsp+90h] [rbp+1Fh] BYREF
  unsigned __int64 v15; // [rsp+A8h] [rbp+37h]

  v5 = 128LL;
  v7 = 7LL;
  v6[2] = 0LL;
  LOWORD(v6[0]) = 0;
  std::wstring::assign(v6, (char *)&psz, 0LL);
  v8 = 0;
  v9 = 32;
  v10 = 0LL;
  Microsoft::Diagnostics::CWideStringStream::AppendString((__int64)&v5, (_QWORD *)(a1 + 56));
  if ( (unsigned int)(*(_DWORD *)(a1 + 124) - 11) > 1 )
  {
    Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v5, (char *)L"[");
    v15 = 7LL;
    v14[2] = 0LL;
    LOWORD(v14[0]) = 0;
    Microsoft::Diagnostics::CFileInfoFilter::ConvertFileInfoPropertyToString(a1, *(_DWORD *)(a1 + 120), v14);
    Microsoft::Diagnostics::CWideStringStream::AppendString((__int64)&v5, v14);
    Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v5, (char *)L"] ");
    if ( v15 >= 8 )
      operator delete(v14[0]);
  }
  v13 = 7LL;
  v12 = 0LL;
  LOWORD(v11[0]) = 0;
  Microsoft::Diagnostics::Utils::ConvertOperationToString(*(_DWORD *)(a1 + 124), v11);
  Microsoft::Diagnostics::CWideStringStream::AppendString((__int64)&v5, v11);
  if ( (unsigned int)(*(_DWORD *)(a1 + 124) - 11) > 1 )
  {
    Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v5, (char *)L" ");
    Microsoft::Diagnostics::CWideStringStream::AppendString((__int64)&v5, (_QWORD *)(a1 + 88));
  }
  std::wstring::wstring(a2, v6);
  if ( v13 >= 8 )
    operator delete(v11[0]);
  v13 = 7LL;
  v12 = 0LL;
  LOWORD(v11[0]) = 0;
  if ( v7 >= 8 )
    operator delete(v6[0]);
  return a2;
}
