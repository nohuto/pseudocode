/*
 * XREFs of ?ToString@CDelayAction@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800AC5E0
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
__int64 __fastcall Microsoft::Diagnostics::CDelayAction::ToString(__int64 a1, __int64 a2)
{
  _QWORD *v4; // rax
  __int64 appended; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  unsigned int v10; // ebx
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  unsigned int v15; // ebx
  __int64 v16; // rax
  __int64 v18; // [rsp+38h] [rbp-29h] BYREF
  void *v19[3]; // [rsp+40h] [rbp-21h] BYREF
  unsigned __int64 v20; // [rsp+58h] [rbp-9h]
  int v21; // [rsp+60h] [rbp-1h]
  __int16 v22; // [rsp+64h] [rbp+3h]
  __int64 v23; // [rsp+68h] [rbp+7h]
  void *v24[4]; // [rsp+70h] [rbp+Fh] BYREF

  v18 = 128LL;
  v20 = 7LL;
  v19[2] = 0LL;
  LOWORD(v19[0]) = 0;
  std::wstring::assign(v19, (char *)&psz, 0LL);
  v21 = 0;
  v22 = 32;
  v23 = 0LL;
  v4 = Microsoft::Diagnostics::IAction::ToString(a1, v24);
  appended = Microsoft::Diagnostics::CWideStringStream::AppendString((__int64)&v18, v4);
  Microsoft::Diagnostics::CWideStringStream::operator<<(appended, (char *)L"; ");
  if ( v24[3] >= (void *)8 )
    operator delete(v24[0]);
  Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v18, (char *)L"DelayAction: ");
  v6 = Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v18, (char *)L"delayMillis=");
  v7 = Microsoft::Diagnostics::CWideStringStream::operator<<(v6, *(_QWORD *)(a1 + 136));
  Microsoft::Diagnostics::CWideStringStream::operator<<(v7, (char *)L"; ");
  v8 = Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v18, (char *)L"windowRangeMillis=");
  v9 = Microsoft::Diagnostics::CWideStringStream::operator<<(v8, *(_QWORD *)(a1 + 144));
  Microsoft::Diagnostics::CWideStringStream::operator<<(v9, (char *)L"; ");
  v10 = *(unsigned __int8 *)(a1 + 160);
  v11 = Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v18, (char *)L"containsWindowsRange=");
  v12 = Microsoft::Diagnostics::CWideStringStream::operator<<(v11, v10);
  Microsoft::Diagnostics::CWideStringStream::operator<<(v12, (char *)L"; ");
  v13 = Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v18, (char *)L"toleranceMillis=");
  v14 = Microsoft::Diagnostics::CWideStringStream::operator<<(v13, *(_QWORD *)(a1 + 152));
  Microsoft::Diagnostics::CWideStringStream::operator<<(v14, (char *)L"; ");
  v15 = *(unsigned __int8 *)(a1 + 161);
  v16 = Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v18, (char *)L"containsTolerance=");
  Microsoft::Diagnostics::CWideStringStream::operator<<(v16, v15);
  *(_QWORD *)(a2 + 24) = 7LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_WORD *)a2 = 0;
  std::wstring::assign((void **)a2, v19, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  if ( v20 >= 8 )
    operator delete(v19[0]);
  return a2;
}
