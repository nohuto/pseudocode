/*
 * XREFs of ?ToString@CGetFileAction@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800993A0
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180007924 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@AEBV-$basic_string@GU-$char_t.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEBG@Z @ 0x180007A14 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEBG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18000AAF0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?ToString@IAction@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18005DED0 (-ToString@IAction@Diagnostics@Microsoft@@UEAA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocat.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Microsoft::Diagnostics::CGetFileAction::ToString(__int64 a1, _QWORD *a2)
{
  _QWORD *v4; // rax
  __int64 appended; // rax
  __int64 v6; // rax
  __int64 v8; // [rsp+38h] [rbp-19h] BYREF
  void *v9[3]; // [rsp+40h] [rbp-11h] BYREF
  unsigned __int64 v10; // [rsp+58h] [rbp+7h]
  int v11; // [rsp+60h] [rbp+Fh]
  __int16 v12; // [rsp+64h] [rbp+13h]
  __int64 v13; // [rsp+68h] [rbp+17h]
  void *v14[4]; // [rsp+70h] [rbp+1Fh] BYREF

  v8 = 128LL;
  v10 = 7LL;
  v9[2] = 0LL;
  LOWORD(v9[0]) = 0;
  std::wstring::assign(v9, (char *)&psz, 0LL);
  v11 = 0;
  v12 = 32;
  v13 = 0LL;
  v4 = Microsoft::Diagnostics::IAction::ToString(a1, v14);
  appended = Microsoft::Diagnostics::CWideStringStream::AppendString((__int64)&v8, v4);
  Microsoft::Diagnostics::CWideStringStream::operator<<(appended, (char *)L"; ");
  if ( v14[3] >= (void *)8 )
    operator delete(v14[0]);
  Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v8, (char *)L"GetFileAction: ");
  v6 = Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v8, (char *)L"filePath=");
  Microsoft::Diagnostics::CWideStringStream::AppendString(v6, (_QWORD *)(a1 + 136));
  std::wstring::wstring(a2, v9);
  if ( v10 >= 8 )
    operator delete(v9[0]);
  return a2;
}
