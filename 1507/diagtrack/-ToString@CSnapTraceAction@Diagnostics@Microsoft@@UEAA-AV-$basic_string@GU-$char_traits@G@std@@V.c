/*
 * XREFs of ?ToString@CSnapTraceAction@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800A61E0
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180005928 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180007924 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@AEBV-$basic_string@GU-$char_t.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEBG@Z @ 0x180007A14 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEBG@Z.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z @ 0x18001C560 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18001D214 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?ToString@IAction@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18005DED0 (-ToString@IAction@Diagnostics@Microsoft@@UEAA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocat.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CSnapTraceAction::ToString(__int64 a1, __int64 a2)
{
  _QWORD *v4; // rax
  __int64 appended; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  unsigned int v8; // ebx
  __int64 v9; // rax
  __int64 v10; // rax
  unsigned int v11; // ebx
  __int64 v12; // rax
  __int64 v14; // [rsp+38h] [rbp-19h] BYREF
  void *v15[3]; // [rsp+40h] [rbp-11h] BYREF
  unsigned __int64 v16; // [rsp+58h] [rbp+7h]
  int v17; // [rsp+60h] [rbp+Fh]
  __int16 v18; // [rsp+64h] [rbp+13h]
  __int64 v19; // [rsp+68h] [rbp+17h]
  void *v20[4]; // [rsp+70h] [rbp+1Fh] BYREF

  v14 = 128LL;
  v16 = 7LL;
  v15[2] = 0LL;
  LOWORD(v15[0]) = 0;
  std::wstring::assign(v15, (char *)&psz, 0LL);
  v17 = 0;
  v18 = 32;
  v19 = 0LL;
  v4 = Microsoft::Diagnostics::IAction::ToString(a1, v20);
  appended = Microsoft::Diagnostics::CWideStringStream::AppendString((__int64)&v14, v4);
  Microsoft::Diagnostics::CWideStringStream::operator<<(appended, (char *)L"; ");
  if ( v20[3] >= (void *)8 )
    operator delete(v20[0]);
  Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v14, (char *)L"SnapTraceAction: ");
  v6 = Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v14, (char *)L"traceProfileHash=");
  v7 = Microsoft::Diagnostics::CWideStringStream::operator<<(v6, *(_QWORD *)(a1 + 136));
  Microsoft::Diagnostics::CWideStringStream::operator<<(v7, (char *)L", ");
  v8 = *(unsigned __int8 *)(a1 + 144);
  v9 = Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v14, (char *)L"mergeWithAOT=");
  v10 = Microsoft::Diagnostics::CWideStringStream::operator<<(v9, v8);
  Microsoft::Diagnostics::CWideStringStream::operator<<(v10, (char *)L", ");
  v11 = *(unsigned __int8 *)(a1 + 145);
  v12 = Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v14, (char *)L"saveToLocalStore=");
  Microsoft::Diagnostics::CWideStringStream::operator<<(v12, v11);
  *(_QWORD *)(a2 + 24) = 7LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_WORD *)a2 = 0;
  std::wstring::assign((void **)a2, v15, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  if ( v16 >= 8 )
    operator delete(v15[0]);
  return a2;
}
