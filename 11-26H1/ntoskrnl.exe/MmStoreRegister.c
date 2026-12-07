/*
 * XREFs of MmStoreRegister
 * Callers:
 *     ?SmFirstTimeInit@@YAJPEAU_SM_PARTITION@@K@Z
 * Callees:
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     KeInitializeEvent
 *     KeQueryMaximumGroupCount
 *     KeSetEvent
 *     memset_0
 *     MiCreatePagefile
 *     MiDeletePagefile
 *     MiInsertPageFileInList
 *     MiIsPartitionCachingMemory
 *     MiMoveModifiedPagesToCompressList
 *     MiStoreChargeReservedPages
 *     MiStoreReleaseReservedPageCharges
 *     MmGetCurrentProcessorColor
 *     MmStoreCheckPagefiles
 *     ObCloseHandle
 *     ObpReferenceObjectByHandleWithTag
 *     PsCreateSystemThreadEx
 *     RtlClearAllBits
 */

__int64 __fastcall MmStoreRegister(__int64 *a1, __int64 a2, __int64 a3, __int64 a4, char a5)
{
  __int64 v5; // rdi
  __int64 v7; // rdx
  __int64 v9; // rcx
  int CurrentProcessorColor; // eax
  char *PoolMm; // rax
  _DWORD *v12; // rsi
  __int64 v13; // rcx
  int SystemThread; // ebx
  int v15; // eax
  unsigned int v16; // r8d
  char v17; // dl
  RTL_BITMAP *v18; // rax
  RTL_BITMAP *v19; // r15
  _BYTE *v20; // rbp
  int v21; // r12d
  __int64 v22; // rcx
  int v23; // eax
  __int64 v24; // rdx
  PVOID v25; // r14
  _BYTE *Pagefile; // rax
  __int64 v27; // rdx
  __int64 v28; // r8
  struct _KLOCK_ENTRIES *v29; // r9
  USHORT MaximumGroupCount; // ax
  USHORT v31; // ax
  _KEVENT *Event; // [rsp+50h] [rbp-58h]
  HANDLE Handle; // [rsp+B0h] [rbp+8h] BYREF

  v5 = *a1;
  Handle = 0LL;
  *(_DWORD *)(v5 + 1320) = 1;
  if ( (unsigned int)MiIsPartitionCachingMemory(v5, a1) )
  {
    return 3221225659LL;
  }
  if ( !(unsigned int)MmStoreCheckPagefiles(v7) )
  {
    return 3221225799LL;
  }
  CurrentProcessorColor = MmGetCurrentProcessorColor(v9);
  PoolMm = (char *)ExAllocatePoolMm(64LL, 40LL, 1884581197LL, CurrentProcessorColor | 0x80000000);
  v12 = PoolMm;
  if ( !PoolMm )
  {
    return 3221225626LL;
  }
  *(_QWORD *)PoolMm = v5;
  Event = (_KEVENT *)(PoolMm + 8);
  KeInitializeEvent((PRKEVENT)(PoolMm + 8), NotificationEvent, 0);
  v12[8] = 0;
  SystemThread = PsCreateSystemThreadEx(
                   (__int64)&Handle,
                   0x1FFFFF,
                   0LL,
                   *(_QWORD *)(*(_QWORD *)(v5 + 256) + 128LL),
                   0LL,
                   (__int64)MiStoreEvictThread,
                   (__int64)v12,
                   0LL,
                   0LL);
  if ( SystemThread >= 0 )
  {
    v15 = MmGetCurrentProcessorColor(v13);
    v18 = (RTL_BITMAP *)ExAllocatePoolMm(64LL, 8 * ((v16 >> 6) + (v17 != 0) + 2), 1833068877LL, v15 | 0x80000000);
    v19 = v18;
    if ( !v18 )
    {
      v12[8] = 1;
      SystemThread = -1073741670;
LABEL_30:
      KeSetEvent(Event, 0, 0);
      ObCloseHandle(Handle, 0);
      return (unsigned int)SystemThread;
    }
    v18->SizeOfBitMap = dword_140FC021C;
    v20 = 0LL;
    v21 = 0;
    v18->Buffer = &v18[1].SizeOfBitMap;
    RtlClearAllBits(v18);
    v23 = MmGetCurrentProcessorColor(v22);
    v25 = ExAllocatePoolMm(64LL, v24, 1767074125LL, v23 | 0x80000000);
    if ( v25 && (unsigned int)MiStoreChargeReservedPages(v5) )
    {
      *(_DWORD *)(v5 + 1324) = -2;
      v21 = 1;
      Pagefile = MiCreatePagefile(v5, 0LL, 0LL, 0x40000, 0x40000, 0LL, 0, 2);
      v20 = Pagefile;
      if ( Pagefile )
      {
        SystemThread = MiInsertPageFileInList((__int64)Pagefile, v27, v28, v29);
        if ( SystemThread >= 0 )
        {
          SystemThread = 0;
          ObpReferenceObjectByHandleWithTag(
            (ULONG_PTR)Handle,
            0x1FFFFFu,
            (__int64)PsThreadType,
            0,
            'fPmM',
            (_QWORD *)(v5 + 1432),
            0LL,
            0LL);
          *(_QWORD *)(v5 + 1528) = v19;
          *(_QWORD *)(v5 + 1536) = v25;
          *(_DWORD *)(v5 + 1320) = 255;
          *(_QWORD *)(v5 + 2072) = a4;
          if ( (a5 & 1) != 0 )
          {
            *(_DWORD *)(v5 + 2084) |= 1u;
          }
          if ( (a5 & 2) != 0 )
          {
            *(_DWORD *)(v5 + 2084) |= 2u;
          }
          MaximumGroupCount = KeQueryMaximumGroupCount();
          *(_WORD *)(v5 + 1546) = MaximumGroupCount;
          *(_WORD *)(v5 + 1544) = 1;
          *(_DWORD *)(v5 + 1548) = 0;
          memset_0((void *)(v5 + 1552), 0, 8LL * MaximumGroupCount);
          v31 = KeQueryMaximumGroupCount();
          *(_WORD *)(v5 + 1810) = v31;
          *(_WORD *)(v5 + 1808) = 1;
          *(_DWORD *)(v5 + 1812) = 0;
          memset_0((void *)(v5 + 1816), 0, 8LL * v31);
          *(_DWORD *)(v5 + 1316) = *((_WORD *)v20 + 86) & 0xF;
          MiMoveModifiedPagesToCompressList(v5);
          goto LABEL_30;
        }
        v12[8] = 1;
        goto LABEL_18;
      }
      v12[8] = 1;
    }
    else
    {
      v12[8] = 1;
    }
    SystemThread = -1073741670;
LABEL_18:
    ExFreePoolWithTag(v19, 0);
    if ( v25 )
    {
      ExFreePoolWithTag(v25, 0);
    }
    if ( v20 )
    {
      MiDeletePagefile(v20, 1);
    }
    if ( v21 )
    {
      MiStoreReleaseReservedPageCharges(v5);
    }
    goto LABEL_30;
  }
  ExFreePoolWithTag(v12, 0);
  return (unsigned int)SystemThread;
}
