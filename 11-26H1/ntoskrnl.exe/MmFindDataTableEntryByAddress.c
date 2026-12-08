/*
 * XREFs of MmFindDataTableEntryByAddress
 * Callers:
 *     MiBuildImportsForBootDrivers
 *     MiCheckVerifierFunctionsCfgState
 *     MiIsDriverPage
 *     MiLockLoadedDataTableEntry
 *     MiLockLoadedDataTableEntryIfNecessary
 *     MiLogSystemImageReadOnlyPageViolation
 *     MiShowBadMapper
 *     MmGetImageRetpolineCodePage
 *     MmMarkImageForHiberPhase
 *     MmReapplyBootPatchImports
 *     MmUnlockPagableImageSection
 *     PipInitializeDriverDependentDLLs
 *     RtlPcToFileImageInfo
 *     RtlPcToFileName
 *     ViAddVerifierSpecialThunks
 *     ViAddVerifierThunks
 * Callees:
 *     MiImageContainsVa
 */

__int64 *__fastcall MmFindDataTableEntryByAddress(unsigned __int64 a1)
{
  unsigned __int64 v1; // r9
  struct _LIST_ENTRY *Flink; // rdx
  unsigned __int64 v3; // r8
  __int64 v5; // r10
  struct _KTHREAD *i; // r8
  __int64 *v7; // r8

  v1 = a1;
  if ( !PsLoadedModuleList )
  {
    v5 = KeLoaderBlock_0 + 16;
    for ( i = *(struct _KTHREAD **)(KeLoaderBlock_0 + 16); i != (struct _KTHREAD *)v5; i = (struct _KTHREAD *)*v7 )
    {
      if ( MiImageContainsVa(i, v1) )
      {
        return v7;
      }
    }
    return 0LL;
  }
  Flink = stru_140E2D510.SuspendEvent.Header.WaitListHead.Flink;
  if ( !stru_140E2D510.SuspendEvent.Header.WaitListHead.Flink )
  {
    return 0LL;
  }
  do
  {
    v3 = (unsigned __int64)Flink[-10].Flink;
    if ( a1 > v3 + (unsigned int)(LODWORD(Flink[-9].Flink) - 1) )
    {
      Flink = Flink->Blink;
    }
    else
    {
      if ( a1 >= v3 )
      {
        break;
      }
      Flink = Flink->Flink;
    }
  }
  while ( Flink );
  if ( !Flink )
  {
    return 0LL;
  }
  return (__int64 *)&Flink[-13];
}
