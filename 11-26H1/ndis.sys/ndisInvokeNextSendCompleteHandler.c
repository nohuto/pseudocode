/*
 * XREFs of ?ndisInvokeNextSendCompleteHandler@@YAXPEAU_NET_BUFFER_LIST@@KPEAU_NDIS_OBJECT_HEADER@@1PEAXP6AX20K@Z@Z
 * Callers:
 *     ?ndisFakeFilterSendHandler@@YAXPEAXPEAU_NET_BUFFER_LIST@@KK@Z
 *     ?ndisMSendCompletePacketToNetBufferLists@@YAXPEAXPEAU_NDIS_PACKET@@H@Z
 *     NdisFSendNetBufferLists
 *     NdisSendNetBufferLists
 * Callees:
 *     ?ndisNblTrackerTransferOwnershipInternal@@YAXPEAU_NET_BUFFER_LIST@@PEAUNDIS_NBL_TRACKER_HANDLE__@@1W4_NDIS_NBL_TRACKER_OWNERSHIP_EVENT@@K@Z
 *     ?ndisQueueStackExpansionFallbackWorkItem@@YAXPEAU_NDIS_FILTER_BLOCK@@@Z
 *     _guard_dispatch_icall
 */

void __fastcall ndisInvokeNextSendCompleteHandler(
        struct _NET_BUFFER_LIST *a1,
        unsigned int a2,
        struct _NDIS_FILTER_BLOCK *a3,
        struct _NDIS_OBJECT_HEADER *a4,
        void *a5,
        void (*a6)(void *, struct _NET_BUFFER_LIST *, unsigned int))
{
  __int64 v6; // r13
  struct _NDIS_OBJECT_HEADER *v7; // rdi
  void (*v11)(void *, struct _NET_BUFFER_LIST *, unsigned int); // r15
  unsigned __int64 *p_LowLimit; // rsi
  void *v13; // r12
  unsigned __int64 v14; // rdx
  struct _NDIS_OBJECT_HEADER *v15; // rbp
  __int64 v16; // rbx
  unsigned __int64 v17; // rdx
  struct _VF_NDIS_DISPATCH_TABLE *v18; // rax
  __int64 v19; // r8
  unsigned __int64 v20; // rbx
  unsigned __int64 v21; // rdx
  struct _VF_NDIS_DISPATCH_TABLE *v22; // rax
  __int64 v23; // r8
  unsigned __int64 v24; // rbx
  struct _VF_NDIS_DISPATCH_TABLE *v25; // rax
  __int64 v26; // r8
  unsigned __int64 v27; // rsi
  unsigned __int64 v28; // r15
  __int64 v29; // rcx
  unsigned __int64 v30; // rdx
  int v31; // ecx
  KIRQL v32; // di
  struct _NDIS_OBJECT_HEADER *p_SentNblsToComplete; // rcx
  _SLIST_HEADER *i; // rdx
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
    goto LABEL_5;
  }
  if ( (a2 & 1) != 0 || KeGetCurrentIrql() == 2 )
  {
    v11 = a6;
    p_LowLimit = &LowLimit;
    v13 = a5;
    LODWORD(v6) = KeGetPcr()->Prcb.Number;
    v37 = 0LL;
    LowLimit = (unsigned __int64)a1;
    HighLimit = (unsigned __int64)a1;
    a1->Scratch = 0LL;
    a1->ChildRefCount = a2;
    while ( v7->Type == 5 )
    {
      v14 = *p_LowLimit;
      if ( !*p_LowLimit )
      {
        break;
      }
      v15 = v7;
      v16 = *(_QWORD *)&v7[106].Type + 96 * v6;
      if ( *(_BYTE *)(v16 + 40) )
      {
        *p_LowLimit = 0LL;
        do
        {
          v18 = ndisVerifierNdisDispatch;
          v19 = *(unsigned int *)(v14 + 132);
          v20 = *(_QWORD *)(v14 + 112);
          *(_DWORD *)(v14 + 132) = 0;
          if ( v18 && v7->Type == 5 && *(_QWORD *)&v7[194].Type )
          {
            (*((void (__fastcall **)(void *, unsigned __int64, _QWORD))v18 + 13))(v13, v14, 0LL);
          }
          else
          {
            ((void (__fastcall *)(void *, unsigned __int64, __int64))v11)(v13, v14, v19);
          }
          v14 = v20;
        }
        while ( v20 );
        break;
      }
      *(_BYTE *)(v16 + 40) = 1;
      v17 = *p_LowLimit;
      *p_LowLimit = 0LL;
      if ( v17 )
      {
        do
        {
          v25 = ndisVerifierNdisDispatch;
          v26 = *(unsigned int *)(v17 + 132);
          v27 = *(_QWORD *)(v17 + 112);
          *(_DWORD *)(v17 + 132) = 0;
          if ( v25 && v7->Type == 5 && *(_QWORD *)&v7[194].Type )
          {
            (*((void (__fastcall **)(void *, unsigned __int64, _QWORD))v25 + 13))(v13, v17, 0LL);
          }
          else
          {
            ((void (__fastcall *)(void *, unsigned __int64, __int64))v11)(v13, v17, v26);
          }
          v17 = v27;
        }
        while ( v27 );
      }
      *(_BYTE *)(v16 + 40) = 0;
      p_LowLimit = (unsigned __int64 *)(v16 + 24);
      v7 = *(struct _NDIS_OBJECT_HEADER **)&v7[122].Type;
      v11 = *(void (**)(void *, struct _NET_BUFFER_LIST *, unsigned int))&v15[116].Type;
      v13 = *(void **)&v15[118].Type;
    }
    v21 = *p_LowLimit;
    if ( *p_LowLimit )
    {
      *p_LowLimit = 0LL;
      do
      {
        v22 = ndisVerifierNdisDispatch;
        v23 = *(unsigned int *)(v21 + 132);
        v24 = *(_QWORD *)(v21 + 112);
        *(_DWORD *)(v21 + 132) = 0;
        if ( v22 && v7->Type == 5 && *(_QWORD *)&v7[194].Type )
        {
          (*((void (__fastcall **)(void *, unsigned __int64, _QWORD))v22 + 13))(v13, v21, 0LL);
        }
        else
        {
          ((void (__fastcall *)(void *, unsigned __int64, __int64))v11)(v13, v21, v23);
        }
        v21 = v24;
      }
      while ( v24 );
    }
  }
  else
  {
    if ( a3->Header.Type != 5 )
    {
LABEL_5:
      ((void (__fastcall *)(void *, struct _NET_BUFFER_LIST *, _QWORD))a6)(a5, a1, a2);
      return;
    }
    v28 = (unsigned int)Size;
    v29 = KeGetPcr()->Prcb.Number << 12;
    v30 = *(_QWORD *)(v29 + qword_140125010);
    LowLimit = v30;
    HighLimit = *(_QWORD *)(v29 + qword_140125008);
    if ( (unsigned __int64)&retaddr >= HighLimit || v30 > (unsigned __int64)&retaddr )
    {
      IoGetStackLimits(&LowLimit, &HighLimit);
      v30 = LowLimit;
    }
    if ( (unsigned __int64)&retaddr - v30 >= v28 )
    {
      if ( ndisVerifierNdisDispatch && v7->Type == 5 && *(_QWORD *)&v7[194].Type )
      {
        (*((void (__fastcall **)(void *, struct _NET_BUFFER_LIST *, _QWORD))ndisVerifierNdisDispatch + 13))(a5, a1, 0LL);
        return;
      }
      goto LABEL_5;
    }
    HighLimit = (unsigned __int64)a5;
    v31 = 24576;
    v37 = a6;
    v41 = 0;
    LowLimit = (unsigned __int64)v7;
    v38 = a1;
    v39 = 0LL;
    v40 = a2;
    if ( (unsigned int)Size > 0x6000 )
    {
      v31 = Size;
    }
    if ( KeExpandKernelStackAndCalloutEx(
           ndisDataPathExpandStackCallback<1,void (void *,_NET_BUFFER_LIST *,unsigned long)>,
           &LowLimit,
           v31,
           0,
           0LL) < 0 )
    {
      if ( *(_DWORD *)ndisNblTrackerMode )
      {
        ndisNblTrackerTransferOwnershipInternal(a1, a3->NblTracker, 0xA0uLL, 1u, 0);
      }
      v32 = KeAcquireSpinLockRaiseToDpc(&a3->Lock);
      a3->LockThread = KeGetCurrentThread();
      p_SentNblsToComplete = (struct _NDIS_OBJECT_HEADER *)&a3->StackExpansionFallback.PendingWork.SentNblsToComplete;
      for ( i = (_SLIST_HEADER *)a3->StackExpansionFallback.PendingWork.SentNblsToComplete;
            i;
            i = (_SLIST_HEADER *)i->Alignment )
      {
        p_SentNblsToComplete = (struct _NDIS_OBJECT_HEADER *)i;
      }
      *(_QWORD *)&p_SentNblsToComplete->Type = a1;
      ndisQueueStackExpansionFallbackWorkItem(a3);
      a3->LockThread = 0LL;
      KeReleaseSpinLock(&a3->Lock, v32);
    }
  }
}
