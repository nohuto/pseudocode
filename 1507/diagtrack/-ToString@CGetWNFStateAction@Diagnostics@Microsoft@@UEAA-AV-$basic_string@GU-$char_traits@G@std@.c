/*
 * XREFs of ?ToString@CGetWNFStateAction@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800A4DE0
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180005928 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180007924 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@AEBV-$basic_string@GU-$char_t.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEBG@Z @ 0x180007A14 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEBG@Z.c)
 *     ?StringFromGUID@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@@Z @ 0x18000F4CC (-StringFromGUID@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z @ 0x18001C560 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18001D37C (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ?ToString@IAction@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18005DED0 (-ToString@IAction@Diagnostics@Microsoft@@UEAA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocat.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::CGetWNFStateAction::ToString(__int64 a1, __int64 a2)
{
  _QWORD *v4; // rax
  __int64 appended; // rax
  unsigned int v6; // ebx
  __int64 v7; // rax
  unsigned int *v8; // rbx
  __int64 v9; // r15
  unsigned __int64 v10; // rdi
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  void **v15; // rbx
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v20; // [rsp+38h] [rbp-29h] BYREF
  void *v21[3]; // [rsp+40h] [rbp-21h] BYREF
  unsigned __int64 v22; // [rsp+58h] [rbp-9h]
  int v23; // [rsp+60h] [rbp-1h]
  __int16 v24; // [rsp+64h] [rbp+3h]
  __int64 v25; // [rsp+68h] [rbp+7h]
  void *v26[3]; // [rsp+70h] [rbp+Fh] BYREF
  unsigned __int64 v27; // [rsp+88h] [rbp+27h]

  v20 = 128LL;
  v22 = 7LL;
  v21[2] = 0LL;
  LOWORD(v21[0]) = 0;
  std::wstring::assign(v21, (char *)&psz, 0LL);
  v23 = 0;
  v24 = 32;
  v25 = 0LL;
  v4 = Microsoft::Diagnostics::IAction::ToString(a1, v26);
  appended = Microsoft::Diagnostics::CWideStringStream::AppendString((__int64)&v20, v4);
  Microsoft::Diagnostics::CWideStringStream::operator<<(appended, (char *)L"; ");
  if ( v27 >= 8 )
    operator delete(v26[0]);
  v6 = *(unsigned __int8 *)(a1 + 136);
  v7 = Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v20, (char *)L"uploadAsHexString=");
  Microsoft::Diagnostics::CWideStringStream::operator<<(v7, v6);
  v8 = *(unsigned int **)(a1 + 144);
  v9 = 0LL;
  v10 = (unsigned __int64)(*(_QWORD *)(a1 + 152) - (_QWORD)v8 + 3LL) >> 2;
  if ( (unsigned __int64)v8 > *(_QWORD *)(a1 + 152) )
    v10 = 0LL;
  if ( v10 )
  {
    do
    {
      v11 = Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v20, (char *)L"wnfBufferType=");
      Microsoft::Diagnostics::CWideStringStream::operator<<(v11, *v8++);
      ++v9;
    }
    while ( v9 != v10 );
  }
  v12 = Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v20, (char *)L"wnfStateName=");
  v13 = Microsoft::Diagnostics::CWideStringStream::operator<<(v12, *(_DWORD *)(a1 + 168));
  v14 = Microsoft::Diagnostics::CWideStringStream::operator<<(v13, (char *)L" ");
  Microsoft::Diagnostics::CWideStringStream::operator<<(v14, *(_DWORD *)(a1 + 172));
  v15 = Microsoft::Diagnostics::Utils::StringFromGUID(v26, *(IID **)(a1 + 176));
  v16 = Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v20, (char *)L"wnfTypeId=");
  Microsoft::Diagnostics::CWideStringStream::AppendString(v16, v15);
  if ( v27 >= 8 )
    operator delete(v26[0]);
  v17 = Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v20, (char *)L"wnfExplicitScopeString=");
  Microsoft::Diagnostics::CWideStringStream::AppendString(v17, (_QWORD *)(a1 + 184));
  v18 = Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v20, (char *)L"wnfExplicitScopeType=");
  Microsoft::Diagnostics::CWideStringStream::operator<<(v18, *(_DWORD *)(a1 + 216));
  *(_QWORD *)(a2 + 24) = 7LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_WORD *)a2 = 0;
  std::wstring::assign((void **)a2, v21, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  if ( v22 >= 8 )
    operator delete(v21[0]);
  return a2;
}
