/*
 * XREFs of RtlpHpLfhContextStart
 * Callers:
 *     RtlpHpHeapCreate
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     memset_0
 */

__int64 __fastcall RtlpHpLfhContextStart(__int64 a1)
{
  size_t v1; // rbx
  void *v2; // rax

  v1 = (unsigned __int64)*(unsigned __int8 *)(a1 + 64) << 8;
  v2 = (void *)guard_dispatch_icall_no_overrides(*(_QWORD *)a1, v1);
  if ( !v2 )
  {
    return 3221225626LL;
  }
  memset_0(v2, 0, v1);
  return 0LL;
}
