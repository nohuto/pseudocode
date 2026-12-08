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
  __int64 v2; // rbx
  unsigned __int64 v3; // r10
  int v4; // eax
  _QWORD *v5; // r10
  __int64 result; // rax

  v2 = a2;
  v3 = MiMapPageInHyperSpaceWorker(*(_QWORD *)(a1 + 40) & 0xFFFFFFFFFFLL, 0LL, 0x80000000)
     + (*(_QWORD *)(a1 + 8) & 0xFFFLL);
  v4 = 0;
  if ( v3 >= 0xFFFFF6FB7DBED000uLL && v3 <= 0xFFFFF6FB7DBED7F8uLL )
  {
    v4 = MiSanitizeShadowPxe();
    v2 = a2;
  }
  *(_QWORD *)v3 = v2;
  if ( v4 )
  {
    MiWritePteShadow(v3);
  }
  v5 = (_QWORD *)((((v3 & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL);
  result = 1LL;
  *(_QWORD *)KeGetCurrentPrcb()->MmInternal = 0LL;
  do
  {
    *v5++ = 0LL;
    --result;
  }
  while ( result );
  return result;
}
