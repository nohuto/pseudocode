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
  int CurrentProcessorColor; // eax
  char *PoolMm; // rax
  _DWORD *v11; // rsi
  int SystemThread; // ebx
  int v13; // eax
  unsigned int v14; // r8d
  char v15; // dl
  RTL_BITMAP *v16; // rax
  RTL_BITMAP *v17; // r15
  _BYTE *v18; // rbp
  int v19; // r12d
  int v20; // eax
  __int64 v21; // rdx
  PVOID v22; // r14
  _BYTE *Pagefile; // rax
  __int64 v24; // rdx
  __int64 v25; // r8
  struct _KLOCK_ENTRIES *v26; // r9
  USHORT MaximumGroupCount; // ax
  USHORT v28; // ax
  _KEVENT *Event; // [rsp+50h] [rbp-58h]
  HANDLE Handle; // [rsp+B0h] [rbp+8h] BYREF

  v5 = *a1;
  Handle = 0LL;
  *(_DWORD *)(v5 + 1320) = 1;
  if ( (unsigned int)MiIsPartitionCachingMemory(v5) )
  {
    return 3221225659LL;
  }
  if ( !(unsigned int)MmStoreCheckPagefiles(v7) )
  {
    return 3221225799LL;
  }
  CurrentProcessorColor = MmGetCurrentProcessorColor();
  PoolMm = (char *)ExAllocatePoolMm(64LL, 40LL, 1884581197LL, CurrentProcessorColor | 0x80000000);
  v11 = PoolMm;
  if ( !PoolMm )
  {
    return 3221225626LL;
  }
  *(_QWORD *)PoolMm = v5;
  Event = (_KEVENT *)(PoolMm + 8);
  KeInitializeEvent((PRKEVENT)(PoolMm + 8), NotificationEvent, 0);
  v11[8] = 0;
  SystemThread = PsCreateSystemThreadEx(
                   (__int64)&Handle,
                   0x1FFFFF,
                   0LL,
                   *(_QWORD *)(*(_QWORD *)(v5 + 256) + 128LL),
                   0LL,
                   (__int64)MiStoreEvictThread,
                   (__int64)v11,
                   0LL,
                   0LL);
  if ( SystemThread >= 0 )
  {
    v13 = MmGetCurrentProcessorColor();
    v16 = (RTL_BITMAP *)ExAllocatePoolMm(64LL, 8 * ((v14 >> 6) + (v15 != 0) + 2), 1833068877LL, v13 | 0x80000000);
    v17 = v16;
    if ( !v16 )
    {
      v11[8] = 1;
      SystemThread = -1073741670;
LABEL_30:
      KeSetEvent(Event, 0, 0);
      ObCloseHandle(Handle, 0);
      return (unsigned int)SystemThread;
    }
    v16->SizeOfBitMap = dword_140FC021C;
    v18 = 0LL;
    v19 = 0;
    v16->Buffer = &v16[1].SizeOfBitMap;
    RtlClearAllBits(v16);
    v20 = MmGetCurrentProcessorColor();
    v22 = ExAllocatePoolMm(64LL, v21, 1767074125LL, v20 | 0x80000000);
    if ( v22 && (unsigned int)MiStoreChargeReservedPages(v5) )
    {
      *(_DWORD *)(v5 + 1324) = -2;
      v19 = 1;
      Pagefile = MiCreatePagefile(v5, 0LL, 0LL, 0x40000, 0x40000, 0LL, 0, 2);
      v18 = Pagefile;
      if ( Pagefile )
      {
        SystemThread = MiInsertPageFileInList((__int64)Pagefile, v24, v25, v26);
        if ( SystemThread >= 0 )
        {
          SystemThread = 0;
          ObpReferenceObjectByHandleWithTag(
            (ULONG_PTR)Handle,
            0x1FFFFF,
            (__int64)PsThreadType,
            0,
            'fPmM',
            (_QWORD *)(v5 + 1432),
            0LL,
            0LL);
          *(_QWORD *)(v5 + 1528) = v17;
          *(_QWORD *)(v5 + 1536) = v22;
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
          v28 = KeQueryMaximumGroupCount();
          *(_WORD *)(v5 + 1810) = v28;
          *(_WORD *)(v5 + 1808) = 1;
          *(_DWORD *)(v5 + 1812) = 0;
          memset_0((void *)(v5 + 1816), 0, 8LL * v28);
          *(_DWORD *)(v5 + 1316) = *((_WORD *)v18 + 86) & 0xF;
          MiMoveModifiedPagesToCompressList(v5);
          goto LABEL_30;
        }
        v11[8] = 1;
        goto LABEL_18;
      }
      v11[8] = 1;
    }
    else
    {
      v11[8] = 1;
    }
    SystemThread = -1073741670;
LABEL_18:
    ExFreePoolWithTag(v17, 0);
    if ( v22 )
    {
      ExFreePoolWithTag(v22, 0);
    }
    if ( v18 )
    {
      MiDeletePagefile(v18, 1);
    }
    if ( v19 )
    {
      MiStoreReleaseReservedPageCharges(v5);
    }
    goto LABEL_30;
  }
  ExFreePoolWithTag(v11, 0);
  return (unsigned int)SystemThread;
}
