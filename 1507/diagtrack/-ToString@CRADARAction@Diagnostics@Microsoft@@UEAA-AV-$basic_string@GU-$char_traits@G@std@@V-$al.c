/*
 * XREFs of ?ToString@CRADARAction@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800AD2D0
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180007924 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@AEBV-$basic_string@GU-$char_t.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEBG@Z @ 0x180007A14 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEBG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18000AAF0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18001D214 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?ToString@IAction@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18005DED0 (-ToString@IAction@Diagnostics@Microsoft@@UEAA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocat.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Microsoft::Diagnostics::CRADARAction::ToString(__int64 a1, _QWORD *a2)
{
  _QWORD *v4; // rax
  __int64 appended; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v9; // [rsp+38h] [rbp-19h] BYREF
  void *v10[3]; // [rsp+40h] [rbp-11h] BYREF
  unsigned __int64 v11; // [rsp+58h] [rbp+7h]
  int v12; // [rsp+60h] [rbp+Fh]
  __int16 v13; // [rsp+64h] [rbp+13h]
  __int64 v14; // [rsp+68h] [rbp+17h]
  void *v15[4]; // [rsp+70h] [rbp+1Fh] BYREF

  v9 = 128LL;
  v11 = 7LL;
  v10[2] = 0LL;
  LOWORD(v10[0]) = 0;
  std::wstring::assign(v10, (char *)&psz, 0LL);
  v12 = 0;
  v13 = 32;
  v14 = 0LL;
  v4 = Microsoft::Diagnostics::IAction::ToString(a1, v15);
  appended = Microsoft::Diagnostics::CWideStringStream::AppendString((__int64)&v9, v4);
  Microsoft::Diagnostics::CWideStringStream::operator<<(appended, (char *)L"; ");
  if ( v15[3] >= (void *)8 )
    operator delete(v15[0]);
  Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v9, (char *)L"RADARAction: ");
  v6 = Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v9, (char *)L"processId = ");
  Microsoft::Diagnostics::CWideStringStream::AppendString(v6, (_QWORD *)(a1 + 136));
  v7 = Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v9, (char *)L"waitTimeMin = ");
  Microsoft::Diagnostics::CWideStringStream::operator<<(v7, *(_QWORD *)(a1 + 168));
  std::wstring::wstring(a2, v10);
  if ( v11 >= 8 )
    operator delete(v10[0]);
  return a2;
}
