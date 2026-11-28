/*
 * XREFs of _lambda_134e06f2025dbf5495d2a2246d2361f7_::operator() @ 0x180233F20
 * Callers:
 *     ProcessHangGuard::Run__lambda_134e06f2025dbf5495d2a2246d2361f7___ @ 0x180233BBC (ProcessHangGuard--Run__lambda_134e06f2025dbf5495d2a2246d2361f7___.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180137EB8 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_134e06f2025dbf5495d2a2246d2361f7_::operator()(const WCHAR **a1, __int64 a2, unsigned int a3)
{
  __int64 v4; // r15
  __int64 (__fastcall *v5)(__int64, PVOID, PVOID, __int64 *, __int64 *); // r14
  __int64 *v6; // rsi
  __int64 *v7; // rbp
  PVOID Reserved1; // rbx
  unsigned int v9; // r8d
  HSTRING_HEADER *v10; // rax
  int v11; // eax
  unsigned int v12; // ebx
  HSTRING_HEADER v14; // [rsp+30h] [rbp-78h] BYREF
  HSTRING_HEADER v15[3]; // [rsp+50h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v4 = *(_QWORD *)*a1;
  v5 = *(__int64 (__fastcall **)(__int64, PVOID, PVOID, __int64 *, __int64 *))(*(_QWORD *)v4 + 56LL);
  v6 = (__int64 *)a1[4];
  v7 = (__int64 *)a1[3];
  Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v14, a1 + 2, a3)[1].Reserved.Reserved1;
  v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(v15, a1 + 1, v9);
  v11 = v5(v4, v10[1].Reserved.Reserved1, Reserved1, v7, v6);
  v12 = v11;
  if ( v11 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x101,
    (int)"shell\\shell32\\unicpp\\dutil.cpp",
    (const char *)(unsigned int)v11);
  return v12;
}
