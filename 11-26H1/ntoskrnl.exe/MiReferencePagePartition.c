/*
 * XREFs of MiReferencePagePartition
 * Callers:
 *     MiGetBadPageResources
 *     MmIdentifyPhysicalMemory
 *     MmRemovePhysicalMemory
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     MiSafeLockPage
 *     PsReferencePartitionSafe
 */

__int64 __fastcall MiReferencePagePartition(__int64 a1, int a2, _QWORD *a3)
{
  unsigned __int8 v5; // bl
  __int64 v6; // r8
  unsigned int v7; // esi

  *a3 = 0LL;
  if ( a2 )
  {
    v5 = 17;
  }
  else
  {
    v5 = MiSafeLockPage((a1 + 0x220000000000LL) / 48);
    if ( v5 == 17 )
    {
      return 3221225485LL;
    }
  }
  if ( PsReferencePartitionSafe(*(_QWORD *)(*((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(a1 + 40) >> 43) & 0x3FFLL))
                                          + 256LL)) )
  {
    *a3 = v6;
    v7 = 0;
  }
  else
  {
    v7 = -1073741558;
  }
  if ( v5 != 17 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(a1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( v5 < 2u )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v5);
      }
      __writecr8(v5);
    }
  }
  return v7;
}
