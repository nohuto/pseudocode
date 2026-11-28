/*
 * XREFs of FlpUninitializeFlsServiceChain @ 0x14013143C
 * Callers:
 *     FlpUninitializeFlsServiceChains @ 0x14013140C (FlpUninitializeFlsServiceChains.c)
 * Callees:
 *     <none>
 */

void __fastcall FlpUninitializeFlsServiceChain(__int64 a1, PVOID *a2)
{
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v3; // rcx

  if ( *a2 )
  {
    v3 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)*((_QWORD *)*a2 + 2);
    if ( v3 )
    {
      ExFreeCacheAwareRundownProtection(v3);
      *((_QWORD *)*a2 + 2) = 0LL;
    }
    ExFreePoolWithTag(*a2, 0x70534C46u);
    *a2 = 0LL;
  }
}
