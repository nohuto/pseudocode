/*
 * XREFs of ndisMQueueReceiveNetBufferLists
 * Callers:
 *     ?ndisMIndicateReceiveNblsWithThrottling@@YAXPEAXPEAU_NET_BUFFER_LIST@@KKK@Z
 * Callees:
 *     ?ndisQueuePeriodicReceivesTimer@@YAXXZ
 *     ?ndisReturnNetBufferListsInternal@@YAXPEAXPEAU_NET_BUFFER_LIST@@KPEAU_NDIS_OPEN_BLOCK@@@Z
 *     ?ndisTraceQueueWorkItem@@YAXXZ
 *     ndisMPeriodicReceivesResources
 *     NdisReferenceWithTag
 *     WPP_RECORDER_SF_qL
 */

void __fastcall ndisMQueueReceiveNetBufferLists(
        struct _NDIS_FILTER_BLOCK *a1,
        struct _NET_BUFFER_LIST *a2,
        int a3,
        unsigned int a4,
        char a5)
{
  struct _NET_BUFFER_LIST *v6; // rbp
  __int64 v7; // r12
  struct _NET_BUFFER_LIST *Alignment; // rdi
  _NDIS_MEDIUM *p_MediaType; // r15
  char v11; // r13
  KSPIN_LOCK *p_RefCountTracker; // rcx
  KIRQL v13; // r10
  unsigned int v14; // r8d
  unsigned __int64 v15; // rcx
  _QWORD *RcvLinkSpeed; // rax
  unsigned __int64 i; // rax
  KSPIN_LOCK *v18; // rcx
  char v19; // si
  KIRQL v20; // al
  void (__fastcall *FilterSendNetBufferListsHandler)(void *, _NET_BUFFER_LIST *, unsigned int, unsigned int); // rcx
  KIRQL v22; // r14
  int v23; // ecx
  KIRQL v24; // r15
  _KSEMAPHORE *v25; // rdi
  KSPIN_LOCK *p_Blink; // rcx
  _LIST_ENTRY *Flink; // rdx
  _LIST_ENTRY *p_PauseFunctionsIndicateUp; // rcx
  KSPIN_LOCK *v29; // rcx
  int v30; // [rsp+90h] [rbp+8h]
  char v32; // [rsp+B0h] [rbp+28h]

  v6 = 0LL;
  v7 = a4;
  Alignment = a2;
  v30 = a5 & 1;
  if ( (a5 & 2) != 0 )
  {
    v11 = ndisMPeriodicReceivesResources((__int64)a1, (__int64)a2, a3, a4, a5);
    goto LABEL_15;
  }
  p_MediaType = &a1[2].MediaType;
  v11 = 0;
  p_RefCountTracker = (KSPIN_LOCK *)&a1[2].PnPRef.RefCountTracker;
  if ( (a5 & 1) != 0 )
  {
    v32 = 1;
    KeAcquireSpinLockAtDpcLevel(p_RefCountTracker);
    v13 = 0;
  }
  else
  {
    v32 = 0;
    v13 = KeAcquireSpinLockRaiseToDpc(p_RefCountTracker);
  }
  *(_QWORD *)p_MediaType = KeGetCurrentThread();
  v14 = v7 + a1[2].MediaConnectState;
  v15 = (unsigned __int64)(v7 + (int)a1[2].MediaConnectState) >> 32;
  if ( *(_DWORD *)&a1[2].PnPRef.ReferenceCount == 1 )
  {
    if ( !(_DWORD)v15 )
    {
      if ( v14 < 0x3E8 )
      {
        LODWORD(a1[2].XmitLinkSpeedIndicateUp) += v7;
        v11 = 1;
        RcvLinkSpeed = (_QWORD *)a1[2].RcvLinkSpeed;
        if ( RcvLinkSpeed )
        {
          *RcvLinkSpeed = Alignment;
        }
        else
        {
          a1[2].XmitLinkSpeed = (unsigned __int64)Alignment;
        }
        for ( i = (unsigned __int64)Alignment; Alignment; Alignment = (struct _NET_BUFFER_LIST *)Alignment->Link.Alignment )
        {
          i = (unsigned __int64)Alignment;
          LODWORD(Alignment->ProtocolReserved[0]) = a3;
        }
        a1[2].MediaConnectStateIndicateUp += v7;
        Alignment = 0LL;
        a1[2].MediaConnectState += v7;
        a1[2].RcvLinkSpeed = i;
        goto LABEL_12;
      }
      goto LABEL_35;
    }
  }
  else if ( !(_DWORD)v15 )
  {
LABEL_35:
    v11 = v14 >= 0x3E8;
  }
LABEL_12:
  v18 = (KSPIN_LOCK *)&a1[2].PnPRef.RefCountTracker;
  *(_QWORD *)p_MediaType = 0LL;
  if ( v32 )
  {
    KeReleaseSpinLockFromDpcLevel(v18);
  }
  else
  {
    KeReleaseSpinLock(v18, v13);
  }
  v6 = Alignment;
LABEL_15:
  if ( v11 )
  {
    v19 = a5 & 1;
    if ( !_InterlockedExchange((volatile __int32 *)&a1[2].NextSendNetBufferListsContext, 1) )
    {
      if ( HIBYTE(word_14012502C) )
      {
        ndisTraceQueueWorkItem();
      }
      v20 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&a1[3].OidRequestList);
      FilterSendNetBufferListsHandler = a1[3].FilterSendNetBufferListsHandler;
      v22 = v20;
      if ( FilterSendNetBufferListsHandler )
      {
        NdisReferenceWithTag((struct _NDIS_REFCOUNT_BLOCK *)FilterSendNetBufferListsHandler, 0x4Cu);
      }
      v23 = LODWORD(a1[3].OidRequestList.Blink) + 1;
      LODWORD(a1[3].OidRequestList.Blink) = v23;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_qL(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0x14u,
          0xDu,
          (LPGUID)&WPP_4bc082d991c03ff0ff9226de53e2d85a_Traceguids,
          a1,
          v23);
      }
      KeReleaseSpinLock((PKSPIN_LOCK)&a1[3].OidRequestList, v22);
      v24 = 2;
      v25 = (_KSEMAPHORE *)((char *)qword_140123440 + 64 * (unsigned __int64)KeGetPcr()->Prcb.Number);
      p_Blink = (KSPIN_LOCK *)&v25->Header.WaitListHead.Blink;
      if ( v19 )
      {
        KeAcquireSpinLockAtDpcLevel(p_Blink);
      }
      else
      {
        v24 = KeAcquireSpinLockRaiseToDpc(p_Blink);
      }
      Flink = v25->Header.WaitListHead.Flink;
      p_PauseFunctionsIndicateUp = (_LIST_ENTRY *)&a1[2].PauseFunctionsIndicateUp;
      if ( (_KSEMAPHORE *)Flink->Flink != v25 )
      {
        __fastfail(3u);
      }
      p_PauseFunctionsIndicateUp->Flink = (_LIST_ENTRY *)v25;
      a1[2].NextRequestHandle = Flink;
      Flink->Flink = p_PauseFunctionsIndicateUp;
      v25->Header.WaitListHead.Flink = p_PauseFunctionsIndicateUp;
      v29 = (KSPIN_LOCK *)&v25->Header.WaitListHead.Blink;
      ++v25->Limit;
      if ( v19 )
      {
        KeReleaseSpinLockFromDpcLevel(v29);
      }
      else
      {
        KeReleaseSpinLock(v29, v24);
      }
      KeReleaseSemaphore(v25 + 1, 0, 1, 0);
    }
    ndisQueuePeriodicReceivesTimer();
  }
  if ( v6 )
  {
    ndisReturnNetBufferListsInternal(a1, v6, v30, 0LL);
  }
}
