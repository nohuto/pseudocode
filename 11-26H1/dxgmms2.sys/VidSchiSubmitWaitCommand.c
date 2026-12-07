/*
 * XREFs of VidSchiSubmitWaitCommand
 * Callers:
 *     VidSchiRun_PriorityTable
 *     VidSchiSubmitQueueCommand
 * Callees:
 *     ??1HwQueueStagingList@@QEAA@XZ
 *     ?ProcessHwQueue@HwQueueStagingList@@AEAAXPEAUVIDSCH_HW_QUEUE@@PEAU_KLOCK_QUEUE_HANDLE@@@Z
 *     ?VidSchiProcessCompletedQueuePacketInternal@@YAPEAU_VIDSCH_QUEUE_PACKET@@PEAU1@@Z
 *     VidSchiCompleteRewindPacket
 *     VidSchiUnblockUnorderedWaitQueuePacket
 *     VidSchiUnwaitWaitQueuePacket
 *     VidSchiUpdateContextStatus
 */

void __fastcall VidSchiSubmitWaitCommand(struct _VIDSCH_QUEUE_PACKET *a1)
{
  __int64 v1; // r15
  struct _VIDSCH_QUEUE_PACKET *v2; // rbx
  __int64 v3; // rdi
  int v4; // r14d
  __int64 v5; // rsi
  __int64 v6; // r8
  _DWORD *v7; // rdi
  __int64 v8; // rdi
  __int64 v9; // rdx
  int v10; // eax
  char v11; // dl
  LONG Lock; // eax
  _LIST_ENTRY *v13; // rcx
  _LIST_ENTRY *v14; // rdi
  __int64 v15; // rdx
  __int64 v16; // r8
  int v17; // eax
  _LIST_ENTRY *v18; // rdx
  _LIST_ENTRY *v19; // rcx
  _LIST_ENTRY *v20; // rax
  _LIST_ENTRY *v21; // r8
  _KEVENT *v22; // rdx
  _LIST_ENTRY *Flink; // rcx
  _LIST_ENTRY *v24; // rax
  _LIST_ENTRY *Blink; // rax
  _KEVENT *v26; // rax
  _LIST_ENTRY *v27; // rdx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-50h] BYREF
  __int128 v29; // [rsp+38h] [rbp-38h]
  __int64 v30; // [rsp+48h] [rbp-28h]
  _KEVENT *v31; // [rsp+50h] [rbp-20h] BYREF
  _LIST_ENTRY *v32; // [rsp+58h] [rbp-18h] BYREF
  _LIST_ENTRY *v33; // [rsp+60h] [rbp-10h]
  char v34; // [rsp+68h] [rbp-8h]
  int v35; // [rsp+6Ch] [rbp-4h]

  v1 = *((_QWORD *)a1 + 11);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v2 = a1;
  v3 = *(_QWORD *)(v1 + 104);
  v4 = 0;
  v5 = *(_QWORD *)(*(_QWORD *)(v1 + 96) + 24LL);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v5 + 2016), &LockHandle);
  v31 = (_KEVENT *)v5;
  v34 = 0;
  v33 = (_LIST_ENTRY *)&v32;
  v32 = (_LIST_ENTRY *)&v32;
  v35 = 1;
  if ( (*(_BYTE *)(v5 + 3284) & 1) != 0
    || *(_DWORD *)(v5 + 3260)
    || *(_BYTE *)(v3 + 212)
    || _InterlockedCompareExchange((volatile signed __int32 *)(v3 + 208), 0, 0) )
  {
    v7 = (_DWORD *)((char *)v2 + 280);
    v17 = *((_DWORD *)v2 + 70);
    if ( (v17 & 1) == 0 )
    {
      LOBYTE(v6) = 1;
      if ( (v17 & 4) != 0 )
      {
        VidSchiUnblockUnorderedWaitQueuePacket((HwQueueStagingList *)&v31, (__int64)v2, v6);
      }
      else
      {
        VidSchiUnwaitWaitQueuePacket((HwQueueStagingList *)&v31, (__int64)v2, v6, 0LL);
      }
    }
  }
  else
  {
    v7 = (_DWORD *)((char *)v2 + 280);
  }
  if ( (*v7 & 1) != 0 )
  {
    v4 = 1;
  }
  else
  {
    v8 = *((_QWORD *)v2 + 11);
    v9 = *(_QWORD *)(*(_QWORD *)(v8 + 96) + 24LL);
    v30 = 0LL;
    v29 = 0LL;
    if ( (*(_DWORD *)(v8 + 192) & 4) == 0 )
    {
      WdLogSingleEntry3(4LL, v9, v8, *((unsigned int *)v2 + 28));
      WdLogGlobalForLineNumber = 16203;
      v10 = *(_DWORD *)(v8 + 192) | 4;
      *(_QWORD *)(v8 + 664) = v2;
      *(_DWORD *)(v8 + 192) = v10;
    }
    VidSchiCompleteRewindPacket(v8, 1);
    VidSchiUpdateContextStatus(v1, 4, 26827LL);
  }
  if ( v35 == 1 )
  {
    v11 = 0;
    Lock = v31[13].Header.Lock;
    if ( Lock == 1 )
    {
      if ( v32 != (_LIST_ENTRY *)&v32 )
      {
        v22 = v31 + 12;
        if ( *(_KEVENT **)(*(_QWORD *)&v31[12].Header.Lock + 8LL) != &v31[12] )
        {
          goto LABEL_31;
        }
        Flink = v31[12].Header.WaitListHead.Flink;
        if ( (_KEVENT *)Flink->Flink != v22 )
        {
          goto LABEL_31;
        }
        if ( (_LIST_ENTRY **)v32->Blink != &v32 )
        {
          goto LABEL_31;
        }
        if ( (_LIST_ENTRY **)v33->Flink != &v32 )
        {
          goto LABEL_31;
        }
        Flink->Flink = (_LIST_ENTRY *)&v32;
        v22->Header.WaitListHead.Flink = v33;
        v33->Flink = (_LIST_ENTRY *)v22;
        v24 = v32;
        v33 = Flink;
        if ( (_LIST_ENTRY **)v32->Blink != &v32 || (_LIST_ENTRY **)Flink->Flink != &v32 )
        {
          goto LABEL_31;
        }
        Flink->Flink = v32;
        v24->Blink = Flink;
        v33 = (_LIST_ENTRY *)&v32;
        v32 = (_LIST_ENTRY *)&v32;
        goto LABEL_30;
      }
    }
    else if ( Lock == 2 )
    {
      v13 = v32;
      if ( v32 != (_LIST_ENTRY *)&v32 )
      {
        do
        {
          v21 = v13->Flink;
          if ( BYTE3(v13[-2].Flink) )
          {
            if ( v21->Blink != v13 )
            {
              goto LABEL_31;
            }
            Blink = v13->Blink;
            if ( Blink->Flink != v13 )
            {
              goto LABEL_31;
            }
            Blink->Flink = v21;
            v21->Blink = Blink;
            v26 = v31 + 12;
            v27 = v31[12].Header.WaitListHead.Flink;
            if ( (_KEVENT *)v27->Flink != &v31[12] )
            {
              goto LABEL_31;
            }
            v13->Blink = v27;
            v13->Flink = (_LIST_ENTRY *)v26;
            v27->Flink = v13;
            v11 = 1;
            v26->Header.WaitListHead.Flink = v13;
          }
          v13 = v21;
        }
        while ( v21 != (_LIST_ENTRY *)&v32 );
        if ( v11 )
        {
LABEL_30:
          LOBYTE(v31[12].Header.WaitListHead.Blink) = 0;
          v31[62].Header.WaitListHead.Flink = (_LIST_ENTRY *)SharedUserData.TickCountQuad;
          KeSetEvent(v31 + 61, 0, 0);
        }
      }
    }
  }
  v14 = v32;
  if ( v32 != (_LIST_ENTRY *)&v32 )
  {
    v18 = v32;
    while ( 1 )
    {
      HwQueueStagingList::ProcessHwQueue((HwQueueStagingList *)&v31, (struct VIDSCH_HW_QUEUE *)&v18[-11], 0LL);
      v19 = v14->Flink;
      if ( v14->Flink->Blink != v14 )
      {
        break;
      }
      v20 = v14->Blink;
      if ( v20->Flink != v14 )
      {
        break;
      }
      v20->Flink = v19;
      v19->Blink = v20;
      v14->Flink = 0LL;
      v14->Blink = 0LL;
      v14 = v32;
      v18 = v32;
      if ( v32 == (_LIST_ENTRY *)&v32 )
      {
        goto LABEL_15;
      }
    }
LABEL_31:
    __fastfail(3u);
  }
LABEL_15:
  v34 = 1;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v4 )
  {
    do
    {
      v2 = VidSchiProcessCompletedQueuePacketInternal(v2, v15, v16);
    }
    while ( v2 );
  }
  HwQueueStagingList::~HwQueueStagingList(&v31);
}
