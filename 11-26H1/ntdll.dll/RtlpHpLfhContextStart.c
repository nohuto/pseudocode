/*
 * XREFs of RtlpHpLfhContextStart
 * Callers:
 *     RtlpHpHeapCreate
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset$thunk$772440563353939046
 */

__int64 __fastcall RtlpHpLfhContextStart(__int64 a1)
{
  size_t v1; // rbx
  void *v2; // rax

  v1 = (unsigned __int64)*(unsigned __int8 *)(a1 + 64) << 8;
  v2 = (void *)((__int64 (__fastcall *)(_QWORD, size_t))(a1 ^ RtlpHpHeapGlobals ^ *(_QWORD *)(a1 + 40)))(
                 *(_QWORD *)a1,
                 v1);
  if ( !v2 )
  {
    return 3221225626LL;
  }
  memset_thunk_772440563353939046(v2, 0, v1);
  return 0LL;
}
