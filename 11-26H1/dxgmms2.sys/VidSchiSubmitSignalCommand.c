/*
 * XREFs of VidSchiSubmitSignalCommand
 * Callers:
 *     VidSchiRun_PriorityTable
 *     VidSchiSubmitQueueCommand
 * Callees:
 *     ??1HwQueueStagingList@@QEAA@XZ
 *     ?ProcessHwQueue@HwQueueStagingList@@AEAAXPEAUVIDSCH_HW_QUEUE@@PEAU_KLOCK_QUEUE_HANDLE@@@Z
 *     ?VidSchiProcessCompletedQueuePacketInternal@@YAPEAU_VIDSCH_QUEUE_PACKET@@PEAU1@@Z
 *     VidSchiCompleteSignalCommmand
 */

void __fastcall VidSchiSubmitSignalCommand(struct _VIDSCH_QUEUE_PACKET *a1)
{
  __int64 v1; // rdi
  struct _VIDSCH_QUEUE_PACKET *v2; // rbx
  __int64 v3; // r14
  _LIST_ENTRY *v4; // r8
  int v5; // edx
  _LIST_ENTRY *v6; // rsi
  int v7; // ecx
  int v8; // edi
  __int64 v9; // rdx
  __int64 v10; // r8
  char v11; // dl
  LONG Lock; // eax
  _LIST_ENTRY *v13; // rcx
  _LIST_ENTRY *v14; // rdx
  _LIST_ENTRY *v15; // rcx
  _LIST_ENTRY *v16; // rax
  _KEVENT *v17; // rdx
  _LIST_ENTRY *Flink; // rcx
  _LIST_ENTRY *v19; // rax
  _LIST_ENTRY *Blink; // rax
  _KEVENT *v21; // rax
  _LIST_ENTRY *v22; // rdx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-40h] BYREF
  _KEVENT *v24; // [rsp+38h] [rbp-28h] BYREF
  _LIST_ENTRY *v25; // [rsp+40h] [rbp-20h] BYREF
  _LIST_ENTRY *v26; // [rsp+48h] [rbp-18h]
  char v27; // [rsp+50h] [rbp-10h]
  int v28; // [rsp+54h] [rbp-Ch]

  v1 = *((_QWORD *)a1 + 11);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v2 = a1;
  v3 = *(_QWORD *)(*(_QWORD *)(v1 + 96) + 24LL);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 2016), &LockHandle);
  v24 = (_KEVENT *)v3;
  v27 = 0;
  v4 = (_LIST_ENTRY *)&v25;
  v5 = 1;
  v6 = (_LIST_ENTRY *)&v25;
  v26 = (_LIST_ENTRY *)&v25;
  v25 = (_LIST_ENTRY *)&v25;
  v28 = 1;
  if ( *((_QWORD *)v2 + 5) == v1 + 672 )
  {
    v8 = 1;
    goto LABEL_9;
  }
  v7 = *((_DWORD *)v2 + 20);
  if ( (*((_DWORD *)v2 + 70) & 1) != 0 )
  {
    if ( (v7 & 4) == 0 )
    {
      VidSchiCompleteSignalCommmand((HwQueueStagingList *)&v24, (__int64)v2, 1);
      _InterlockedIncrement((volatile signed __int32 *)(v3 + 1044));
      v5 = v28;
      v4 = v26;
      v6 = v25;
    }
    v7 = *((_DWORD *)v2 + 20) | 8;
  }
  v8 = 0;
  *((_DWORD *)v2 + 20) = v7 | 1;
  if ( v5 == 1 )
  {
LABEL_9:
    v11 = 0;
    Lock = v24[13].Header.Lock;
    if ( Lock == 1 )
    {
      if ( v6 == (_LIST_ENTRY *)&v25 )
      {
        goto LABEL_4;
      }
      v17 = v24 + 12;
      if ( *(_KEVENT **)(*(_QWORD *)&v24[12].Header.Lock + 8LL) != &v24[12] )
      {
        goto LABEL_24;
      }
      Flink = v24[12].Header.WaitListHead.Flink;
      if ( (_KEVENT *)Flink->Flink != v17 )
      {
        goto LABEL_24;
      }
      if ( (_LIST_ENTRY **)v6->Blink != &v25 )
      {
        goto LABEL_24;
      }
      if ( (_LIST_ENTRY **)v4->Flink != &v25 )
      {
        goto LABEL_24;
      }
      Flink->Flink = (_LIST_ENTRY *)&v25;
      v17->Header.WaitListHead.Flink = v26;
      v26->Flink = (_LIST_ENTRY *)v17;
      v19 = v25;
      v26 = Flink;
      if ( (_LIST_ENTRY **)v25->Blink != &v25 || (_LIST_ENTRY **)Flink->Flink != &v25 )
      {
        goto LABEL_24;
      }
      Flink->Flink = v25;
      v19->Blink = Flink;
      v26 = (_LIST_ENTRY *)&v25;
      v25 = (_LIST_ENTRY *)&v25;
    }
    else
    {
      if ( Lock != 2 || v6 == (_LIST_ENTRY *)&v25 )
      {
        goto LABEL_4;
      }
      do
      {
        v13 = v6->Flink;
        if ( BYTE3(v6[-2].Flink) )
        {
          if ( v13->Blink != v6 )
          {
            goto LABEL_24;
          }
          Blink = v6->Blink;
          if ( Blink->Flink != v6 )
          {
            goto LABEL_24;
          }
          Blink->Flink = v13;
          v13->Blink = Blink;
          v21 = v24 + 12;
          v22 = v24[12].Header.WaitListHead.Flink;
          if ( (_KEVENT *)v22->Flink != &v24[12] )
          {
            goto LABEL_24;
          }
          v6->Blink = v22;
          v6->Flink = (_LIST_ENTRY *)v21;
          v22->Flink = v6;
          v11 = 1;
          v21->Header.WaitListHead.Flink = v6;
        }
        v6 = v13;
      }
      while ( v13 != (_LIST_ENTRY *)&v25 );
      if ( !v11 )
      {
LABEL_15:
        v6 = v25;
        goto LABEL_4;
      }
    }
    LOBYTE(v24[12].Header.WaitListHead.Blink) = 0;
    v24[62].Header.WaitListHead.Flink = (_LIST_ENTRY *)SharedUserData.TickCountQuad;
    KeSetEvent(v24 + 61, 0, 0);
    goto LABEL_15;
  }
LABEL_4:
  if ( v6 != (_LIST_ENTRY *)&v25 )
  {
    v14 = v6;
    while ( 1 )
    {
      HwQueueStagingList::ProcessHwQueue((HwQueueStagingList *)&v24, (struct VIDSCH_HW_QUEUE *)&v14[-11], 0LL);
      v15 = v6->Flink;
      if ( v6->Flink->Blink != v6 )
      {
        break;
      }
      v16 = v6->Blink;
      if ( v16->Flink != v6 )
      {
        break;
      }
      v16->Flink = v15;
      v15->Blink = v16;
      v6->Flink = 0LL;
      v6->Blink = 0LL;
      v6 = v25;
      v14 = v25;
      if ( v25 == (_LIST_ENTRY *)&v25 )
      {
        goto LABEL_5;
      }
    }
LABEL_24:
    __fastfail(3u);
  }
LABEL_5:
  v27 = 1;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v8 )
  {
    do
    {
      v2 = VidSchiProcessCompletedQueuePacketInternal(v2, v9, v10);
    }
    while ( v2 );
  }
  HwQueueStagingList::~HwQueueStagingList(&v24);
}
