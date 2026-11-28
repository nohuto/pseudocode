/*
 * XREFs of ?HashData@BCryptProvider@Diagnostics@Microsoft@@QEAAJAEAV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@std@@AEA_KPEBE_KK@Z @ 0x1800DA530
 * Callers:
 *     ??$HashString@_K@BCryptProvider@Diagnostics@Microsoft@@QEAAJAEA_KPEBGK@Z @ 0x18007D77C (--$HashString@_K@BCryptProvider@Diagnostics@Microsoft@@QEAAJAEA_KPEBGK@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800054C4 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$ScopeExit@V_lambda_e05802e17aea8873f46a2916de10c249_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_e05802e17aea8873f46a2916de10c249_@@@details@0@$$QEAV_lambda_e05802e17aea8873f46a2916de10c249_@@@Z @ 0x18000A170 (--$ScopeExit@V_lambda_e05802e17aea8873f46a2916de10c249_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_e0580.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18000AD58 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x1800DDC3C (--_U@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 Microsoft::Diagnostics::BCryptProvider::HashData(__int64 a1, void **a2, _QWORD *a3, UCHAR *a4, ...)
{
  UCHAR *v7; // rdi
  UCHAR *v8; // rbx
  int v9; // eax
  signed int v10; // eax
  signed int v11; // esi
  int v12; // eax
  signed int v13; // eax
  __int64 v14; // rdx
  int v15; // eax
  signed int v16; // eax
  int v17; // eax
  signed int v18; // eax
  UCHAR *v19; // r12
  int v20; // eax
  signed int v21; // eax
  unsigned __int64 v22; // r9
  _QWORD v24[2]; // [rsp+40h] [rbp-20h] BYREF
  BCRYPT_HASH_HANDLE *v25; // [rsp+50h] [rbp-10h] BYREF
  char v26; // [rsp+58h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]
  BCRYPT_HASH_HANDLE phHash; // [rsp+A0h] [rbp+40h] BYREF
  _QWORD *v29; // [rsp+B0h] [rbp+50h]
  __int64 cbInput; // [rsp+C0h] [rbp+60h] BYREF
  va_list cbInputa; // [rsp+C0h] [rbp+60h]
  va_list pbInput; // [rsp+C8h] [rbp+68h] BYREF

  va_start(pbInput, a4);
  va_start(cbInputa, a4);
  cbInput = va_arg(pbInput, _QWORD);
  v29 = a3;
  v24[1] = -2LL;
  phHash = 0LL;
  v7 = (UCHAR *)operator new[](*(unsigned int *)(a1 + 8));
  v24[0] = v7;
  v8 = (UCHAR *)operator new[](*(unsigned int *)(a1 + 12));
  v9 = BCryptCreateHash(*(BCRYPT_ALG_HANDLE *)a1, &phHash, v7, *(_DWORD *)(a1 + 8), 0LL, 0, 0);
  if ( v9 < 0 )
  {
    v10 = RtlNtStatusToDosError(v9);
    v11 = (unsigned __int16)v10 | 0x80070000;
    if ( v10 <= 0 )
      v11 = v10;
    if ( v11 < 0 )
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x51,
        (__int64)"base\\diagnosis\\diagtrack\\common\\bcryptprovider.cpp",
        (const char *)(unsigned int)v11);
    goto LABEL_31;
  }
  v24[0] = &phHash;
  wil::ScopeExit<_lambda_e05802e17aea8873f46a2916de10c249_>((__int64)&v25, v24);
  v12 = BCryptHashData(phHash, a4, cbInput, 0);
  if ( v12 < 0 )
  {
    v13 = RtlNtStatusToDosError(v12);
    v11 = (unsigned __int16)v13 | 0x80070000;
    if ( v13 <= 0 )
      v11 = v13;
    if ( v11 >= 0 )
      goto LABEL_26;
    v14 = 84LL;
    goto LABEL_21;
  }
  v15 = BCryptHashData(phHash, (PUCHAR)pbInput, 4u, 0);
  if ( v15 < 0 )
  {
    v16 = RtlNtStatusToDosError(v15);
    v11 = (unsigned __int16)v16 | 0x80070000;
    if ( v16 <= 0 )
      v11 = v16;
    if ( v11 >= 0 )
      goto LABEL_26;
    v14 = 85LL;
    goto LABEL_21;
  }
  v17 = BCryptFinishHash(phHash, v8, *(_DWORD *)(a1 + 12), 0);
  if ( v17 >= 0 )
  {
    if ( a2 != (void **)cbInputa )
    {
      v19 = v8;
      v8 = 0LL;
      if ( v19 != *a2 )
      {
        operator delete[](*a2);
        *a2 = v19;
      }
    }
    *v29 = *(unsigned int *)(a1 + 12);
    v11 = 0;
    goto LABEL_26;
  }
  v18 = RtlNtStatusToDosError(v17);
  v11 = (unsigned __int16)v18 | 0x80070000;
  if ( v18 <= 0 )
    v11 = v18;
  if ( v11 < 0 )
  {
    v14 = 87LL;
LABEL_21:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v14,
      (__int64)"base\\diagnosis\\diagtrack\\common\\bcryptprovider.cpp",
      (const char *)(unsigned int)v11);
  }
LABEL_26:
  if ( v26 )
  {
    v20 = BCryptDestroyHash(*v25);
    if ( v20 < 0 )
    {
      v21 = RtlNtStatusToDosError(v20);
      v22 = (unsigned __int16)v21 | 0x80070000;
      if ( v21 <= 0 )
        v22 = (unsigned int)v21;
      wil::details::in1diag3::Log_Hr(
        retaddr,
        82LL,
        (__int64)"base\\diagnosis\\diagtrack\\common\\bcryptprovider.cpp",
        (const char *)v22);
    }
  }
LABEL_31:
  operator delete[](v8);
  operator delete[](v7);
  return (unsigned int)v11;
}
