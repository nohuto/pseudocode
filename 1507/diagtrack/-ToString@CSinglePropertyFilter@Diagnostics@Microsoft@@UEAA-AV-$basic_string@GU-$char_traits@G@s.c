/*
 * XREFs of ?ToString@CSinglePropertyFilter@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800BA870
 * Callers:
 *     ??1?$ScopeExitFn@V_lambda_9823bf4cca873fd71897b7046f602e80_@@@details@wil@@QEAA@XZ @ 0x1800BAB4C (--1-$ScopeExitFn@V_lambda_9823bf4cca873fd71897b7046f602e80_@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180005928 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180007924 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@AEBV-$basic_string@GU-$char_t.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEBG@Z @ 0x180007A14 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEBG@Z.c)
 *     ?ConvertOperationToString@Utils@Diagnostics@Microsoft@@SAJW4FilterComparisonOperator@23@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000BE20 (-ConvertOperationToString@Utils@Diagnostics@Microsoft@@SAJW4FilterComparisonOperator@23@AEAV-$ba.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHPEBG@Z @ 0x180019F3C (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHPEBG@Z.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z @ 0x18001C560 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18001D214 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CSinglePropertyFilter::ToString(__int64 a1, __int64 a2)
{
  char v4; // al
  wchar_t *v5; // rdx
  __int64 v6; // rax
  _QWORD *v7; // rdi
  _QWORD *i; // rbx
  __int64 appended; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  unsigned int v13; // ebx
  __int64 *v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v19; // [rsp+38h] [rbp-29h] BYREF
  void *v20[3]; // [rsp+40h] [rbp-21h] BYREF
  unsigned __int64 v21; // [rsp+58h] [rbp-9h]
  int v22; // [rsp+60h] [rbp-1h]
  __int16 v23; // [rsp+64h] [rbp+3h]
  __int64 v24; // [rsp+68h] [rbp+7h]
  void *v25[2]; // [rsp+70h] [rbp+Fh] BYREF
  __int64 v26; // [rsp+80h] [rbp+1Fh]
  unsigned __int64 v27; // [rsp+88h] [rbp+27h]

  v19 = 128LL;
  v21 = 7LL;
  v20[2] = 0LL;
  LOWORD(v20[0]) = 0;
  std::wstring::assign(v20, (char *)&psz, 0LL);
  v22 = 0;
  v23 = 32;
  v24 = 0LL;
  if ( !*(_BYTE *)(a1 + 56) )
  {
    v4 = *(_BYTE *)(a1 + 57);
    if ( v4 )
    {
      if ( v4 != 1 )
        goto LABEL_8;
      v5 = L"(D:COUNT(";
    }
    else
    {
      v5 = L"(T:";
    }
    v6 = Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v19, (char *)v5);
    Microsoft::Diagnostics::CWideStringStream::AppendString(v6, (_QWORD *)(a1 + 64));
    goto LABEL_8;
  }
  Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v19, (char *)L"(S:");
LABEL_8:
  Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v19, (char *)L"[");
  v7 = *(_QWORD **)(a1 + 104);
  for ( i = *(_QWORD **)(a1 + 96); i != v7; i += 5 )
  {
    appended = Microsoft::Diagnostics::CWideStringStream::AppendString((__int64)&v19, i);
    v10 = Microsoft::Diagnostics::CWideStringStream::operator<<(appended, (char *)L"[");
    v11 = Microsoft::Diagnostics::CWideStringStream::operator<<(v10, i[4]);
    Microsoft::Diagnostics::CWideStringStream::operator<<(v11, (char *)L"].");
  }
  Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v19, (char *)L"]");
  if ( (unsigned int)std::wstring::compare((_QWORD *)(a1 + 120), &psz) )
  {
    v12 = Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v19, (char *)L"& ");
    Microsoft::Diagnostics::CWideStringStream::AppendString(v12, (_QWORD *)(a1 + 120));
  }
  v13 = *(_DWORD *)(a1 + 152);
  v14 = &v19;
  if ( v13 )
  {
    v15 = Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v19, (char *)L" ");
    v16 = Microsoft::Diagnostics::CWideStringStream::operator<<(v15, v13);
    v17 = Microsoft::Diagnostics::CWideStringStream::operator<<(v16, (char *)L" ");
    v14 = (__int64 *)Microsoft::Diagnostics::CWideStringStream::AppendString(v17, (_QWORD *)(a1 + 160));
  }
  Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)v14, (char *)L") ");
  v27 = 7LL;
  v26 = 0LL;
  LOWORD(v25[0]) = 0;
  Microsoft::Diagnostics::Utils::ConvertOperationToString(*(_DWORD *)(a1 + 192), v25);
  Microsoft::Diagnostics::CWideStringStream::AppendString((__int64)&v19, v25);
  Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v19, (char *)L" ");
  Microsoft::Diagnostics::CWideStringStream::AppendString((__int64)&v19, (_QWORD *)(a1 + 200));
  *(_QWORD *)(a2 + 24) = 7LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_WORD *)a2 = 0;
  std::wstring::assign((void **)a2, v20, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  if ( v27 >= 8 )
    operator delete(v25[0]);
  v27 = 7LL;
  v26 = 0LL;
  LOWORD(v25[0]) = 0;
  if ( v21 >= 8 )
    operator delete(v20[0]);
  return a2;
}
