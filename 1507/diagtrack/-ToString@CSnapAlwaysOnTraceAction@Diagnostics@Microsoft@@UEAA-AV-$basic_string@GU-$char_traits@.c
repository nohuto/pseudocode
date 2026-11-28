/*
 * XREFs of ?ToString@CSnapAlwaysOnTraceAction@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800A5550
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180005928 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180007924 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@AEBV-$basic_string@GU-$char_t.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEBG@Z @ 0x180007A14 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEBG@Z.c)
 *     ?ToString@IAction@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18005DED0 (-ToString@IAction@Diagnostics@Microsoft@@UEAA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocat.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CSnapAlwaysOnTraceAction::ToString(__int64 a1, __int64 a2)
{
  _QWORD *v4; // rax
  __int64 appended; // rax
  __int64 v7; // [rsp+38h] [rbp-19h] BYREF
  void *v8[3]; // [rsp+40h] [rbp-11h] BYREF
  unsigned __int64 v9; // [rsp+58h] [rbp+7h]
  int v10; // [rsp+60h] [rbp+Fh]
  __int16 v11; // [rsp+64h] [rbp+13h]
  __int64 v12; // [rsp+68h] [rbp+17h]
  void *v13[4]; // [rsp+70h] [rbp+1Fh] BYREF

  v7 = 128LL;
  v9 = 7LL;
  v8[2] = 0LL;
  LOWORD(v8[0]) = 0;
  std::wstring::assign(v8, (char *)&psz, 0LL);
  v10 = 0;
  v11 = 32;
  v12 = 0LL;
  v4 = Microsoft::Diagnostics::IAction::ToString(a1, v13);
  appended = Microsoft::Diagnostics::CWideStringStream::AppendString((__int64)&v7, v4);
  Microsoft::Diagnostics::CWideStringStream::operator<<(appended, (char *)L"; ");
  if ( v13[3] >= (void *)8 )
    operator delete(v13[0]);
  Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v7, (char *)L"SnapAlwaysOnTraceAction: ");
  *(_QWORD *)(a2 + 24) = 7LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_WORD *)a2 = 0;
  std::wstring::assign((void **)a2, v8, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  if ( v9 >= 8 )
    operator delete(v8[0]);
  return a2;
}
