/*
 * XREFs of MmDoesFileHaveUserWritableReferences
 * Callers:
 *     FsRtlpRequestExclusiveOplock
 *     FsRtlpRequestShareableOplock
 * Callees:
 *     ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     ExpTryAcquireSpinLockExclusiveAtDpcLevelInstrumented
 *     ExpWaitForSpinLockExclusiveAndAcquire
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiDoesControlAreaHaveUserWritableReferences
 */

ULONG __stdcall MmDoesFileHaveUserWritableReferences(PSECTION_OBJECT_POINTERS SectionPointer)
{
  unsigned __int8 CurrentIrql; // bl
  unsigned int v3; // edi
  LONG i; // edx
  volatile signed __int32 *DataSectionObject; // rdi
  signed __int32 v6; // eax
  signed __int32 j; // ecx
  signed __int32 v8; // ett
  int v9; // eax
  BOOL HaveUserWritableReferences; // eax
  LONG *v11; // rcx
  _BOOL8 v12; // rdi
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  while ( 1 )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
    {
      v3 = 0;
      if ( _interlockedbittestandset(&dword_140E2CB80, 0x1Fu) )
      {
        v3 = ExpWaitForSpinLockExclusiveAndAcquire(&dword_140E2CB80, CurrentIrql);
      }
      for ( i = dword_140E2CB80; (dword_140E2CB80 & 0xBFFFFFFF) != 0x80000000; i = dword_140E2CB80 )
      {
        if ( (i & 0x40000000) == 0 )
        {
          _InterlockedOr(&dword_140E2CB80, 0x40000000u);
        }
        if ( (++v3 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v3);
        }
        else
        {
          _mm_pause();
        }
      }
    }
    else
    {
      ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented(&dword_140E2CB80, CurrentIrql);
    }
    DataSectionObject = (volatile signed __int32 *)SectionPointer->DataSectionObject;
    if ( !SectionPointer->DataSectionObject )
    {
      if ( CurrentIrql == 17 )
      {
        ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E2CB80);
      }
      else
      {
        ExReleaseSpinLockExclusive(&dword_140E2CB80, CurrentIrql);
      }
      return 0;
    }
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
    {
      v6 = 0;
      for ( j = 0x80000000; ; j |= 0x40000000u )
      {
        while ( 1 )
        {
          v8 = v6;
          v6 = _InterlockedCompareExchange(DataSectionObject + 18, j, v6);
          if ( v8 == v6 )
          {
            v9 = 1;
            goto LABEL_22;
          }
          if ( v6 )
          {
            break;
          }
          j &= ~0x40000000u;
        }
        if ( v6 != 0x40000000 )
        {
          break;
        }
      }
      v9 = 0;
    }
    else
    {
      v9 = ExpTryAcquireSpinLockExclusiveAtDpcLevelInstrumented(DataSectionObject + 18);
    }
LABEL_22:
    if ( v9 )
    {
      break;
    }
    if ( CurrentIrql == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E2CB80);
    }
    else
    {
      ExReleaseSpinLockExclusive(&dword_140E2CB80, CurrentIrql);
    }
  }
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
  {
    dword_140E2CB80 = 0;
  }
  else
  {
    ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(&dword_140E2CB80, retaddr);
  }
  HaveUserWritableReferences = MiDoesControlAreaHaveUserWritableReferences((__int64)DataSectionObject);
  v11 = (LONG *)(DataSectionObject + 18);
  v12 = HaveUserWritableReferences;
  if ( CurrentIrql == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v11);
  }
  else
  {
    ExReleaseSpinLockExclusive(v11, CurrentIrql);
  }
  return v12;
}
