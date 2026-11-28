/*
 * XREFs of ?ToString@CToggleTraceWithCustomFilterAction@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800AB3F0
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
_QWORD *__fastcall Microsoft::Diagnostics::CToggleTraceWithCustomFilterAction::ToString(__int64 a1, _QWORD *a2)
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
  unsigned int v13; // ebx
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // r14
  __int64 i; // rbx
  __int64 v22; // rax
  __int64 v23; // rsi
  __int64 j; // rdi
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v30; // [rsp+38h] [rbp-29h] BYREF
  void *v31[3]; // [rsp+40h] [rbp-21h] BYREF
  unsigned __int64 v32; // [rsp+58h] [rbp-9h]
  int v33; // [rsp+60h] [rbp-1h]
  __int16 v34; // [rsp+64h] [rbp+3h]
  __int64 v35; // [rsp+68h] [rbp+7h]
  void *v36[4]; // [rsp+70h] [rbp+Fh] BYREF

  v30 = 128LL;
  v32 = 7LL;
  v31[2] = 0LL;
  LOWORD(v31[0]) = 0;
  std::wstring::assign(v31, (char *)&psz, 0LL);
  v33 = 0;
  v34 = 32;
  v35 = 0LL;
  v4 = Microsoft::Diagnostics::IAction::ToString(a1, v36);
  appended = Microsoft::Diagnostics::CWideStringStream::AppendString((__int64)&v30, v4);
  Microsoft::Diagnostics::CWideStringStream::operator<<(appended, (char *)L"; ");
  if ( v36[3] >= (void *)8 )
    operator delete(v36[0]);
  Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v30, (char *)L"ToggleTraceAction: ");
  v6 = Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v30, (char *)L"traceProfile=");
  v7 = Microsoft::Diagnostics::CWideStringStream::operator<<(v6, *(_QWORD *)(a1 + 160));
  Microsoft::Diagnostics::CWideStringStream::operator<<(v7, (char *)L", ");
  v8 = Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v30, (char *)L"maximumDurationSec=");
  v9 = Microsoft::Diagnostics::CWideStringStream::operator<<(v8, *(_DWORD *)(a1 + 152));
  Microsoft::Diagnostics::CWideStringStream::operator<<(v9, (char *)L", ");
  v10 = *(unsigned __int8 *)(a1 + 168);
  v11 = Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v30, (char *)L"tracePriority=");
  v12 = Microsoft::Diagnostics::CWideStringStream::operator<<(v11, v10);
  Microsoft::Diagnostics::CWideStringStream::operator<<(v12, (char *)L", ");
  v13 = *(unsigned __int8 *)(a1 + 169);
  v14 = Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v30, (char *)L"mergeWithAOT=");
  v15 = Microsoft::Diagnostics::CWideStringStream::operator<<(v14, v13);
  Microsoft::Diagnostics::CWideStringStream::operator<<(v15, (char *)L" | ");
  v16 = Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v30, (char *)L"captureStateLogger=");
  v17 = Microsoft::Diagnostics::CWideStringStream::AppendString(v16, (_QWORD *)(a1 + 176));
  Microsoft::Diagnostics::CWideStringStream::operator<<(v17, (char *)L", ");
  v18 = Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v30, (char *)L"captureStateProvider=");
  v19 = Microsoft::Diagnostics::CWideStringStream::AppendString(v18, (_QWORD *)(a1 + 208));
  Microsoft::Diagnostics::CWideStringStream::operator<<(v19, (char *)L", ");
  Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v30, (char *)L"Filters: ");
  v20 = *(_QWORD *)(a1 + 248);
  for ( i = *(_QWORD *)(a1 + 240); i != v20; i += 32LL )
  {
    v22 = Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v30, (char *)L"(type: ");
    Microsoft::Diagnostics::CWideStringStream::operator<<(v22, *(_DWORD *)i);
    v23 = *(_QWORD *)(i + 16);
    for ( j = *(_QWORD *)(i + 8); j != v23; j += 40LL )
    {
      v25 = Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v30, (char *)L"(K/V: ");
      v26 = Microsoft::Diagnostics::CWideStringStream::operator<<(v25, *(_DWORD *)(j + 32));
      v27 = Microsoft::Diagnostics::CWideStringStream::operator<<(v26, (char *)L"/");
      v28 = Microsoft::Diagnostics::CWideStringStream::AppendString(v27, (_QWORD *)j);
      Microsoft::Diagnostics::CWideStringStream::operator<<(v28, (char *)L") ");
    }
    Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v30, (char *)L") | ");
  }
  std::wstring::wstring(a2, v31);
  if ( v32 >= 8 )
    operator delete(v31[0]);
  return a2;
}
