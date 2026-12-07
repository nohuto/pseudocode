/*
 * XREFs of EtwpFreePmcData
 * Callers:
 *     EtwpFreeLoggerContext
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExFreePoolWithTag
 */

void __fastcall EtwpFreePmcData(__int64 a1)
{
  unsigned int v1; // esi
  __int64 v2; // rbx
  PVOID *i; // rdi
  __int64 v4; // rcx

  v1 = KeNumberProcessors_0;
  v2 = 0LL;
  for ( i = *(PVOID **)(a1 + 1064); (unsigned int)v2 < v1; v2 = (unsigned int)(v2 + 1) )
  {
    v4 = (__int64)i[v2 + 3];
    if ( v4 )
    {
      guard_dispatch_icall_no_overrides(v4);
    }
  }
  if ( *i )
  {
    ExFreePoolWithTag(*i, 0);
  }
  ExFreePoolWithTag(i, 0);
}
