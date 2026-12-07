/*
 * XREFs of PspGetCpuAndMemoryPartitionImplicit
 * Callers:
 *     PspGetCpuAndMemoryPartitionContext
 * Callees:
 *     ObfReferenceObjectWithTag
 *     PsGetEffectiveServerSilo
 *     PspLockJobChain
 *     PspUnlockJobChain
 */

__int64 __fastcall PspGetCpuAndMemoryPartitionImplicit(PESILO Silo, __int16 a2, void **a3, void **a4)
{
  struct _KTHREAD *CurrentThread; // rbp
  PESILO EffectiveServerSilo; // rbx
  unsigned int LimitFlags; // ecx
  unsigned int v11; // edi
  void *PartitionObject; // rcx
  void *CpuPartitionObject; // rcx

  *a3 = 0LL;
  *a4 = 0LL;
  CurrentThread = KeGetCurrentThread();
  PspLockJobChain(Silo, (__int64)CurrentThread, 0);
  if ( (a2 & 0x400) != 0 )
  {
    EffectiveServerSilo = PsGetEffectiveServerSilo(Silo);
  }
  else
  {
    EffectiveServerSilo = Silo;
    if ( Silo )
    {
      while ( 1 )
      {
        LimitFlags = EffectiveServerSilo->LimitFlags;
        if ( (LimitFlags & 0x1000) == 0 )
        {
          if ( (a2 & 1) == 0 )
          {
            goto LABEL_5;
          }
          if ( (LimitFlags & 0x800) == 0 )
          {
            break;
          }
        }
        EffectiveServerSilo = EffectiveServerSilo->ParentJob;
        if ( !EffectiveServerSilo )
        {
          goto LABEL_5;
        }
      }
    }
    else
    {
LABEL_5:
      if ( (a2 & 1) == 0 )
      {
        goto LABEL_6;
      }
    }
    if ( EffectiveServerSilo == Silo && (EffectiveServerSilo->JobFlags & 0x40000000) == 0 )
    {
      v11 = -1073741790;
      goto LABEL_9;
    }
  }
LABEL_6:
  v11 = 0;
  if ( EffectiveServerSilo )
  {
    PartitionObject = EffectiveServerSilo->PartitionObject;
    if ( PartitionObject == (void *)-1LL )
    {
      v11 = -1073740682;
    }
    else
    {
      if ( PartitionObject )
      {
        ObfReferenceObjectWithTag(PartitionObject, 'rCsP');
      }
      CpuPartitionObject = EffectiveServerSilo->CpuPartitionObject;
      if ( CpuPartitionObject )
      {
        ObfReferenceObjectWithTag(CpuPartitionObject, 'rCsP');
      }
      *a3 = EffectiveServerSilo->PartitionObject;
      *a4 = EffectiveServerSilo->CpuPartitionObject;
    }
  }
LABEL_9:
  PspUnlockJobChain(Silo, (__int64)CurrentThread);
  return v11;
}
