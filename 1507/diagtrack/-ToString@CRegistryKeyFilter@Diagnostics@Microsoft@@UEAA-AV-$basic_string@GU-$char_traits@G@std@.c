/*
 * XREFs of ?ToString@CRegistryKeyFilter@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800B7B60
 * Callers:
 *     ??1?$ScopeExitFn@V_lambda_5ad487540da3884f91ec97a5d2574c70_@@@details@wil@@QEAA@XZ @ 0x1800B7DFC (--1-$ScopeExitFn@V_lambda_5ad487540da3884f91ec97a5d2574c70_@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180005928 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180007924 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@AEBV-$basic_string@GU-$char_t.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEBG@Z @ 0x180007A14 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEBG@Z.c)
 *     ?ConvertOperationToString@Utils@Diagnostics@Microsoft@@SAJW4FilterComparisonOperator@23@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000BE20 (-ConvertOperationToString@Utils@Diagnostics@Microsoft@@SAJW4FilterComparisonOperator@23@AEAV-$ba.c)
 *     ?ConvertRegistryTypeToString@Utils@Diagnostics@Microsoft@@SAJAEAKAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000D1DC (-ConvertRegistryTypeToString@Utils@Diagnostics@Microsoft@@SAJAEAKAEAV-$basic_string@GU-$char_tra.c)
 *     ?GetStringFromHive@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAUHKEY__@@_N@Z @ 0x180010E80 (-GetStringFromHive@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$al.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHPEBG@Z @ 0x180019F3C (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHPEBG@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::CRegistryKeyFilter::ToString(__int64 a1, __int64 a2)
{
  _QWORD *StringFromHive; // rax
  __int64 appended; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v11; // [rsp+38h] [rbp-49h] BYREF
  void *v12[3]; // [rsp+40h] [rbp-41h] BYREF
  unsigned __int64 v13; // [rsp+58h] [rbp-29h]
  int v14; // [rsp+60h] [rbp-21h]
  __int16 v15; // [rsp+64h] [rbp-1Dh]
  __int64 v16; // [rsp+68h] [rbp-19h]
  void *v17[2]; // [rsp+70h] [rbp-11h] BYREF
  __int64 v18; // [rsp+80h] [rbp-1h]
  unsigned __int64 v19; // [rsp+88h] [rbp+7h]
  void *v20[3]; // [rsp+90h] [rbp+Fh] BYREF
  unsigned __int64 v21; // [rsp+A8h] [rbp+27h]

  v11 = 128LL;
  v13 = 7LL;
  v12[2] = 0LL;
  LOWORD(v12[0]) = 0;
  std::wstring::assign(v12, (char *)&psz, 0LL);
  v14 = 0;
  v15 = 32;
  v16 = 0LL;
  StringFromHive = (_QWORD *)Microsoft::Diagnostics::Utils::GetStringFromHive((__int64)v20, *(_QWORD *)(a1 + 56), 0);
  appended = Microsoft::Diagnostics::CWideStringStream::AppendString((__int64)&v11, StringFromHive);
  Microsoft::Diagnostics::CWideStringStream::operator<<(appended, (char *)L"\\");
  if ( v21 >= 8 )
    operator delete(v20[0]);
  Microsoft::Diagnostics::CWideStringStream::AppendString((__int64)&v11, (_QWORD *)(a1 + 64));
  Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v11, (char *)L" ");
  if ( (unsigned int)std::wstring::compare((_QWORD *)(a1 + 96), &psz) )
  {
    v21 = 7LL;
    v20[2] = 0LL;
    LOWORD(v20[0]) = 0;
    Microsoft::Diagnostics::Utils::ConvertRegistryTypeToString((_DWORD *)(a1 + 128), v20);
    v6 = Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v11, (char *)L"[");
    v7 = Microsoft::Diagnostics::CWideStringStream::AppendString(v6, (_QWORD *)(a1 + 96));
    v8 = Microsoft::Diagnostics::CWideStringStream::operator<<(v7, (char *)L" : ");
    v9 = Microsoft::Diagnostics::CWideStringStream::AppendString(v8, v20);
    Microsoft::Diagnostics::CWideStringStream::operator<<(v9, (char *)L"] ");
    if ( v21 >= 8 )
      operator delete(v20[0]);
  }
  v19 = 7LL;
  v18 = 0LL;
  LOWORD(v17[0]) = 0;
  Microsoft::Diagnostics::Utils::ConvertOperationToString(*(_DWORD *)(a1 + 132), v17);
  Microsoft::Diagnostics::CWideStringStream::AppendString((__int64)&v11, v17);
  if ( (unsigned int)(*(_DWORD *)(a1 + 132) - 11) > 1 )
  {
    Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v11, (char *)L" ");
    Microsoft::Diagnostics::CWideStringStream::AppendString((__int64)&v11, (_QWORD *)(a1 + 136));
  }
  *(_QWORD *)(a2 + 24) = 7LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_WORD *)a2 = 0;
  std::wstring::assign((void **)a2, v12, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  if ( v19 >= 8 )
    operator delete(v17[0]);
  v19 = 7LL;
  v18 = 0LL;
  LOWORD(v17[0]) = 0;
  if ( v13 >= 8 )
    operator delete(v12[0]);
  return a2;
}
