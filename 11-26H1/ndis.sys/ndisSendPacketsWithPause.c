/*
 * XREFs of ?ndisSendPacketsWithPause@@YAXPEAXPEAPEAU_NDIS_PACKET@@I@Z
 * Callers:
 *     ?ndisSendWithPause@@YAHPEAXPEAU_NDIS_PACKET@@@Z
 * Callees:
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK_DPC@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMReferenceOpen@@YAXPEAU_NDIS_OPEN_BLOCK@@W4_NDIS_OPEN_REFTAG@@@Z
 *     _guard_dispatch_icall
 */

void __fastcall ndisSendPacketsWithPause(__int64 a1, struct _NDIS_PACKET **a2, unsigned int a3)
{
  __int64 v4; // rbx
  struct _NDIS_PACKET **v5; // r14
  KIRQL v6; // al
  int v7; // ecx
  unsigned int v8; // r13d
  unsigned int v9; // ebp
  struct _NDIS_PACKET **v10; // r15
  __int64 v11; // r12
  struct _NDIS_PACKET *v12; // rbx
  unsigned int v13; // eax
  unsigned __int64 v14; // r14
  _MDL *Head; // rdi
  bool v16; // bp
  PVOID MappedSystemVa; // rax
  __int64 v18; // rdi
  KIRQL v19; // [rsp+70h] [rbp+8h]
  struct _NDIS_PACKET **v20; // [rsp+78h] [rbp+10h]
  struct _NDIS_MINIPORT_BLOCK *v21; // [rsp+88h] [rbp+20h]

  v20 = a2;
  v21 = *(struct _NDIS_MINIPORT_BLOCK **)(a1 + 16);
  v4 = a3;
  v5 = a2;
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 624));
  v7 = *(_DWORD *)(a1 + 640);
  *(_BYTE *)(a1 + 632) = v6;
  if ( v7 == 2 )
  {
    *(_DWORD *)(a1 + 644) += v4;
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 624), v6);
    v8 = 0;
    v9 = 0;
    v10 = v5;
    if ( !(_DWORD)v4 )
    {
      return;
    }
    v11 = (unsigned int)v4;
    while ( 1 )
    {
      v12 = *v10;
      v13 = *(_DWORD *)&(*v10)[-1].ProtocolReserved[4] + 1;
      *(_DWORD *)&(*v10)[-1].ProtocolReserved[4] = v13;
      v14 = v13 >= ndisPacketStackSize
          ? 16uLL
          : (unsigned __int64)v12 + 48 * (v13 - (unsigned __int64)ndisPacketStackSize);
      *(_QWORD *)v14 = a1;
      Head = v12->Private.Head;
      if ( !Head )
      {
        break;
      }
      if ( (v21->SendFlags & 2) == 0 )
      {
        v8 = 0;
        while ( Head )
        {
          if ( (Head->MdlFlags & 5) != 0 )
          {
            MappedSystemVa = Head->MappedSystemVa;
          }
          else
          {
            MappedSystemVa = MmMapLockedPagesSpecifyCache(Head, 0, MmCached, 0LL, 0, 0x40000020u);
          }
          if ( !MappedSystemVa )
          {
            v12->Private.NdisPacketFlags &= ~4u;
            v8 = -1073741670;
            ndisMReferenceOpen(a1, 9u);
            goto LABEL_27;
          }
          Head = Head->Next;
        }
      }
      v12->Private.NdisPacketFlags &= ~4u;
      ndisMReferenceOpen(a1, 9u);
      if ( v8 )
      {
        goto LABEL_27;
      }
      ++v9;
LABEL_14:
      ++v10;
      if ( !--v11 )
      {
        if ( v9 )
        {
          v21->NextSendPacketsHandler(v21, v20, v9);
        }
        return;
      }
    }
    v12->Private.NdisPacketFlags &= ~4u;
    v8 = -1073741823;
    ndisMReferenceOpen(a1, 9u);
LABEL_27:
    v19 = KfRaiseIrql(2u);
    NDIS_ACQUIRE_MINIPORT_SPIN_LOCK_DPC(v21);
    v18 = *(_QWORD *)v14;
    *(_QWORD *)v14 = 1297040183LL;
    v21->MiniportThread = 0LL;
    KeReleaseSpinLockFromDpcLevel(&v21->Lock);
    *(_DWORD *)(v14 + 8) = 0;
    v12->Private.NdisPacketFlags &= 0xC0u;
    (*(void (__fastcall **)(__int64, struct _NDIS_PACKET *, _QWORD))(v18 + 112))(v18, v12, v8);
    if ( v19 != 2 )
    {
      KeLowerIrql(v19);
    }
    if ( v9 )
    {
      v21->NextSendPacketsHandler(v21, v20, v9);
      v9 = 0;
      v20 = v10 + 1;
    }
    goto LABEL_14;
  }
  v16 = 0;
  if ( v7 == 1 )
  {
    v16 = *(_DWORD *)(a1 + 644) == 0;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 624), v6);
  if ( (_DWORD)v4 )
  {
    do
    {
      (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(a1 + 680))(*(_QWORD *)(a1 + 528), *v5++, 3223519274LL);
      --v4;
    }
    while ( v4 );
  }
  if ( v16 )
  {
    KeSetEvent((PRKEVENT)(a1 + 648), 0, 0);
  }
}
