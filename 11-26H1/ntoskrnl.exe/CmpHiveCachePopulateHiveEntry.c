/*
 * XREFs of CmpHiveCachePopulateHiveEntry
 * Callers:
 *     CmpMachineHiveCachePopulateEntry
 * Callees:
 *     CmpCreateRegistryThread
 *     CmpHiveCacheEntryLockAcquire
 *     CmpHiveCacheEntryLockRelease
 *     CmSiAllocateMemory
 *     CmSiSetEvent
 *     SetFailureLocation
 */

__int64 __fastcall CmpHiveCachePopulateHiveEntry(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        struct _KLOCK_ENTRIES *a4,
        __int64 a5,
        _RTL_BALANCED_NODE *a6)
{
  int v6; // ebp
  unsigned int RegistryThread; // edi
  struct _KLOCK_ENTRIES *Memory; // rax

  v6 = a3;
  if ( !a1 || !a2 || !a5 )
  {
    RegistryThread = -1073741811;
    SetFailureLocation((__int64)a6, 0, 41, -1073741811, 16);
LABEL_11:
    if ( a1 )
    {
      goto LABEL_12;
    }
    return RegistryThread;
  }
  if ( *(_DWORD *)(a1 + 336) == 1 )
  {
    RegistryThread = -1073741822;
LABEL_12:
    CmpHiveCacheEntryLockAcquire(a1, a2, a3, a4);
    *(_DWORD *)(a1 + 168) = 3;
    CmpHiveCacheEntryLockRelease(a1);
    CmSiSetEvent(a1 + 272);
    CmSiSetEvent(a1 + 288);
    return RegistryThread;
  }
  Memory = (struct _KLOCK_ENTRIES *)CmSiAllocateMemory(0x28uLL, 'C1MC');
  a4 = Memory;
  if ( !Memory )
  {
    RegistryThread = -1073741801;
    goto LABEL_12;
  }
  *(_QWORD *)&Memory->Entries[0].EntryFlags = a5;
  *(_DWORD *)&Memory->Entries[0].Reserved[3] = 22609921;
  *(_DWORD *)&Memory->Entries[0].LockState.0 = v6;
  *(_QWORD *)&Memory->AvailableEntryBitmap = a2;
  Memory->Entries[0].TreeNode.Children[0] = a6;
  Memory->Thread = (_KTHREAD *)a1;
  RegistryThread = CmpCreateRegistryThread(a1 + 360, a2, (__int64)CmpHiveCachePopulateHiveEntryThread, (__int64)Memory);
  if ( (RegistryThread & 0x80000000) != 0 )
  {
    goto LABEL_11;
  }
  return RegistryThread;
}
