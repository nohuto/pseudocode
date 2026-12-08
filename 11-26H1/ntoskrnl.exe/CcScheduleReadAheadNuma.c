/*
 * XREFs of CcScheduleReadAheadNuma
 * Callers:
 *     CcAsyncCopyRead
 *     CcAsyncReadPrefetch
 *     CcCopyReadEx
 *     CcScheduleReadAhead
 *     CcScheduleReadAheadEx
 * Callees:
 *     CcAllocateWorkQueueEntry
 *     CcCanIWriteStreamEx
 *     CcChargeThreadForReadAhead
 *     CcDetermineReadPattern
 *     CcGetCurrentNumaNode
 *     CcPerfLogScheduleReadAhead
 *     CcPostWorkQueue
 *     IoReferenceIoAttributionFromThread
 *     KeAcquireInStackQueuedSpinLock
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseInStackQueuedSpinLock
 *     KeReleaseSpinLock
 *     ObfReferenceObjectWithTag
 *     PsGetIoPriorityThread
 *     PsGetPagePriorityThread
 */

void __fastcall CcScheduleReadAheadNuma(_QWORD *Object, _DWORD *a2, unsigned int a3, struct _KTHREAD *a4, __int64 a5)
{
  __int64 CurrentNumaNode; // rbp
  __int64 v6; // rbx
  __int64 v7; // r13
  struct _KTHREAD *CurrentThread; // r15
  __int64 v9; // rax
  __int64 v12; // rdi
  int IoPriorityThread; // eax
  __int64 v14; // r10
  __int64 v15; // r11
  unsigned int v16; // r12d
  int Pattern; // eax
  int v18; // ecx
  int v19; // r14d
  _QWORD *v20; // r8
  KIRQL v21; // dl
  KSPIN_LOCK *v22; // rcx
  int v23; // r8d
  __int64 v24; // rdx
  __int64 v25; // r9
  unsigned int v26; // ecx
  __int64 v27; // r8
  __int64 v28; // rax
  unsigned __int64 v29; // rcx
  unsigned __int64 v30; // rcx
  KIRQL v31; // r11
  __int64 v32; // rdx
  __int64 v33; // r8
  __int64 v34; // rbp
  KIRQL v35; // al
  int v36; // eax
  __int64 v37; // [rsp+40h] [rbp-88h]
  __int64 v38; // [rsp+40h] [rbp-88h]
  __int64 v39; // [rsp+40h] [rbp-88h]
  __int64 v40; // [rsp+48h] [rbp-80h]
  __int64 v41; // [rsp+50h] [rbp-78h]
  __int64 v42; // [rsp+58h] [rbp-70h]
  __int64 v43; // [rsp+60h] [rbp-68h] BYREF
  KSPIN_LOCK *v44; // [rsp+68h] [rbp-60h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-58h] BYREF
  KIRQL v46; // [rsp+D0h] [rbp+8h]

  CurrentNumaNode = a5;
  v6 = Object[6];
  v7 = a3;
  memset(&LockHandle, 0, sizeof(LockHandle));
  CurrentThread = a4;
  v9 = Object[5];
  v43 = 0LL;
  v41 = a5;
  v12 = *(_QWORD *)(v9 + 8);
  if ( v12 )
  {
    v40 = *(_QWORD *)(v12 + 536);
    v42 = *(_QWORD *)(v12 + 600);
    if ( !a5 )
    {
      CurrentNumaNode = CcGetCurrentNumaNode(*(_QWORD *)(v12 + 536), v12);
      v41 = CurrentNumaNode;
    }
  }
  else
  {
    v40 = 0LL;
    v42 = 0LL;
  }
  if ( !a4 )
  {
    CurrentThread = KeGetCurrentThread();
  }
  IoPriorityThread = PsGetIoPriorityThread((__int64)CurrentThread);
  if ( v6
    && v12
    && (*(_DWORD *)(v12 + 152) & 1) == 0
    && (Object[10] & 0x100000) == 0
    && IoPriorityThread >= 2
    && CcCanIWriteStreamEx(v14, v15, (PFILE_OBJECT)Object, 0x1000000u, 0, 4, 0LL)
    && !*(_BYTE *)(CurrentNumaNode + 196) )
  {
    v37 = *(_QWORD *)a2;
    v16 = ~*(_DWORD *)(v6 + 4) & (*(_DWORD *)(v6 + 4) + v7);
    v44 = (KSPIN_LOCK *)(v6 + 80);
    v46 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 80));
    if ( (*(_DWORD *)v6 & 0x20000) == 0 )
    {
      *(_DWORD *)v6 |= 0x20000u;
    }
    Pattern = CcDetermineReadPattern(v6, a2);
    v18 = 0;
    v19 = Pattern;
    if ( Pattern )
    {
      if ( Pattern != 1 && Pattern != 2 )
      {
        v20 = a2;
        if ( Pattern != 3 || (v39 = 2LL * *(_QWORD *)a2 - *(_QWORD *)(v6 + 32), v39 < 0) )
        {
LABEL_19:
          if ( (xmmword_140FC1C10 & 0x20000) != 0 )
          {
            CcPerfLogScheduleReadAhead(0LL, Object, v20, v7, v16, v19, v18);
          }
          v21 = v46;
          v22 = v44;
          goto LABEL_47;
        }
        v24 = 4294963200LL;
        v36 = v39 & 0xFFF;
        LODWORD(v39) = v39 & 0xFFFFF000;
        LODWORD(v7) = v36 + v7;
        *(_QWORD *)(v6 + 56) = v39;
        v27 = ((_DWORD)v7 + 4095) & 0xFFFFF000;
        goto LABEL_36;
      }
      v23 = 2 * v16;
      v24 = *(_QWORD *)(v6 + 64);
      if ( v37 + 2 * v16 + 2 * v7 >= v24 )
      {
        v25 = v37 + v7;
        v38 = *(_QWORD *)(v6 + 64);
        *(_QWORD *)(v6 + 56) = v25 & 0xFFFFFFFFFFFFF000uLL;
        if ( (__int64)(v25 & 0xFFFFFFFFFFFFF000uLL) >= v24 )
        {
          v38 = -(__int64)v16 & (v16 + v25 - 1);
        }
        v26 = ++*(_DWORD *)(v6 + 48);
        if ( v26 < 3 && Pattern != 1 )
        {
          v23 = v16;
        }
        v27 = (unsigned int)(v38 - *(_DWORD *)(v6 + 56) + v23);
        if ( v26 >= 3 )
        {
          v28 = *(unsigned int *)(v6 + 92);
          if ( (_DWORD)v28 )
          {
            v29 = v28 * (unsigned int)v7 * v26;
            v24 = (v29 * (unsigned __int128)0x47AE147AE147AE15uLL) >> 64;
            v30 = v29 / 0x64;
            if ( v30 > 0xFFFFFFFF )
            {
              v30 = 0xFFFFFFFFLL;
            }
            if ( v30 > (unsigned int)v27 )
            {
              v27 = (unsigned int)v30;
            }
          }
        }
LABEL_36:
        *(_DWORD *)(v6 + 52) = v27;
        if ( (*(_DWORD *)v6 & 0x10000) == 0 )
        {
          *(_DWORD *)v6 |= 0x10000u;
          *(_DWORD *)v6 ^= (*(_DWORD *)v6 ^ ((unsigned int)PsGetPagePriorityThread((__int64)KeGetCurrentThread()) << 18)) & 0x1C0000;
          KeReleaseSpinLock((PKSPIN_LOCK)(v6 + 80), v31);
          if ( (int)CcAllocateWorkQueueEntry(v40, v42, CurrentNumaNode, &v43) >= 0 )
          {
            v34 = v43;
            if ( (xmmword_140FC1C10 & 0x20000) != 0 )
            {
              CcPerfLogScheduleReadAhead(v43, Object, a2, v7, v16, v19, 1);
            }
            if ( (*(_DWORD *)(v12 + 152) & 0x10000000) != 0 )
            {
              CcChargeThreadForReadAhead((__int64)Object, v32, v33, v19, CurrentThread);
            }
            ObfReferenceObjectWithTag(Object, 'tlfD');
            KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v40 + 768), &LockHandle);
            ++*(_DWORD *)(v12 + 4);
            ++*(_DWORD *)(v12 + 544);
            *(_DWORD *)(v12 + 152) |= 0x4000u;
            KeReleaseInStackQueuedSpinLock(&LockHandle);
            *(_QWORD *)(v6 + 112) = v34;
            *(_DWORD *)(v34 + 128) = 1;
            *(_QWORD *)(v34 + 16) = Object;
            *(_QWORD *)(v34 + 24) = 0LL;
            IoReferenceIoAttributionFromThread(CurrentThread, (_QWORD *)(v34 + 24));
            CcPostWorkQueue((__int64 *)v34, v41 + 88);
            return;
          }
          v35 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 80));
          *(_DWORD *)v6 &= ~0x10000u;
          v22 = (KSPIN_LOCK *)(v6 + 80);
          v21 = v35;
LABEL_47:
          KeReleaseSpinLock(v22, v21);
          return;
        }
        v18 = 1;
        if ( (*(_DWORD *)(v12 + 152) & 0x10000000) != 0 )
        {
          CcChargeThreadForReadAhead((__int64)Object, v24, v27, v19, CurrentThread);
          v18 = 1;
        }
        goto LABEL_25;
      }
      v18 = 0;
    }
    else
    {
      *(_DWORD *)(v6 + 48) = 0;
      *(_QWORD *)(v6 + 64) = 0LL;
      *(_QWORD *)(v6 + 72) = 0LL;
    }
LABEL_25:
    v20 = a2;
    goto LABEL_19;
  }
}
