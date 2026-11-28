/*
 * XREFs of ?ToString@CStartTraceAction@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800A6F60
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180007924 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@AEBV-$basic_string@GU-$char_t.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEBG@Z @ 0x180007A14 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEBG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18000AAF0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18001D214 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18001D37C (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ?ToString@IAction@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18005DED0 (-ToString@IAction@Diagnostics@Microsoft@@UEAA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocat.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Microsoft::Diagnostics::CStartTraceAction::ToString(__int64 a1, _QWORD *a2)
{
  _QWORD *v4; // rax
  __int64 appended; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v12; // [rsp+38h] [rbp-19h] BYREF
  void *v13[3]; // [rsp+40h] [rbp-11h] BYREF
  unsigned __int64 v14; // [rsp+58h] [rbp+7h]
  int v15; // [rsp+60h] [rbp+Fh]
  __int16 v16; // [rsp+64h] [rbp+13h]
  __int64 v17; // [rsp+68h] [rbp+17h]
  void *v18[4]; // [rsp+70h] [rbp+1Fh] BYREF

  v12 = 128LL;
  v14 = 7LL;
  v13[2] = 0LL;
  LOWORD(v13[0]) = 0;
  std::wstring::assign(v13, (char *)&psz, 0LL);
  v15 = 0;
  v16 = 32;
  v17 = 0LL;
  v4 = Microsoft::Diagnostics::IAction::ToString(a1, v18);
  appended = Microsoft::Diagnostics::CWideStringStream::AppendString((__int64)&v12, v4);
  Microsoft::Diagnostics::CWideStringStream::operator<<(appended, (char *)L"; ");
  if ( v18[3] >= (void *)8 )
    operator delete(v18[0]);
  Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v12, (char *)L"StartTraceAction: ");
  v6 = Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v12, (char *)L"traceProfileHash=");
  v7 = Microsoft::Diagnostics::CWideStringStream::operator<<(v6, *(_QWORD *)(a1 + 136));
  Microsoft::Diagnostics::CWideStringStream::operator<<(v7, (char *)L", ");
  v8 = Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v12, (char *)L"maximumDurationSec=");
  v9 = Microsoft::Diagnostics::CWideStringStream::operator<<(v8, *(_DWORD *)(a1 + 144));
  Microsoft::Diagnostics::CWideStringStream::operator<<(v9, (char *)L", ");
  v10 = Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v12, (char *)L"tracePriority=");
  Microsoft::Diagnostics::CWideStringStream::operator<<(v10, *(_DWORD *)(a1 + 148));
  std::wstring::wstring(a2, v13);
  if ( v14 >= 8 )
    operator delete(v13[0]);
  return a2;
}
