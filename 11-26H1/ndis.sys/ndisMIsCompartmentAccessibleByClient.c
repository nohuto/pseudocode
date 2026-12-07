/*
 * XREFs of ?ndisMIsCompartmentAccessibleByClient@@YA_NPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callers:
 *     ?ndisCreateHandler@@YAJPEAU_DEVICE_OBJECT@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_IRP@@@Z
 * Callees:
 *     ?ndisBugCheckEx@@YAX_K000@Z
 *     ?ndisFreeRefCountStackChain@@YAXPEAU_NDIS_REFCOUNT_STACK_BLOCK@@@Z
 *     ?ndisGetNsiClientInfo@@YAXPEAU_NDIS_NSI_CLIENT_INFO@@@Z
 *     ?ndisRefCountBlockFromRefCountHandle@@YAPEAU_NDIS_REFCOUNT_BLOCK@@PEAUNDIS_REFCOUNT_HANDLE__@@@Z
 *     ?ndisReferenceWithTagStackTrace@@YAXPEAU_NDIS_REFCOUNT_WITH_STACK@@E@Z
 *     ?ndisReportRefcountImbalance@@YAXPEAU_NDIS_REFCOUNT_BLOCK@@E@Z
 *     NdisReferenceWithTag
 */

bool __fastcall ndisMIsCompartmentAccessibleByClient(struct _NDIS_MINIPORT_BLOCK *a1)
{
  KIRQL v2; // al
  KIRQL v3; // si
  _NDIS_IF_BLOCK *IfBlock; // rbx
  struct _NDIS_IF_COMPARTMENT_BLOCK *Compartment; // rcx
  bool v6; // si
  KIRQL v7; // al
  _NDIS_IF_BLOCK *v8; // rbx
  KIRQL v9; // bp
  struct _NDIS_REFCOUNT_BLOCK *v10; // rax
  __int64 v11; // r8
  _NDIS_REFCOUNT_TAGGED_ENTRY *Tags; // r9
  unsigned __int8 i; // dl
  _NDIS_REFCOUNT_TAGGED_ENTRY *v14; // r10
  unsigned __int8 RefCount; // cl
  _NDIS_MINIPORT_BLOCK *Miniport; // rax
  _KEVENT *IfBlockPointerRefZeroEvent; // rcx
  _NDIS_REFCOUNT_STACK_ENTRY *v20; // rdi
  _NDIS_REFCOUNT_STACK_ENTRY v21; // r8d
  int v22; // edx
  __int128 v23; // [rsp+20h] [rbp-28h] BYREF
  __int64 v24; // [rsp+30h] [rbp-18h]

  v23 = 0LL;
  v24 = 0LL;
  ndisGetNsiClientInfo((struct _NDIS_NSI_CLIENT_INFO *)&v23);
  v2 = KeAcquireSpinLockRaiseToDpc(&SpinLock);
  v3 = v2;
  if ( !a1->IfBlockAvailable )
  {
    KeReleaseSpinLock(&SpinLock, v2);
    return 0;
  }
  IfBlock = a1->IfBlock;
  NdisReferenceWithTag((struct _NDIS_REFCOUNT_BLOCK *)IfBlock->MpRefCountTracker, 0x16u);
  ++IfBlock->MiniportLinkReference;
  KeReleaseSpinLock(&SpinLock, v3);
  if ( !IfBlock )
  {
    return 0;
  }
  Compartment = IfBlock->Compartment;
  if ( DWORD1(v23) == *((_DWORD *)Compartment + 4) )
  {
    v6 = 1;
  }
  else
  {
    v11 = *((_QWORD *)&v23 + 1) - *(_QWORD *)((char *)Compartment + 1684);
    if ( *((_QWORD *)&v23 + 1) == *(_QWORD *)((char *)Compartment + 1684) )
    {
      v11 = v24 - *(_QWORD *)((char *)Compartment + 1692);
    }
    if ( v11 )
    {
      v6 = (*((_DWORD *)Compartment + 420) & 2) == 0 && DWORD1(v23) == 1;
    }
    else
    {
      v6 = 1;
    }
  }
  v7 = KeAcquireSpinLockRaiseToDpc(&SpinLock);
  v8 = a1->IfBlock;
  v9 = v7;
  v10 = ndisRefCountBlockFromRefCountHandle((ULONG_PTR)v8->MpRefCountTracker);
  if ( v10 )
  {
    if ( v10->NumRefTags <= 0x16u )
    {
      ndisBugCheckEx(0x1EuLL, 2uLL, (ULONG_PTR)v10, 0x16uLL);
    }
    if ( v10->Type )
    {
      if ( v10->Type == 1 )
      {
        v20 = &v10[19].RefWithStack[0].Block.Dereferences[2];
        v21 = v10[20].RefWithStack[0].Block.References[4];
        v22 = *(_WORD *)&v21 >> 1;
        if ( *(unsigned int *)&v21 >> 17 < 0x3FFE && v22 == (*(unsigned int *)&v21 >> 17) + 1 )
        {
          ndisFreeRefCountStackChain((struct _NDIS_REFCOUNT_STACK_BLOCK *)&v10[19].RefWithStack[0].Block.Dereferences[2]);
          *(_DWORD *)&v20[14] &= 0x10001u;
        }
        else
        {
          if ( v22 == 0 && (*(_BYTE *)&v21 & 1) == 0 )
          {
LABEL_17:
            ndisReportRefcountImbalance((ULONG_PTR)v10, 0x16u);
          }
          ndisReferenceWithTagStackTrace(
            (struct _NDIS_REFCOUNT_WITH_STACK *)&v10[19].RefWithStack[0].Block.Dereferences[2],
            0);
        }
      }
    }
    else
    {
      Tags = v10->TaggedRefCounts.Tags;
      if ( Tags )
      {
        for ( i = 0; ; ++i )
        {
          if ( i >= v10->NumOverflowTaggedEntries )
          {
            goto LABEL_16;
          }
          v14 = &Tags[i];
          if ( v14->Tag == 22 )
          {
            RefCount = v14->RefCount;
            if ( RefCount )
            {
              break;
            }
          }
        }
        v14->RefCount = RefCount - 1;
      }
      else
      {
LABEL_16:
        if ( !_bittestandreset((signed __int32 *)v10->TaggedRefCounts.RefMask, 0x16u) )
        {
          goto LABEL_17;
        }
      }
    }
  }
  if ( v8->MiniportLinkReference-- == 1 )
  {
    Miniport = v8->Miniport;
    if ( Miniport )
    {
      IfBlockPointerRefZeroEvent = Miniport->IfBlockPointerRefZeroEvent;
      if ( IfBlockPointerRefZeroEvent )
      {
        KeSetEvent(IfBlockPointerRefZeroEvent, 0, 0);
      }
    }
  }
  KeReleaseSpinLock(&SpinLock, v9);
  return v6;
}
