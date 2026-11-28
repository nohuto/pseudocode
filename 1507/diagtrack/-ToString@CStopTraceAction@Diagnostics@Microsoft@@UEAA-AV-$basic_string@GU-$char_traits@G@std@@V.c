/*
 * XREFs of ?ToString@CStopTraceAction@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800A75D0
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180007924 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@AEBV-$basic_string@GU-$char_t.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEBG@Z @ 0x180007A14 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEBG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18000AAF0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?StringFromGUID@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@@Z @ 0x18000F4CC (-StringFromGUID@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18001D214 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?ToString@IAction@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18005DED0 (-ToString@IAction@Diagnostics@Microsoft@@UEAA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocat.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Microsoft::Diagnostics::CStopTraceAction::ToString(__int64 a1, _QWORD *a2)
{
  _QWORD *v4; // rax
  __int64 appended; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  void **v8; // rbx
  __int64 v9; // rax
  __int64 v11; // [rsp+38h] [rbp-19h] BYREF
  void *v12[3]; // [rsp+40h] [rbp-11h] BYREF
  unsigned __int64 v13; // [rsp+58h] [rbp+7h]
  int v14; // [rsp+60h] [rbp+Fh]
  __int16 v15; // [rsp+64h] [rbp+13h]
  __int64 v16; // [rsp+68h] [rbp+17h]
  void *v17[3]; // [rsp+70h] [rbp+1Fh] BYREF
  unsigned __int64 v18; // [rsp+88h] [rbp+37h]

  v11 = 128LL;
  v13 = 7LL;
  v12[2] = 0LL;
  LOWORD(v12[0]) = 0;
  std::wstring::assign(v12, (char *)&psz, 0LL);
  v14 = 0;
  v15 = 32;
  v16 = 0LL;
  v4 = Microsoft::Diagnostics::IAction::ToString(a1, v17);
  appended = Microsoft::Diagnostics::CWideStringStream::AppendString((__int64)&v11, v4);
  Microsoft::Diagnostics::CWideStringStream::operator<<(appended, (char *)L"; ");
  if ( v18 >= 8 )
    operator delete(v17[0]);
  Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v11, (char *)L"StopTraceAction: ");
  v6 = Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v11, (char *)L"traceProfileHash=");
  v7 = Microsoft::Diagnostics::CWideStringStream::operator<<(v6, *(_QWORD *)(a1 + 152));
  Microsoft::Diagnostics::CWideStringStream::operator<<(v7, (char *)L", ");
  v8 = Microsoft::Diagnostics::Utils::StringFromGUID(v17, (IID *)(a1 + 136));
  v9 = Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v11, (char *)L"traceProfileScenarioId=");
  Microsoft::Diagnostics::CWideStringStream::AppendString(v9, v8);
  if ( v18 >= 8 )
    operator delete(v17[0]);
  std::wstring::wstring(a2, v12);
  if ( v13 >= 8 )
    operator delete(v12[0]);
  return a2;
}
