/*
 * XREFs of _lambda_659eeb075ac8c4edd94e5eba7e9e9ca9_::operator() @ 0x18020E378
 * Callers:
 *     ActivateExperienceWithPropertySetCore__lambda_659eeb075ac8c4edd94e5eba7e9e9ca9___ @ 0x18020E0C4 (ActivateExperienceWithPropertySetCore__lambda_659eeb075ac8c4edd94e5eba7e9e9ca9___.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18005BCE0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall lambda_659eeb075ac8c4edd94e5eba7e9e9ca9_::operator()(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 (__fastcall *v8)(__int64, PVOID, __int64, PVOID, __int64, int, __int64); // r14
  __int64 v9; // rsi
  __int64 v10; // rbp
  PVOID v11; // rbx
  unsigned int v12; // r8d
  __int64 v13; // rdi
  HSTRING_HEADER *v14; // rax
  __int64 v16; // rsi
  __int64 v17; // rbp
  __int64 v18; // r14
  unsigned int v19; // r8d
  __int64 v20; // rbx
  HSTRING_HEADER *v21; // rax
  __int64 v23; // [rsp+60h] [rbp-A8h]
  PVOID Reserved1; // [rsp+68h] [rbp-A0h]
  __int64 (__fastcall *v25)(__int64, PVOID, __int64, PVOID, __int64, int, _QWORD, __int64, __int64, __int64); // [rsp+70h] [rbp-98h]
  HSTRING_HEADER v26; // [rsp+78h] [rbp-90h] BYREF
  HSTRING_HEADER v27; // [rsp+98h] [rbp-70h] BYREF

  if ( (*(_BYTE *)a1 & 0x10) != 0 || (*(_BYTE *)a1 & 0x20) != 0 )
  {
    v25 = *(__int64 (__fastcall **)(__int64, PVOID, __int64, PVOID, __int64, int, _QWORD, __int64, __int64, __int64))(*(_QWORD *)a2 + 112LL);
    v16 = *(_QWORD *)(a1 + 56);
    v17 = *(_QWORD *)(a1 + 48);
    v18 = *(_QWORD *)(a1 + 40);
    v23 = *(_QWORD *)(a1 + 32);
    Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v27, (const WCHAR **)(a1 + 24), a3)[1].Reserved.Reserved1;
    v20 = *(_QWORD *)(a1 + 16);
    if ( !v20 && (*(_BYTE *)a1 & 0x20) == 0 )
      v20 = a3;
    v21 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v26, (const WCHAR **)(a1 + 8), v19);
    return v25(a2, v21[1].Reserved.Reserved1, v20, Reserved1, v23, a4, 0LL, v18, v17, v16);
  }
  else
  {
    v8 = *(__int64 (__fastcall **)(__int64, PVOID, __int64, PVOID, __int64, int, __int64))(*(_QWORD *)a2 + 24LL);
    v9 = *(_QWORD *)(a1 + 48);
    v10 = *(_QWORD *)(a1 + 32);
    v11 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v26, (const WCHAR **)(a1 + 24), a3)[1].Reserved.Reserved1;
    v13 = *(_QWORD *)(a1 + 16);
    if ( !v13 )
      v13 = a3;
    v14 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v27, (const WCHAR **)(a1 + 8), v12);
    return v8(a2, v14[1].Reserved.Reserved1, v13, v11, v10, a4, v9);
  }
}
