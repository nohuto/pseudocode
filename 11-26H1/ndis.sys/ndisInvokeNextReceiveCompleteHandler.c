/*
 * XREFs of ?ndisInvokeNextReceiveCompleteHandler@@YAXPEAU_NET_BUFFER_LIST@@KPEAU_NDIS_OBJECT_HEADER@@1PEAXP6AX20K@Z@Z
 * Callers:
 *     ?ndisCallPreviousReturnHandler@@YAXPEAU_NDIS_OBJECT_HEADER@@PEAU_NET_BUFFER_LIST@@K@Z
 *     ?ndisFakeFilterReceiveHandler@@YAXPEAXPEAU_NET_BUFFER_LIST@@KKK@Z
 *     NdisFIndicateReceiveNetBufferLists
 * Callees:
 *     ?ndisNblTrackerTransferOwnershipInternal@@YAXPEAU_NET_BUFFER_LIST@@PEAUNDIS_NBL_TRACKER_HANDLE__@@1W4_NDIS_NBL_TRACKER_OWNERSHIP_EVENT@@K@Z
 *     ?ndisQueueStackExpansionFallbackWorkItem@@YAXPEAU_NDIS_FILTER_BLOCK@@@Z
 *     _guard_dispatch_icall
 */

void __fastcall ndisInvokeNextReceiveCompleteHandler(
        struct _NET_BUFFER_LIST *a1,
        unsigned int a2,
        struct _NDIS_FILTER_BLOCK *a3,
        struct _NDIS_OBJECT_HEADER *a4,
        void *a5,
        void (*a6)(void *, struct _NET_BUFFER_LIST *, unsigned int))
{
  __int64 v6; // r13
  struct _NDIS_OBJECT_HEADER *v7; // rsi
  unsigned __int64 v11; // r15
  __int64 v12; // rcx
  unsigned __int64 v13; // rdx
  void (*v14)(void *, struct _NET_BUFFER_LIST *, unsigned int); // r15
  unsigned __int64 *p_LowLimit; // rbx
  void *v16; // r12
  unsigned __int64 v17; // rdx
  struct _NDIS_OBJECT_HEADER *v18; // r14
  __int64 v19; // rbp
  unsigned __int64 v20; // rdx
  struct _VF_NDIS_DISPATCH_TABLE *v21; // rax
  __int64 v22; // r8
  unsigned __int64 v23; // rbx
  int v24; // ecx
  KIRQL v25; // bp
  struct _NDIS_OBJECT_HEADER *p_ReceivedNblsToComplete; // rcx
  _SLIST_HEADER *i; // rdx
  struct _VF_NDIS_DISPATCH_TABLE *v28; // rax
  __int64 v29; // r8
  unsigned __int64 v30; // rbp
  unsigned __int64 v31; // rdx
  struct _VF_NDIS_DISPATCH_TABLE *v32; // rax
  __int64 v33; // r8
  unsigned __int64 v34; // rbx
  unsigned __int64 LowLimit; // [rsp+30h] [rbp-58h] BYREF
  unsigned __int64 HighLimit; // [rsp+38h] [rbp-50h] BYREF
  void (*v37)(void *, struct _NET_BUFFER_LIST *, unsigned int); // [rsp+40h] [rbp-48h]
  struct _NET_BUFFER_LIST *v38; // [rsp+48h] [rbp-40h]
  __int64 v39; // [rsp+50h] [rbp-38h]
  unsigned int v40; // [rsp+58h] [rbp-30h]
  int v41; // [rsp+5Ch] [rbp-2Ch]
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+0h] BYREF

  v7 = a4;
  if ( a4->Type == 17 )
  {
    goto LABEL_9;
  }
  if ( (a2 & 1) != 0 || KeGetCurrentIrql() == 2 )
  {
    v14 = a6;
    p_LowLimit = &LowLimit;
    v16 = a5;
    LODWORD(v6) = KeGetPcr()->Prcb.Number;
    v37 = 0LL;
    LowLimit = (unsigned __int64)a1;
    HighLimit = (unsigned __int64)a1;
    a1->Scratch = 0LL;
    a1->ChildRefCount = a2;
    while ( v7->Type == 5 )
    {
      v17 = *p_LowLimit;
      if ( !*p_LowLimit )
      {
        break;
      }
      v18 = v7;
      v19 = *(_QWORD *)&v7[106].Type + 96 * v6;
      if ( *(_BYTE *)(v19 + 88) )
      {
        *p_LowLimit = 0LL;
        do
        {
          v28 = ndisVerifierNdisDispatch;
          v29 = *(unsigned int *)(v17 + 132);
          v30 = *(_QWORD *)(v17 + 112);
          *(_DWORD *)(v17 + 132) = 0;
          if ( v28 && v7->Type == 5 && *(_QWORD *)&v7[194].Type )
          {
            (*((void (__fastcall **)(void *, unsigned __int64, __int64))v28 + 17))(v16, v17, v29);
          }
          else
          {
            ((void (__fastcall *)(void *, unsigned __int64, __int64))v14)(v16, v17, v29);
          }
          v17 = v30;
        }
        while ( v30 );
        break;
      }
      *(_BYTE *)(v19 + 88) = 1;
      v20 = *p_LowLimit;
      *p_LowLimit = 0LL;
      if ( v20 )
      {
        do
        {
          v21 = ndisVerifierNdisDispatch;
          v22 = *(unsigned int *)(v20 + 132);
          v23 = *(_QWORD *)(v20 + 112);
          *(_DWORD *)(v20 + 132) = 0;
          if ( v21 && v7->Type == 5 && *(_QWORD *)&v7[194].Type )
          {
            (*((void (__fastcall **)(void *, unsigned __int64, __int64))v21 + 17))(v16, v20, v22);
          }
          else
          {
            ((void (__fastcall *)(void *, unsigned __int64, __int64))v14)(v16, v20, v22);
          }
          v20 = v23;
        }
        while ( v23 );
      }
      *(_BYTE *)(v19 + 88) = 0;
      p_LowLimit = (unsigned __int64 *)(v19 + 72);
      v7 = *(struct _NDIS_OBJECT_HEADER **)&v7[138].Type;
      v14 = *(void (**)(void *, struct _NET_BUFFER_LIST *, unsigned int))&v18[132].Type;
      v16 = *(void **)&v18[134].Type;
    }
    v31 = *p_LowLimit;
    if ( *p_LowLimit )
    {
      *p_LowLimit = 0LL;
      do
      {
        v32 = ndisVerifierNdisDispatch;
        v33 = *(unsigned int *)(v31 + 132);
        v34 = *(_QWORD *)(v31 + 112);
        *(_DWORD *)(v31 + 132) = 0;
        if ( v32 && v7->Type == 5 && *(_QWORD *)&v7[194].Type )
        {
          (*((void (__fastcall **)(void *, unsigned __int64, __int64))v32 + 17))(v16, v31, v33);
        }
        else
        {
          ((void (__fastcall *)(void *, unsigned __int64, __int64))v14)(v16, v31, v33);
        }
        v31 = v34;
      }
      while ( v34 );
    }
    return;
  }
  if ( a3->Header.Type != 5 )
  {
LABEL_9:
    ((void (__fastcall *)(void *, struct _NET_BUFFER_LIST *, _QWORD))a6)(a5, a1, a2);
    return;
  }
  v11 = (unsigned int)Size;
  v12 = KeGetPcr()->Prcb.Number << 12;
  v13 = *(_QWORD *)(v12 + qword_140125010);
  LowLimit = v13;
  HighLimit = *(_QWORD *)(v12 + qword_140125008);
  if ( (unsigned __int64)&retaddr >= HighLimit || v13 > (unsigned __int64)&retaddr )
  {
    IoGetStackLimits(&LowLimit, &HighLimit);
    v13 = LowLimit;
  }
  if ( (unsigned __int64)&retaddr - v13 >= v11 )
  {
    if ( ndisVerifierNdisDispatch && v7->Type == 5 && *(_QWORD *)&v7[194].Type )
    {
      (*((void (__fastcall **)(void *, struct _NET_BUFFER_LIST *, _QWORD))ndisVerifierNdisDispatch + 17))(a5, a1, a2);
      return;
    }
    goto LABEL_9;
  }
  HighLimit = (unsigned __int64)a5;
  v24 = 24576;
  v37 = a6;
  v41 = 0;
  LowLimit = (unsigned __int64)v7;
  v38 = a1;
  v39 = 0LL;
  v40 = a2;
  if ( (unsigned int)Size > 0x6000 )
  {
    v24 = Size;
  }
  if ( KeExpandKernelStackAndCalloutEx(
         ndisDataPathExpandStackCallback<3,void (void *,_NET_BUFFER_LIST *,unsigned long)>,
         &LowLimit,
         v24,
         0,
         0LL) < 0 )
  {
    if ( *(_DWORD *)ndisNblTrackerMode )
    {
      ndisNblTrackerTransferOwnershipInternal(a1, a3->NblTracker, 0xA0uLL, 1u, 0);
    }
    v25 = KeAcquireSpinLockRaiseToDpc(&a3->Lock);
    a3->LockThread = KeGetCurrentThread();
    p_ReceivedNblsToComplete = (struct _NDIS_OBJECT_HEADER *)&a3->StackExpansionFallback.PendingWork.ReceivedNblsToComplete;
    for ( i = (_SLIST_HEADER *)a3->StackExpansionFallback.PendingWork.ReceivedNblsToComplete;
          i;
          i = (_SLIST_HEADER *)i->Alignment )
    {
      p_ReceivedNblsToComplete = (struct _NDIS_OBJECT_HEADER *)i;
    }
    *(_QWORD *)&p_ReceivedNblsToComplete->Type = a1;
    ndisQueueStackExpansionFallbackWorkItem(a3);
    a3->LockThread = 0LL;
    KeReleaseSpinLock(&a3->Lock, v25);
  }
}
