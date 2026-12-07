/*
 * XREFs of VfPtAddStackInfoIfNotExist
 * Callers:
 *     ViPtProcessApt
 * Callees:
 *     memmove
 *     memset_0
 *     MmDeterminePoolType
 *     RtlInsertElementGenericTableAvl
 *     ViPtAcquireTreeLockAtDpcLevelSafe
 *     ViPtCleanupLockContext
 *     ViPtInitializeLockContext
 *     ViPtRaiseIrqlSafe
 *     ViPtReleaseTreeLockFromDpcLevel
 */

_QWORD *__fastcall VfPtAddStackInfoIfNotExist(void *Src, int a2, unsigned __int64 a3, int a4, __int64 a5)
{
  __int64 v9; // rdi
  _QWORD *inserted; // rax
  _QWORD *v12; // rbx
  __int64 v13; // rdx
  __int128 v14; // [rsp+20h] [rbp-E0h] BYREF
  _DWORD Buffer[6]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v16; // [rsp+48h] [rbp-B8h]
  __int64 v17; // [rsp+50h] [rbp-B0h]
  char v18[408]; // [rsp+58h] [rbp-A8h] BYREF
  BOOLEAN NewElement; // [rsp+218h] [rbp+118h] BYREF

  NewElement = 0;
  v14 = 0LL;
  memset_0(Buffer, 0, 0x1B8uLL);
  Buffer[0] = a4;
  v9 = a5;
  v16 = a5;
  Buffer[1] = a2;
  v17 = 0LL;
  memmove(v18, Src, 0x190uLL);
  if ( !ViPoolStackInfoAvlInitialized )
  {
    return 0LL;
  }
  ViPtInitializeLockContext((__int64)&v14);
  ViPtRaiseIrqlSafe((__int64)&v14);
  ViPtAcquireTreeLockAtDpcLevelSafe((__int64)&ViPoolStackInfoAvl, (__int64)&v14);
  inserted = RtlInsertElementGenericTableAvl(&ViPoolStackInfoAvl, Buffer, 0x1B8u, &NewElement);
  v12 = inserted;
  if ( inserted )
  {
    if ( NewElement )
    {
      if ( MmDeterminePoolType(a3) == 64 )
      {
        *((_DWORD *)v12 + 2) |= 0x10u;
      }
      *((_DWORD *)v12 + 2) |= 1u;
      ++ViPoolStackInfoAllocCount;
      *((_DWORD *)v12 + 3) = 1;
    }
    else
    {
      inserted[3] += v9;
      ++*((_DWORD *)inserted + 3);
    }
  }
  else
  {
    ++ViPoolStackInfoFailureCount;
  }
  ViPtReleaseTreeLockFromDpcLevel((__int64)&ViPoolStackInfoAvl, (__int64)&v14);
  ViPtCleanupLockContext((__int64)&v14, v13);
  return v12;
}
