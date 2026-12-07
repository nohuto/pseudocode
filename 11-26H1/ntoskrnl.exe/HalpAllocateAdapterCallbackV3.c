/*
 * XREFs of HalpAllocateAdapterCallbackV3
 * Callers:
 *     HalpBuildScatterGatherList
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalMapTransferEx
 */

__int64 __fastcall HalpAllocateAdapterCallbackV3(__int64 a1, __int64 a2, _QWORD *a3, __int64 a4)
{
  unsigned int v4; // eax
  __int64 v6; // rdi
  __int64 v8; // rdx
  __int64 v10; // rsi
  __int64 v11; // r15
  __int64 v12; // rcx
  __int64 v13; // r9
  unsigned int v15; // [rsp+B0h] [rbp+18h] BYREF

  v4 = *(_DWORD *)(a4 + 40);
  v6 = *(_QWORD *)(a4 + 160);
  v8 = *(_QWORD *)(a4 + 8);
  v10 = *(_QWORD *)(a4 + 120);
  v11 = *(_QWORD *)(a4 + 128);
  v12 = *(_QWORD *)(a4 + 144);
  *(_QWORD *)(a4 + 24) = a3;
  v13 = *(_QWORD *)(a4 + 32);
  v15 = v4;
  HalMapTransferEx(
    v12,
    v8,
    a3,
    v13 - *(unsigned int *)(v8 + 44) - *(_QWORD *)(v8 + 32),
    0,
    &v15,
    *(_BYTE *)(a4 + 152),
    (_DWORD *)v6,
    *(_DWORD *)(a4 + 156),
    0LL,
    0LL);
  *(_QWORD *)(v6 + 8) = a4;
  if ( v10 )
  {
    guard_dispatch_icall_no_overrides(a1, a2, v6, v11);
  }
  return 3LL;
}
