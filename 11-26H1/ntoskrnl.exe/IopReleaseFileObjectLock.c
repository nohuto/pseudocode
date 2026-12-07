/*
 * XREFs of IopReleaseFileObjectLock
 * Callers:
 *     BuildQueryDirectoryIrp
 *     IopAllocateAndPopulateWriteIrp
 *     IopAllocateIrpCleanup
 *     IopCloseFile
 *     IopExceptionCleanupEx
 *     IopFlushBuffersFile
 *     IopGetSetSecurityObject
 *     IopQueryXxxInformation
 *     IopReadFile
 *     IopSynchronousServiceTail
 *     IopValidateAndGetWriteParameters
 *     IopWriteFile
 *     IopXxxControlFile
 *     IoSetInformation
 *     NtQueryEaFile
 *     NtQueryInformationFile
 *     NtQueryVolumeInformationFile
 *     NtSetEaFile
 *     NtSetInformationFile
 *     NtUnlockFile
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeAbPostRelease
 *     KeAbPreWakeupThread
 *     KeAreAllApcsDisabled
 *     KeLeaveCriticalRegionThread
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiExitDispatcher
 *     KiInsertQueueDpc
 *     KiInsertQueueInternal
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiSignalThread
 *     KiTryUnwaitThread
 *     KiWaitSatisfyMutant
 *     OBJECT_HEADER_TO_HANDLE_REVOCATION_INFO
 *     ObpDeferObjectDeletion
 *     ObpDeregisterObject
 *     ObpHandleRevocationBlockRemoveObject
 *     ObpPushStackInfo
 *     ObpRemoveObjectRoutine
 */

_QWORD *__fastcall IopReleaseFileObjectLock(ULONG_PTR BugCheckParameter2, __int64 a2, void *a3)
{
  struct _KTHREAD *v4; // r14
  unsigned __int8 CurrentIrql; // bp
  struct _KPRCB *CurrentPrcb; // rsi
  unsigned int v7; // ebx
  __int64 v8; // rbx
  __int64 v9; // r15
  __int64 *v10; // rax
  char v11; // al
  unsigned int v12; // r12d
  __int64 v13; // rsi
  char v14; // r10
  int v15; // eax
  volatile signed __int64 *v16; // rsi
  signed __int64 v17; // rbx
  bool v18; // cc
  signed __int64 BugCheckParameter4; // rbx
  int *v21; // rcx
  struct _SINGLE_LIST_ENTRY *Next; // rcx
  BOOLEAN v23; // al
  signed __int64 v24; // rcx
  __int64 v25; // rax
  char Priority; // [rsp+88h] [rbp+10h]
  unsigned __int16 v27; // [rsp+90h] [rbp+18h]
  __int64 v28; // [rsp+98h] [rbp+20h]

  Priority = KeGetCurrentThread()->Priority;
  _InterlockedExchange((volatile __int32 *)(BugCheckParameter2 + 116), 0);
  if ( !*(_DWORD *)(BugCheckParameter2 + 112) )
  {
    goto LABEL_27;
  }
  v4 = (struct _KTHREAD *)(BugCheckParameter2 + 128);
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  v7 = 0;
  v28 = (__int64)CurrentPrcb;
  if ( _interlockedbittestandset(&v4->Header.Lock, 7u) )
  {
    do
    {
      if ( (++v7 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v7);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( (v4->Header.LockNV & 0x80u) != 0 || _interlockedbittestandset(&v4->Header.Lock, 7u) );
  }
  *(_DWORD *)(BugCheckParameter2 + 132) = 1;
  v8 = *(_QWORD *)(BugCheckParameter2 + 136);
  while ( v8 != BugCheckParameter2 + 136 )
  {
    v9 = *(_QWORD *)v8;
    if ( *(_QWORD *)(*(_QWORD *)v8 + 8LL) != v8 || (v10 = *(__int64 **)(v8 + 8), *v10 != v8) )
    {
      __fastfail(3u);
    }
    *v10 = v9;
    *(_QWORD *)(v9 + 8) = v10;
    v11 = *(_BYTE *)(v8 + 16);
    switch ( v11 )
    {
      case 1:
        v12 = 0;
        v13 = *(_QWORD *)(v8 + 24);
        v27 = *(_WORD *)(v8 + 18);
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v13 + 64), 0LL) )
        {
          do
          {
            if ( (++v12 & HvlLongSpinCountMask) == 0
              && (HvlEnlightenments & 0x40) != 0
              && KiCheckVpBackingLongSpinWaitHypercall() )
            {
              HvlNotifyLongSpinWait(v12);
            }
            else
            {
              _mm_pause();
            }
          }
          while ( *(_QWORD *)(v13 + 64) );
        }
        if ( *(_BYTE *)(v13 + 388) == 5 )
        {
          v14 = KiSignalThread(v28, v13, v27, v8);
          if ( v14 )
          {
            v21 = *(int **)(v8 + 32);
            if ( (*(_BYTE *)v21 & 0x7F) == 2 )
            {
              KiWaitSatisfyMutant(v21, v13, v28);
            }
          }
        }
        else
        {
          v14 = 0;
        }
        *(_QWORD *)(v13 + 64) = 0LL;
        CurrentPrcb = (struct _KPRCB *)v28;
        ++*(_BYTE *)(v8 + 17);
        if ( !v14 )
        {
          goto LABEL_21;
        }
        goto LABEL_24;
      case 2:
        *(_BYTE *)(v8 + 17) = 5;
        KiInsertQueueInternal(*(_QWORD *)(v8 + 24), (_QWORD *)v8);
LABEL_24:
        v15 = *(_DWORD *)(BugCheckParameter2 + 132) - 1;
        *(_DWORD *)(BugCheckParameter2 + 132) = v15;
        if ( !v15 )
        {
          goto LABEL_25;
        }
LABEL_21:
        v8 = v9;
        break;
      case 4:
        *(_BYTE *)(v8 + 17) = 5;
        *(_DWORD *)(BugCheckParameter2 + 132) = 0;
        KiInsertQueueDpc(*(_QWORD *)(v8 + 24), (__int64)v4, v8, 0LL, 0);
        v8 = v9;
        break;
      default:
        KiTryUnwaitThread((__int64)CurrentPrcb, v8, 256LL, 0LL);
        goto LABEL_21;
    }
  }
