/*
 * XREFs of PspImplicitAssignProcessToJob
 * Callers:
 *     PspInsertProcess
 * Callees:
 *     MmAssignProcessToJob
 *     PsGetEffectiveServerSilo
 *     PspApplyJobChainLimitsToProcess
 *     PspApplyWorkingSetLimitsToProcess
 *     PspAssignJobCpuPartitionToProcess
 *     PspEstablishJobHierarchy
 *     PspIncrementJobChainProcessCounts
 *     PspLockJobChain
 *     PspUnlockJobChain
 *     PspValidateJobChainLimits
 */

__int64 __fastcall PspImplicitAssignProcessToJob(PESILO Silo, unsigned __int64 a2, __int16 a3)
{
  struct _KTHREAD *CurrentThread; // r15
  PESILO EffectiveServerSilo; // rdi
  int v8; // ebx
  unsigned int LimitFlags; // ecx
  _QWORD *PartitionObject; // rcx
  void *CpuPartitionObject; // rax
  void *v13; // rcx
  __int64 i; // rax

  CurrentThread = KeGetCurrentThread();
  PspLockJobChain(Silo, (__int64)CurrentThread, 0);
  if ( (a3 & 0x400) != 0 )
  {
    EffectiveServerSilo = PsGetEffectiveServerSilo(Silo);
    goto LABEL_3;
  }
  EffectiveServerSilo = Silo;
  if ( Silo )
  {
    while ( 1 )
    {
      LimitFlags = EffectiveServerSilo->LimitFlags;
      if ( (LimitFlags & 0x1000) == 0 )
      {
        if ( (a3 & 1) == 0 )
        {
          goto LABEL_12;
        }
        if ( (LimitFlags & 0x800) == 0 )
        {
          break;
        }
      }
      EffectiveServerSilo = EffectiveServerSilo->ParentJob;
      if ( !EffectiveServerSilo )
      {
        goto LABEL_12;
      }
    }
  }
  else
  {
LABEL_12:
    if ( (a3 & 1) == 0 )
    {
      goto LABEL_3;
    }
  }
  if ( EffectiveServerSilo == Silo && (EffectiveServerSilo->JobFlags & 0x40000000) == 0 )
  {
    v8 = -1073741790;
    goto LABEL_5;
  }
LABEL_3:
  if ( !EffectiveServerSilo )
  {
    v8 = 0;
LABEL_5:
    PspUnlockJobChain(Silo, (__int64)CurrentThread);
    return (unsigned int)v8;
  }
  PartitionObject = EffectiveServerSilo->PartitionObject;
  if ( (unsigned __int64)PartitionObject - 1 <= 0xFFFFFFFFFFFFFFFDuLL
    && *(_QWORD **)(a2 + 1880) != PartitionObject
    && a2 != PartitionObject[15]
    || (CpuPartitionObject = EffectiveServerSilo->CpuPartitionObject) != 0LL
    && (v13 = *(void **)(a2 + 2056)) != 0LL
    && v13 != CpuPartitionObject )
  {
    v8 = -1073741637;
    goto LABEL_5;
  }
  v8 = PspValidateJobChainLimits((__int64)EffectiveServerSilo, 0LL, a2, a3);
  if ( v8 < 0 )
  {
    goto LABEL_5;
  }
  v8 = PspEstablishJobHierarchy((char *)EffectiveServerSilo, a2, 0LL, 1);
  if ( v8 < 0 )
  {
    goto LABEL_5;
  }
  v8 = PspAssignJobCpuPartitionToProcess(a2, (__int64 *)EffectiveServerSilo->CpuPartitionObject);
  if ( v8 < 0 )
  {
    goto LABEL_5;
  }
  PspIncrementJobChainProcessCounts((__int64)EffectiveServerSilo, 0LL, a2, a3);
  PspApplyJobChainLimitsToProcess((__int64)EffectiveServerSilo, 0LL, a2);
  if ( (EffectiveServerSilo->JobFlags & 0x1000) != 0 )
  {
    for ( i = 0LL; i != 7; ++i )
    {
      _interlockedbittestandset((volatile signed __int32 *)(a2 + 4 * i + 1832), 0x1Fu);
    }
    _interlockedbittestandset((volatile signed __int32 *)(a2 + 1868), 0x1Fu);
  }
  PspUnlockJobChain(Silo, (__int64)CurrentThread);
  v8 = PspApplyWorkingSetLimitsToProcess(a2);
  if ( v8 >= 0 && !(unsigned int)MmAssignProcessToJob(a2, 0LL, 0) )
  {
    return (unsigned int)-1073741756;
  }
  return (unsigned int)v8;
}
