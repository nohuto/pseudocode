/*
 * XREFs of MiWriteRepurposedTransitionPte
 * Callers:
 *     MiCombineInitialFinish
 *     MiCombineWithStandbyExisting
 * Callees:
 *     MiMapPageInHyperSpaceWorker
 *     MiSanitizeShadowPxe
 *     MiWritePteShadow
 */

__int64 __fastcall MiWriteRepurposedTransitionPte(__int64 a1, __int64 a2)
{
  unsigned __int64 v4; // rax
  __int64 v5; // r10
  unsigned __int64 v6; // r10
  int v7; // eax
  _QWORD *v8; // r10
  __int64 result; // rax
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  v4 = MiMapPageInHyperSpaceWorker(*(_QWORD *)(a1 + 40) & 0xFFFFFFFFFFLL, 0LL, 0x80000000);
  v5 = *(_QWORD *)(a1 + 8) & 0xFFFLL;
  v10 = a2;
  v6 = v4 + v5;
  v7 = 0;
  if ( v6 >= 0xFFFFF6FB7DBED000uLL && v6 <= 0xFFFFF6FB7DBED7F8uLL )
  {
    v7 = MiSanitizeShadowPxe(0xFFFFF6FB7DBED7F8uLL, (__int64)&v10);
    a2 = v10;
  }
  *(_QWORD *)v6 = a2;
  if ( v7 )
  {
    MiWritePteShadow(v6, a2);
  }
  v8 = (_QWORD *)((((v6 & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL);
  result = 1LL;
  *(_QWORD *)KeGetCurrentPrcb()->MmInternal = 0LL;
  do
  {
    *v8++ = 0LL;
    --result;
  }
  while ( result );
  return result;
}
