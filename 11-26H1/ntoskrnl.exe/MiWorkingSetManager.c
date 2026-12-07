/*
 * XREFs of MiWorkingSetManager
 * Callers:
 *     MiTrimmingThread
 * Callees:
 *     ExAcquireSpinLockShared
 *     ExReleaseSpinLockShared
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     memset_0
 *     MiAdjustCachedStacks
 *     MiAdjustModifiedPageLoad
 *     MiComputeSystemTrimCriteria
 *     MiPruneProcessLargePageCaches
 *     MiScanPagefiles
 *     MiTrimAllWorkingSets
 *     MiWakeMappedPageWriter
 *     MiWalkAllHardLimitWorkingSets
 */

int __fastcall MiWorkingSetManager(__int64 a1, int a2)
{
  LONG *v5; // rdi
  KIRQL v6; // al
  unsigned __int64 v7; // rbp
  int v8; // r14d
  int v9; // ebp
  int v10; // r15d
  int v11; // eax
  int v12; // r14d
  KIRQL v13; // al
  unsigned __int64 v14; // rbp
  int v15; // r14d
  int v16; // [rsp+20h] [rbp-D8h] BYREF
  _BYTE v17[212]; // [rsp+24h] [rbp-D4h] BYREF

  if ( a2 == 3 )
  {
    if ( !MiWalkAllHardLimitWorkingSets(a1, 1) )
    {
      return MiWakeMappedPageWriter(a1);
    }
    v5 = (LONG *)(a1 + 272);
  }
  else
  {
    v9 = 0;
    v5 = (LONG *)(a1 + 272);
    v10 = 0;
    while ( 1 )
    {
      memset_0(v17, 0, 0x9CuLL);
      v11 = *(_DWORD *)(a1 + 4);
      v16 = 0;
      if ( (v11 & 0x10) != 0 )
      {
        break;
      }
      v12 = MiComputeSystemTrimCriteria(a1, (__int64)&v16);
      if ( !v12 || (*(_DWORD *)(a1 + 4) & 1) != 0 )
      {
        break;
      }
      MiTrimAllWorkingSets(a1, &v16);
      if ( v12 == 2 )
      {
        goto LABEL_6;
      }
      v10 = 1;
      v13 = ExAcquireSpinLockShared(v5);
      v14 = *(_QWORD *)(a1 + 18496);
      v15 = *(_DWORD *)(a1 + 18504);
      if ( v13 == 17 )
      {
        ExReleaseSpinLockSharedFromDpcLevel(v5);
      }
      else
      {
        ExReleaseSpinLockShared(v5, v13);
      }
      MiAdjustModifiedPageLoad(a1, v14, v15);
      v9 = 1;
    }
    if ( !v10 )
    {
      goto LABEL_10;
    }
LABEL_6:
    if ( v9 )
    {
      goto LABEL_10;
    }
  }
  v6 = ExAcquireSpinLockShared(v5);
  v7 = *(_QWORD *)(a1 + 18496);
  v8 = *(_DWORD *)(a1 + 18504);
  if ( v6 == 17 )
  {
    ExReleaseSpinLockSharedFromDpcLevel(v5);
  }
  else
  {
    ExReleaseSpinLockShared(v5, v6);
  }
  MiAdjustModifiedPageLoad(a1, v7, v8);
LABEL_10:
  if ( a2 == 4 )
  {
    MiPruneProcessLargePageCaches(a1, 0);
    MiAdjustCachedStacks((_SLIST_HEADER *)a1, 0);
    MiScanPagefiles(a1);
  }
  return MiWakeMappedPageWriter(a1);
}
