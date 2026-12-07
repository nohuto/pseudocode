/*
 * XREFs of ?ndisMIndicatePacket@@YAXPEAXPEAPEAU_NDIS_PACKET@@I@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?NDIS_FREE_XFER_DATA_PACKET@@YAXPEAU_NDIS_PACKET@@@Z
 *     ?NDIS_STACK_RESERVED_FROM_PACKET@@YAXPEAU_NDIS_PACKET@@PEAPEAU_NDIS_STACK_RESERVED@@@Z
 *     ?ndisNblTrackerTransferOwnershipSingleNbl@@YAXPEAU_NET_BUFFER_LIST@@PEAUNDIS_NBL_TRACKER_HANDLE__@@1E@Z
 *     _guard_dispatch_icall
 *     NdisAcquireRWLockRead
 *     NdisGetFirstBufferFromPacket
 *     NdisReleaseRWLock
 *     ndisReturnPacketToNetBufferList
 */

void __fastcall ndisMIndicatePacket(struct _NDIS_FILTER_BLOCK *a1, struct _NDIS_PACKET **a2, unsigned int a3)
{
  unsigned int Number; // r13d
  char v4; // r12
  unsigned __int64 RcvLinkSpeedIndicateUp; // r14
  unsigned int v6; // esi
  struct _NDIS_PACKET **v7; // rbx
  _NDIS_RW_LOCK_EX *v9; // rcx
  unsigned int v10; // eax
  struct _NDIS_PACKET *v11; // rbx
  __int64 v12; // rcx
  struct _NDIS_STACK_RESERVED *v13; // rsi
  char *v14; // r15
  __int64 v15; // rdx
  __int64 v16; // rax
  __int64 v17; // r8
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // r14
  struct _MDL *v22; // rcx
  _NDIS_OID_REQUEST *PendingOidRequest; // rdx
  unsigned int v24; // r13d
  __int64 v25; // rax
  struct _NET_BUFFER_LIST *v26; // rcx
  int v27; // ecx
  int v28; // edx
  __int64 v29; // rcx
  unsigned int v30; // r13d
  __int64 v31; // rax
  __int64 v32; // rbx
  int v33; // [rsp+40h] [rbp-39h]
  unsigned int v34; // [rsp+44h] [rbp-35h]
  unsigned int v35; // [rsp+48h] [rbp-31h]
  __int64 v36; // [rsp+50h] [rbp-29h] BYREF
  __int64 v37; // [rsp+58h] [rbp-21h] BYREF
  struct _NDIS_STACK_RESERVED *v38; // [rsp+60h] [rbp-19h] BYREF
  struct _NDIS_PACKET **v39; // [rsp+68h] [rbp-11h]
  struct _MDL *v40; // [rsp+70h] [rbp-9h] BYREF
  __int64 v41; // [rsp+78h] [rbp-1h]
  unsigned __int64 v42; // [rsp+80h] [rbp+7h]
  _LOCK_STATE_EX LockState; // [rsp+E0h] [rbp+67h] BYREF
  ULONG_PTR BugCheckParameter4; // [rsp+E8h] [rbp+6Fh]
  unsigned int v45; // [rsp+F0h] [rbp+77h]
  unsigned int v46; // [rsp+F8h] [rbp+7Fh] BYREF

  v45 = a3;
  BugCheckParameter4 = (ULONG_PTR)a2;
  Number = KeGetPcr()->Prcb.Number;
  v4 = 0;
  RcvLinkSpeedIndicateUp = a1->RcvLinkSpeedIndicateUp;
  *(_WORD *)&LockState.OldIrql = 0;
  v6 = a3;
  LockState.Flags = 0;
  v7 = a2;
  v9 = *(_NDIS_RW_LOCK_EX **)(RcvLinkSpeedIndicateUp + 288);
  v39 = a2;
  v42 = RcvLinkSpeedIndicateUp;
  v38 = 0LL;
  v36 = 0LL;
  v46 = 0;
  v33 = 0;
  v35 = Number;
  NdisAcquireRWLockRead(v9, &LockState, 0);
  v10 = 0;
  while ( 1 )
  {
    v34 = v10;
    if ( v10 >= v6 )
    {
      break;
    }
    v11 = *v7;
    ++*(_DWORD *)&v11[-1].ProtocolReserved[4];
    NDIS_STACK_RESERVED_FROM_PACKET(v11, &v38);
    v13 = v38;
    if ( *((_DWORD *)v38 + 2) )
    {
      DbgPrintEx(
        0x78u,
        0,
        " ***NDIS*** : Miniport %Z - %s\n",
        *(_QWORD *)&a1[2].NicSwitchHwCapabilities.NdisReserved2,
        "Indicating packet not owned by it");
      KeBugCheckEx(0x7Cu, 0x12uLL, (ULONG_PTR)a1, (ULONG_PTR)v11, BugCheckParameter4);
    }
    v14 = (char *)v11 + v11->Private.NdisPacketOobOffset;
    NdisGetFirstBufferFromPacket(v12, &v40, &v36, (ULONG *)&v37, (int *)&v46);
    if ( (v11->Private.Flags & 0x20000) == 0 && (v11->Private.NdisPacketFlags & 2) == 0 )
    {
      v15 = *(_QWORD *)&a1[2].DroppedUncloneableStatusIndications;
      if ( v15 )
      {
        v16 = 112LL * KeGetPcr()->Prcb.Number;
        ++*(_QWORD *)(v16 + v15 + 32);
      }
      v17 = *(_QWORD *)&a1[2].DroppedUncloneableStatusIndications;
      if ( v17 )
      {
        v18 = v46;
        v19 = 112LL * KeGetPcr()->Prcb.Number;
        *(_QWORD *)(v19 + v17 + 8) += v46;
        *(_QWORD *)(v19 + v17) += v18;
      }
    }
    v11->Private.Flags &= ~0x20000u;
    *((_DWORD *)v13 + 2) = -1;
    *((_DWORD *)v13 + 3) = 0;
    *(_QWORD *)v13 = a1;
    v11->Private.ValidCounts = 0;
    if ( *((_DWORD *)v14 + 8) == -1073741670 || (HIDWORD(a1->HigherFilter) & 0x800) != 0 )
    {
      v20 = 1LL;
      v4 = 1;
    }
    else
    {
      if ( ((__int64)a1->HigherFilter & 0x8000) == 0 )
      {
        *((_DWORD *)v14 + 8) = 0;
      }
      v20 = 1LL;
    }
    v21 = *(_QWORD *)RcvLinkSpeedIndicateUp;
    if ( v21 )
    {
      v22 = (struct _MDL *)(Number << 12);
      v40 = v22;
      do
      {
        ++v33;
        v41 = *(_QWORD *)(v21 + 424);
        *((_BYTE *)&v22->Next + *(_QWORD *)(v21 + 720)) = 1;
        PendingOidRequest = a1[1].PendingOidRequest;
        v24 = *(unsigned int *)((char *)&v11->Private.Count + v11->Private.NdisPacketOobOffset);
        v25 = *((_QWORD *)&PendingOidRequest->Header.Type + KeGetPcr()->Prcb.Number);
        v37 = v25;
        LODWORD(v25) = KeGetPcr()->Prcb.Number;
        *((_QWORD *)&PendingOidRequest->Header.Type + v25) = v11;
        if ( v4 || !*(_QWORD *)(v21 + 160) )
        {
          *(unsigned int *)((char *)&v11->Private.Count + v11->Private.NdisPacketOobOffset) = -1073741670;
          (*(void (__fastcall **)(_QWORD, struct _NDIS_PACKET *, __int64))(v21 + 128))(*(_QWORD *)(v21 + 32), v11, v36);
          *(unsigned int *)((char *)&v11->Private.Count + v11->Private.NdisPacketOobOffset) = v24;
        }
        else
        {
          v26 = *(struct _NET_BUFFER_LIST **)((char *)&v11[1].Private.Head + v11->Private.NdisPacketOobOffset);
          if ( v26 && v24 == -1073741670 )
          {
            ndisNblTrackerTransferOwnershipSingleNbl(
              v26,
              (struct NDIS_NBL_TRACKER_HANDLE__ *)PendingOidRequest,
              *(_QWORD *)(v21 + 584));
          }
          *((_DWORD *)v13 + 3) += (*(__int16 (__fastcall **)(_QWORD, struct _NDIS_PACKET *, __int64))(v21 + 160))(
                                    *(_QWORD *)(v21 + 32),
                                    v11,
                                    v20);
        }
        v20 = 1LL;
        if ( *((int *)v13 + 3) > 0 && (*(_DWORD *)(v21 + 224) & 8) == 0 )
        {
          v4 = 1;
        }
        *((_QWORD *)&a1[1].PendingOidRequest->Header.Type + KeGetPcr()->Prcb.Number) = v37;
        v22 = v40;
        v21 = v41;
      }
      while ( v41 );
      Number = v35;
    }
    v27 = *((_DWORD *)v13 + 3);
    v4 = 0;
    if ( v27 )
    {
      v28 = v27 + _InterlockedExchangeAdd((volatile signed __int32 *)v13 + 2, v27 + 1) + 1;
      if ( v28 > 0 )
      {
        if ( ((__int64)a1->HigherFilter & 0x40000) == 0 )
        {
          *(unsigned int *)((char *)&v11->Private.Count + v11->Private.NdisPacketOobOffset) = 259;
        }
LABEL_35:
        if ( ((__int64)a1->HigherFilter & 0x8000) != 0 )
        {
          _InterlockedAdd((volatile signed __int32 *)&a1[1].RcvLinkSpeedIndicateUp + 1, 1u);
        }
        goto LABEL_50;
      }
      if ( v28 )
      {
        goto LABEL_35;
      }
    }
    else
    {
      *((_DWORD *)v13 + 2) = 0;
    }
    --*(_DWORD *)&v11[-1].ProtocolReserved[4];
    if ( *((_DWORD *)v14 + 8) == -1073741670 )
    {
      goto LABEL_50;
    }
    if ( ((__int64)a1->HigherFilter & 0x40000) != 0 )
    {
      *(_QWORD *)v13 = 0LL;
      *((_DWORD *)v14 + 8) = 259;
      if ( (v11[-1].Reserved[1] & 1) != 0 && *(_DWORD *)&v11[-1].ProtocolReserved[4] == -1 )
      {
        goto LABEL_47;
      }
      if ( !*(_MDL **)((char *)&v11[1].Private.Head + v11->Private.NdisPacketOobOffset) )
      {
        (*(void (__fastcall **)(void *, struct _NDIS_PACKET *, __int64))&a1[2].PktMonEdgeUpper.CompContext[3].EdgeCount)(
          a1->FilterModuleContext,
          v11,
          1LL);
        goto LABEL_50;
      }
LABEL_48:
      ndisReturnPacketToNetBufferList(a1, v11);
      goto LABEL_50;
    }
    if ( *(_MDL **)((char *)&v11[1].Private.Head + v11->Private.NdisPacketOobOffset) )
    {
      *(_QWORD *)v13 = 0LL;
      *(unsigned int *)((char *)&v11->Private.Count + v11->Private.NdisPacketOobOffset) = 259;
      if ( (v11[-1].Reserved[1] & 1) != 0 && *(_DWORD *)&v11[-1].ProtocolReserved[4] == -1 )
      {
LABEL_47:
        NDIS_FREE_XFER_DATA_PACKET(v11);
        goto LABEL_50;
      }
      goto LABEL_48;
    }
    *((_DWORD *)v14 + 8) = 0;
LABEL_50:
    RcvLinkSpeedIndicateUp = v42;
    v10 = v34 + 1;
    v6 = v45;
    v7 = ++v39;
  }
  if ( v33 )
  {
    v29 = *(_QWORD *)RcvLinkSpeedIndicateUp;
    if ( *(_QWORD *)RcvLinkSpeedIndicateUp )
    {
      v30 = Number << 12;
      do
      {
        v31 = *(_QWORD *)(v29 + 720);
        v32 = *(_QWORD *)(v29 + 424);
        if ( *(_BYTE *)(v31 + v30) )
        {
          *(_BYTE *)(v31 + v30) = 0;
          (*(void (__fastcall **)(_QWORD))(v29 + 136))(*(_QWORD *)(v29 + 32));
        }
        v29 = v32;
      }
      while ( v32 );
    }
  }
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(RcvLinkSpeedIndicateUp + 288), &LockState);
}
