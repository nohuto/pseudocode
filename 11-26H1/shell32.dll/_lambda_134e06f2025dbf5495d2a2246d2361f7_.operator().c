/*
 * XREFs of _lambda_134e06f2025dbf5495d2a2246d2361f7_::operator()
 * Callers:
 *     ProcessHangGuard::Run__lambda_134e06f2025dbf5495d2a2246d2361f7___
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_134e06f2025dbf5495d2a2246d2361f7_::operator()(const WCHAR **a1)
{
  __int64 v2; // r15
  __int64 (__fastcall *v3)(__int64, PVOID, PVOID, __int64 *, __int64 *); // r14
  __int64 *v4; // rsi
  __int64 *v5; // rbp
  PVOID Reserved1; // rbx
  HSTRING_HEADER *v7; // rax
  int v8; // eax
  unsigned int v9; // ebx
  HSTRING_HEADER v11; // [rsp+30h] [rbp-78h] BYREF
  HSTRING_HEADER v12[3]; // [rsp+50h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v2 = *(_QWORD *)*a1;
  v3 = *(__int64 (__fastcall **)(__int64, PVOID, PVOID, __int64 *, __int64 *))(*(_QWORD *)v2 + 56LL);
  v4 = (__int64 *)a1[4];
  v5 = (__int64 *)a1[3];
  Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v11, a1 + 2)[1].Reserved.Reserved1;
  v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(v12, a1 + 1);
  v8 = v3(v2, v7[1].Reserved.Reserved1, Reserved1, v5, v4);
  v9 = v8;
  if ( v8 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    257LL,
    (__int64)"shell\\shell32\\unicpp\\dutil.cpp",
    (const char *)(unsigned int)v8);
  return v9;
}
