/*
 * XREFs of ?ndisMLoopbackPacketX@@YAEPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PACKET@@@Z
 * Callers:
 *     ?ndisMDeferredSend@@YAEPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMDeferredSendPackets@@YAEPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMDeferredSendPacketsSG@@YAEPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMDeferredSendSG@@YAEPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMSendPacketsXToMiniport@@YAXPEAXPEAPEAU_NDIS_PACKET@@I@Z
 * Callees:
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK_DPC@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?NDIS_STACK_RESERVED_FROM_PACKET@@YAXPEAU_NDIS_PACKET@@PEAPEAU_NDIS_STACK_RESERVED@@@Z
 *     _guard_dispatch_icall
 *     ndisMIsLoopbackPacket
 */

bool __fastcall ndisMLoopbackPacketX(struct _NDIS_MINIPORT_BLOCK *a1, struct _NDIS_PACKET *a2)
{
  PMDL *v2; // rdi
  KIRQL v3; // si
  bool v4; // zf
  bool v7; // al
  bool v8; // r15
  __int64 v9; // r12
  struct _NDIS_STACK_RESERVED *v10; // rax
  PMDL *v12; // [rsp+58h] [rbp+38h] BYREF
  struct _NDIS_STACK_RESERVED *v13; // [rsp+60h] [rbp+40h] BYREF

  v2 = 0LL;
  v3 = 0;
  v4 = (a2->Private.NdisPacketFlags & 0x20) == 0;
  v12 = 0LL;
  v13 = 0LL;
  v8 = 0;
  if ( v4 )
  {
    v7 = ndisMIsLoopbackPacket((__int64)a1, a2, &v12);
    v2 = v12;
    if ( v7 )
    {
      v8 = 1;
    }
  }
  if ( v2 )
  {
    a2->Private.NdisPacketFlags |= 0x20u;
    v9 = *((unsigned __int16 *)v2 + 21);
    NDIS_STACK_RESERVED_FROM_PACKET(a2, &v13);
    v10 = v13;
    *(_DWORD *)((char *)v2 + v9 + 32) = -1073741670;
    *(PMDL *)((char *)v12 + *((unsigned __int16 *)v12 + 21) + 72) = *(PMDL *)v10;
    if ( (a1->Flags & 0x40000) != 0 )
    {
      v3 = KfRaiseIrql(2u);
    }
    if ( (a1->Flags & 0x40000) == 0 )
    {
      a1->MiniportThread = 0LL;
      KeReleaseSpinLockFromDpcLevel(&a1->Lock);
    }
    if ( a1->MediaType == NdisMedium802_3 )
    {
      *(_DWORD *)((char *)v2 + v9 + 16) = 14;
      a1->PacketIndicateHandler(a1, (_NDIS_PACKET **)&v12, 1u);
    }
    if ( (a1->Flags & 0x40000) != 0 )
    {
      if ( v3 != 2 )
      {
        KeLowerIrql(v3);
      }
    }
    else
    {
      NDIS_ACQUIRE_MINIPORT_SPIN_LOCK_DPC(a1);
    }
    IoFreeMdl(v12[1]);
    v12 = (PMDL *)((char *)v12 - 16 - 48LL * ndisPacketStackSize);
    ExFreePoolWithTag(v12, 0);
  }
  return v8;
}
