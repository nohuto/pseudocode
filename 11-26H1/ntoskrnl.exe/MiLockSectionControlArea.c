/*
 * XREFs of MiLockSectionControlArea
 * Callers:
 *     CcMapAndCopyInToCache
 *     MiCopyHeaderIfResident
 *     MiFlushDataSection
 *     MiForceSectionClosed
 *     MiReferenceExistingControlArea
 *     MmChangeSectionBackingFile
 *     MmDisableModifiedWriteOfSection
 *     MmEnoughMemoryForWrite
 *     MmFlushSection
 *     MmGetImageFileSignatureInformation
 *     MmIsFileSectionActive
 *     MmOnlySystemCacheViewsPresent
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     ExpTryAcquireSpinLockExclusiveAtDpcLevelInstrumented
 *     ExpWaitForSpinLockExclusiveAndAcquire
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 __fastcall MiLockSectionControlArea(PSECTION_OBJECT_POINTERS a1, char a2, KIRQL *a3)
{
  int v3; // esi
  int v5; // ebp
  unsigned __int8 CurrentIrql; // bl
  unsigned int v8; // edi
  LONG i; // edx
  PSECTION_OBJECT_POINTERS p_ImageSectionObject; // rax
  __int64 DataSectionObject; // rbx
  signed __int32 v12; // eax
  signed __int32 j; // ecx
  signed __int32 v14; // ett
  int v15; // eax
  __int64 retaddr; // [rsp+68h] [rbp+0h]

  v3 = a2 & 2;
  v5 = a2 & 1;
  while ( 1 )
  {
    if ( v3 )
    {
      *a3 = 17;
      ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140E2CB80);
    }
    else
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
        v8 = 0;
        if ( _interlockedbittestandset(&dword_140E2CB80, 0x1Fu) )
        {
          v8 = ExpWaitForSpinLockExclusiveAndAcquire(&dword_140E2CB80, CurrentIrql);
        }
        for ( i = dword_140E2CB80; (dword_140E2CB80 & 0xBFFFFFFF) != 0x80000000; i = dword_140E2CB80 )
        {
          if ( (i & 0x40000000) == 0 )
          {
            _InterlockedOr(&dword_140E2CB80, 0x40000000u);
          }
          if ( (++v8 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v8);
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
      *a3 = CurrentIrql;
    }
    p_ImageSectionObject = (PSECTION_OBJECT_POINTERS)&a1->ImageSectionObject;
    if ( v5 )
    {
      p_ImageSectionObject = a1;
    }
    DataSectionObject = (__int64)p_ImageSectionObject->DataSectionObject;
    if ( !p_ImageSectionObject->DataSectionObject )
    {
      break;
    }
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
    {
      v12 = 0;
      for ( j = 0x80000000; ; j |= 0x40000000u )
      {
        while ( 1 )
        {
          v14 = v12;
          v12 = _InterlockedCompareExchange((volatile signed __int32 *)(DataSectionObject + 72), j, v12);
          if ( v14 == v12 )
          {
            v15 = 1;
            goto LABEL_27;
          }
          if ( v12 )
          {
            break;
          }
          j &= ~0x40000000u;
        }
        if ( v12 != 0x40000000 )
        {
          break;
        }
      }
      v15 = 0;
    }
    else
    {
      v15 = ExpTryAcquireSpinLockExclusiveAtDpcLevelInstrumented((volatile signed __int32 *)(DataSectionObject + 72));
    }
LABEL_27:
    if ( v15 )
    {
      if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
      {
        dword_140E2CB80 = 0;
        return DataSectionObject;
      }
      else
      {
        ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(&dword_140E2CB80, retaddr);
        return DataSectionObject;
      }
    }
    if ( *a3 == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E2CB80);
    }
    else
    {
      ExReleaseSpinLockExclusive(&dword_140E2CB80, *a3);
    }
  }
  if ( *a3 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E2CB80);
  }
  else
  {
    ExReleaseSpinLockExclusive(&dword_140E2CB80, *a3);
  }
  return 0LL;
}
