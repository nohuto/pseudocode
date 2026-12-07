/*
 * XREFs of _lambda_659eeb075ac8c4edd94e5eba7e9e9ca9_::operator()
 * Callers:
 *     ActivateExperienceWithPropertySetCore__lambda_659eeb075ac8c4edd94e5eba7e9e9ca9___
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall lambda_659eeb075ac8c4edd94e5eba7e9e9ca9_::operator()(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 (__fastcall *v8)(__int64, PVOID, __int64, PVOID, __int64, int, __int64); // r14
  __int64 v9; // rsi
  __int64 v10; // rbp
  PVOID v11; // rbx
  __int64 v12; // rdi
  HSTRING_HEADER *v13; // rax
  __int64 v15; // rsi
  __int64 v16; // rbp
  __int64 v17; // r14
  __int64 v18; // rbx
  HSTRING_HEADER *v19; // rax
  __int64 v21; // [rsp+60h] [rbp-A8h]
  PVOID Reserved1; // [rsp+68h] [rbp-A0h]
  __int64 (__fastcall *v23)(__int64, PVOID, __int64, PVOID, __int64, int, _QWORD, __int64, __int64, __int64); // [rsp+70h] [rbp-98h]
  HSTRING_HEADER v24; // [rsp+78h] [rbp-90h] BYREF
  HSTRING_HEADER v25; // [rsp+98h] [rbp-70h] BYREF

  if ( (*(_BYTE *)a1 & 0x10) != 0 || (*(_BYTE *)a1 & 0x20) != 0 )
  {
    v23 = *(__int64 (__fastcall **)(__int64, PVOID, __int64, PVOID, __int64, int, _QWORD, __int64, __int64, __int64))(*(_QWORD *)a2 + 112LL);
    v15 = *(_QWORD *)(a1 + 56);
    v16 = *(_QWORD *)(a1 + 48);
    v17 = *(_QWORD *)(a1 + 40);
    v21 = *(_QWORD *)(a1 + 32);
    Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v25, (const WCHAR **)(a1 + 24))[1].Reserved.Reserved1;
    v18 = *(_QWORD *)(a1 + 16);
    if ( !v18 && (*(_BYTE *)a1 & 0x20) == 0 )
    {
      v18 = a3;
    }
    v19 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v24, (const WCHAR **)(a1 + 8));
    return v23(a2, v19[1].Reserved.Reserved1, v18, Reserved1, v21, a4, 0LL, v17, v16, v15);
  }
  else
  {
    v8 = *(__int64 (__fastcall **)(__int64, PVOID, __int64, PVOID, __int64, int, __int64))(*(_QWORD *)a2 + 24LL);
    v9 = *(_QWORD *)(a1 + 48);
    v10 = *(_QWORD *)(a1 + 32);
    v11 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v24, (const WCHAR **)(a1 + 24))[1].Reserved.Reserved1;
    v12 = *(_QWORD *)(a1 + 16);
    if ( !v12 )
    {
      v12 = a3;
    }
    v13 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v25, (const WCHAR **)(a1 + 8));
    return v8(a2, v13[1].Reserved.Reserved1, v12, v11, v10, a4, v9);
  }
}
