/*
 * XREFs of ?ToString@CDualPropertyFilter@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800B4CD0
 * Callers:
 *     ??1?$ScopeExitFn@V_lambda_b12425cc6b5f89670c5dbf45649c148d_@@@details@wil@@QEAA@XZ @ 0x1800B52CC (--1-$ScopeExitFn@V_lambda_b12425cc6b5f89670c5dbf45649c148d_@@@details@wil@@QEAA@XZ.c)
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
__int64 __fastcall Microsoft::Diagnostics::CDualPropertyFilter::ToString(__int64 a1, __int64 a2)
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
  char v18; // al
  wchar_t *v19; // rdx
  __int64 v20; // rax
  _QWORD *v21; // rdi
  _QWORD *j; // rbx
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rax
  unsigned int v27; // ebx
  __int64 *v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // rax
  __int64 v33; // [rsp+38h] [rbp-29h] BYREF
  void *v34[3]; // [rsp+40h] [rbp-21h] BYREF
  unsigned __int64 v35; // [rsp+58h] [rbp-9h]
  int v36; // [rsp+60h] [rbp-1h]
  __int16 v37; // [rsp+64h] [rbp+3h]
  __int64 v38; // [rsp+68h] [rbp+7h]
  void *v39[2]; // [rsp+70h] [rbp+Fh] BYREF
  __int64 v40; // [rsp+80h] [rbp+1Fh]
  unsigned __int64 v41; // [rsp+88h] [rbp+27h]

  v33 = 128LL;
  v35 = 7LL;
  v34[2] = 0LL;
  LOWORD(v34[0]) = 0;
  std::wstring::assign(v34, (char *)&psz, 0LL);
  v36 = 0;
  v37 = 32;
  v38 = 0LL;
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
    v6 = Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v33, (char *)v5);
    Microsoft::Diagnostics::CWideStringStream::AppendString(v6, (_QWORD *)(a1 + 64));
    goto LABEL_8;
  }
  Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v33, (char *)L"(S:");
LABEL_8:
  Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v33, (char *)L"[");
  v7 = *(_QWORD **)(a1 + 104);
  for ( i = *(_QWORD **)(a1 + 96); i != v7; i += 5 )
  {
    appended = Microsoft::Diagnostics::CWideStringStream::AppendString((__int64)&v33, i);
    v10 = Microsoft::Diagnostics::CWideStringStream::operator<<(appended, (char *)L"[");
    v11 = Microsoft::Diagnostics::CWideStringStream::operator<<(v10, i[4]);
    Microsoft::Diagnostics::CWideStringStream::operator<<(v11, (char *)L"].");
  }
  Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v33, (char *)L"]");
  if ( (unsigned int)std::wstring::compare((_QWORD *)(a1 + 120), &psz) )
  {
    v12 = Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v33, (char *)L"& ");
    Microsoft::Diagnostics::CWideStringStream::AppendString(v12, (_QWORD *)(a1 + 120));
  }
  v13 = *(_DWORD *)(a1 + 152);
  v14 = &v33;
  if ( v13 )
  {
    v15 = Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v33, (char *)L" ");
    v16 = Microsoft::Diagnostics::CWideStringStream::operator<<(v15, v13);
    v17 = Microsoft::Diagnostics::CWideStringStream::operator<<(v16, (char *)L" ");
    v14 = (__int64 *)Microsoft::Diagnostics::CWideStringStream::AppendString(v17, (_QWORD *)(a1 + 160));
  }
  Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)v14, (char *)L") ");
  v41 = 7LL;
  v40 = 0LL;
  LOWORD(v39[0]) = 0;
  Microsoft::Diagnostics::Utils::ConvertOperationToString(*(_DWORD *)(a1 + 192), v39);
  Microsoft::Diagnostics::CWideStringStream::AppendString((__int64)&v33, v39);
  Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v33, (char *)L" ");
  if ( !*(_BYTE *)(a1 + 196) )
  {
    v18 = *(_BYTE *)(a1 + 197);
    if ( v18 )
    {
      if ( v18 != 1 )
        goto LABEL_22;
      v19 = L"(D:COUNT(";
    }
    else
    {
      v19 = L"(T:";
    }
    v20 = Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v33, (char *)v19);
    Microsoft::Diagnostics::CWideStringStream::AppendString(v20, (_QWORD *)(a1 + 200));
    goto LABEL_22;
  }
  Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v33, (char *)L"(S:");
LABEL_22:
  Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v33, (char *)L"[");
  v21 = *(_QWORD **)(a1 + 240);
  for ( j = *(_QWORD **)(a1 + 232); j != v21; j += 5 )
  {
    v23 = Microsoft::Diagnostics::CWideStringStream::AppendString((__int64)&v33, j);
    v24 = Microsoft::Diagnostics::CWideStringStream::operator<<(v23, (char *)L"[");
    v25 = Microsoft::Diagnostics::CWideStringStream::operator<<(v24, j[4]);
    Microsoft::Diagnostics::CWideStringStream::operator<<(v25, (char *)L"].");
  }
  Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v33, (char *)L"]");
  if ( (unsigned int)std::wstring::compare((_QWORD *)(a1 + 256), &psz) )
  {
    v26 = Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v33, (char *)L"& ");
    Microsoft::Diagnostics::CWideStringStream::AppendString(v26, (_QWORD *)(a1 + 256));
  }
  v27 = *(_DWORD *)(a1 + 288);
  v28 = &v33;
  if ( v27 )
  {
    v29 = Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v33, (char *)L" ");
    v30 = Microsoft::Diagnostics::CWideStringStream::operator<<(v29, v27);
    v31 = Microsoft::Diagnostics::CWideStringStream::operator<<(v30, (char *)L" ");
    v28 = (__int64 *)Microsoft::Diagnostics::CWideStringStream::AppendString(v31, (_QWORD *)(a1 + 296));
  }
  Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)v28, (char *)L")");
  *(_QWORD *)(a2 + 24) = 7LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_WORD *)a2 = 0;
  std::wstring::assign((void **)a2, v34, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  if ( v41 >= 8 )
    operator delete(v39[0]);
  v41 = 7LL;
  v40 = 0LL;
  LOWORD(v39[0]) = 0;
  if ( v35 >= 8 )
    operator delete(v34[0]);
  return a2;
}