LABEL_25:
  _InterlockedAnd(&v4->Header.Lock, 0xFFFFFF7F);
  if ( Priority )
  {
    Next = CurrentPrcb->DeferredReadyListHead.Next;
    if ( Next )
    {
      KeAbPreWakeupThread((AutoBoost *)&Next[-27], v4, a3);
    }
  }
  KiExitDispatcher((_DWORD)CurrentPrcb, 0, 1, 0, CurrentIrql);
LABEL_27:
  KeAbPostRelease(BugCheckParameter2 + 128);
  v16 = (volatile signed __int64 *)(BugCheckParameter2 - 48);
  if ( ObpTraceFlags )
  {
    ObpPushStackInfo(BugCheckParameter2 - 48, 0xFFFFFFFFLL, 1953261124LL);
  }
  v17 = _InterlockedExchangeAdd64(v16, 0xFFFFFFFFFFFFFFFFuLL);
  v18 = v17 <= 1;
  BugCheckParameter4 = v17 - 1;
  if ( v18 )
  {
    if ( *(_QWORD *)(BugCheckParameter2 - 40) )
    {
      KeBugCheckEx(
        0x18u,
        ObTypeIndexTable[(unsigned __int8)(ObHeaderCookie ^ *(_BYTE *)(BugCheckParameter2 - 24) ^ BYTE1(v16))],
        BugCheckParameter2,
        1uLL,
        *(_QWORD *)(BugCheckParameter2 - 40));
    }
    if ( BugCheckParameter4 < 0 )
    {
      KeBugCheckEx(0x18u, 0LL, BugCheckParameter2, 2uLL, BugCheckParameter4);
    }
    v23 = KeAreAllApcsDisabled();
    v24 = BugCheckParameter2 - 48;
    if ( v23 )
    {
      ObpDeferObjectDeletion(v24);
    }
    else
    {
      v25 = OBJECT_HEADER_TO_HANDLE_REVOCATION_INFO(v24);
      if ( v25 )
      {
        ObpHandleRevocationBlockRemoveObject(v25);
      }
      if ( ObpTraceFlags )
      {
        ObpDeregisterObject(BugCheckParameter2 - 48);
      }
      ObpRemoveObjectRoutine(BugCheckParameter2 - 48, 0);
    }
  }
  return KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
}
