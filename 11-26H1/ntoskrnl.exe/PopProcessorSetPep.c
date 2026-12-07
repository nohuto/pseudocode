/*
 * XREFs of PopProcessorSetPep
 * Callers:
 *     <none>
 * Callees:
 *     KeGetPrcb
 */

__int64 __fastcall PopProcessorSetPep(unsigned int a1, __int64 a2)
{
  __int64 v2; // rax

  v2 = *(_QWORD *)(a2 + 64);
  if ( !v2 || !*(_QWORD *)(v2 + 104) )
  {
    return 3221225474LL;
  }
  PopFxProcessorPlugin = *(_QWORD *)(a2 + 64);
  *(_QWORD *)(KeGetPrcb(a1) + 35520) = a2;
  return 0LL;
}
