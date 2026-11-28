/*
 * XREFs of ?ToString@CToggleTraceAction@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800A8920
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180007924 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@AEBV-$basic_string@GU-$char_t.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEBG@Z @ 0x180007A14 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEBG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18000AAF0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z @ 0x18001C560 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18001D214 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18001D37C (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ?ToString@IAction@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18005DED0 (-ToString@IAction@Diagnostics@Microsoft@@UEAA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocat.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Microsoft::Diagnostics::CToggleTraceAction::ToString(__int64 a1, _QWORD *a2)
{
  _QWORD *v4; // rax
  __int64 appended; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  unsigned int v12; // ebx
  __int64 v13; // rax
  __int64 v15; // [rsp+38h] [rbp-19h] BYREF
  void *v16[3]; // [rsp+40h] [rbp-11h] BYREF
  unsigned __int64 v17; // [rsp+58h] [rbp+7h]
  int v18; // [rsp+60h] [rbp+Fh]
  __int16 v19; // [rsp+64h] [rbp+13h]
  __int64 v20; // [rsp+68h] [rbp+17h]
  void *v21[4]; // [rsp+70h] [rbp+1Fh] BYREF

  v15 = 128LL;
  v17 = 7LL;
  v16[2] = 0LL;
  LOWORD(v16[0]) = 0;
  std::wstring::assign(v16, (char *)&psz, 0LL);
  v18 = 0;
  v19 = 32;
  v20 = 0LL;
  v4 = Microsoft::Diagnostics::IAction::ToString(a1, v21);
  appended = Microsoft::Diagnostics::CWideStringStream::AppendString((__int64)&v15, v4);
  Microsoft::Diagnostics::CWideStringStream::operator<<(appended, (char *)L"; ");
  if ( v21[3] >= (void *)8 )
    operator delete(v21[0]);
  Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v15, (char *)L"ToggleTraceAction: ");
  v6 = Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v15, (char *)L"traceProfile=");
  v7 = Microsoft::Diagnostics::CWideStringStream::operator<<(v6, *(_QWORD *)(a1 + 160));
  Microsoft::Diagnostics::CWideStringStream::operator<<(v7, (char *)L", ");
  v8 = Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v15, (char *)L"maximumDurationSec=");
  v9 = Microsoft::Diagnostics::CWideStringStream::operator<<(v8, *(_DWORD *)(a1 + 152));
  Microsoft::Diagnostics::CWideStringStream::operator<<(v9, (char *)L", ");
  v10 = Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v15, (char *)L"tracePriority=");
  v11 = Microsoft::Diagnostics::CWideStringStream::operator<<(v10, *(_DWORD *)(a1 + 168));
  Microsoft::Diagnostics::CWideStringStream::operator<<(v11, (char *)L", ");
  v12 = *(unsigned __int8 *)(a1 + 172);
  v13 = Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v15, (char *)L"mergeWithAOT=");
  Microsoft::Diagnostics::CWideStringStream::operator<<(v13, v12);
  std::wstring::wstring(a2, v16);
  if ( v17 >= 8 )
    operator delete(v16[0]);
  return a2;
}
