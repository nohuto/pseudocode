/*
 * XREFs of ?ethFilterDprIndicateReceivePacket@@YAXPEAXPEAPEAU_NDIS_PACKET@@I@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ethFilterReceivePacketStats@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAEK@Z
 *     ?ethFindMulticast@@YAEIPEAU_ETH_MULTICAST_WRAPPER@@PEAY05EQEAE@Z
 *     ?NDIS_FREE_XFER_DATA_PACKET@@YAXPEAU_NDIS_PACKET@@@Z
 *     ?ndisNblTrackerTransferOwnershipSingleNbl@@YAXPEAU_NET_BUFFER_LIST@@PEAUNDIS_NBL_TRACKER_HANDLE__@@1E@Z
 *     _guard_dispatch_icall
 *     NdisAcquireRWLockRead
 *     NdisReleaseRWLock
 *     ndisReturnPacketToNetBufferList
 */

void __fastcall ethFilterDprIndicateReceivePacket(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct _NDIS_PACKET **a2,
        unsigned int a3)
{
  unsigned int Number; // edi
  unsigned int v4; // r15d
  unsigned __int64 EthDB; // r12
  struct _NDIS_PACKET **v6; // rbx
  int PnPFlags; // r8d
  unsigned int i; // ebp
  struct _NDIS_PACKET *v10; // rbx
  unsigned int v11; // eax
  __int64 v12; // rdi
  _MDL *Head; // rsi
  char *v14; // r14
  char *MappedSystemVa; // r10
  struct _MDL *Next; // rcx
  __int64 ByteCount; // r9
  __int64 v18; // rsi
  int v19; // r11d
  _NDIS_PACKET ***p_IndicatedPacket; // r12
  _NDIS_OID_REQUEST *IndicatedPacket; // rdx
  __int64 v22; // r8
  __int64 v23; // rax
  _NDIS_PACKET *v24; // rax
  struct _NET_BUFFER_LIST *v25; // rcx
  _NDIS_PACKET **v26; // rax
  _NDIS_MINIPORT_STATS *BottomIfStats; // rdx
  _NDIS_MINIPORT_STATS *v28; // rcx
  _NDIS_MINIPORT_STATS *v29; // rdx
  __int64 v30; // rax
  int v31; // edx
  int v32; // eax
  unsigned __int8 *v33; // rsi
  char *v34; // r14
  char v35; // bp
  unsigned __int8 *v36; // rcx
  int v37; // eax
  char v38; // r8
  _NDIS_OID_REQUEST *v39; // rdx
  unsigned int v40; // r12d
  unsigned __int8 *v41; // rax
  struct _NET_BUFFER_LIST *v42; // rcx
  bool v43; // zf
  int v44; // ecx
  _NDIS_MINIPORT_STATS *v45; // rdx
  _NDIS_MINIPORT_STATS *v46; // rcx
  _NDIS_MINIPORT_STATS *v47; // rdx
  __int64 v48; // rax
  _NDIS_MINIPORT_STATS *v49; // rdx
  _NDIS_MINIPORT_STATS *v50; // rcx
  _NDIS_MINIPORT_STATS *v51; // rdx
  __int64 v52; // rax
  unsigned __int8 *v53; // rsi
  unsigned __int8 *v54; // r15
  char v55; // bp
  int v56; // r14d
  int v57; // eax
  int v58; // r12d
  unsigned __int8 Multicast; // al
  _NDIS_OID_REQUEST *v60; // rdx
  __int64 v61; // r8
  _NDIS_PACKET *v62; // rax
  struct _NET_BUFFER_LIST *v63; // rcx
  int v64; // ecx
  int v65; // edx
  unsigned __int8 *v66; // rcx
  __int64 v67; // rdi
  __int64 v68; // rax
  unsigned __int8 *v69; // rbx
  int v70; // [rsp+40h] [rbp-88h]
  unsigned int v71; // [rsp+40h] [rbp-88h]
  unsigned __int8 v72[4]; // [rsp+44h] [rbp-84h]
  unsigned __int64 v73; // [rsp+48h] [rbp-80h]
  char v74; // [rsp+50h] [rbp-78h]
  unsigned int v75; // [rsp+54h] [rbp-74h]
  unsigned __int8 *v76; // [rsp+58h] [rbp-70h]
  unsigned __int8 *v77; // [rsp+58h] [rbp-70h]
  unsigned __int8 *v78; // [rsp+58h] [rbp-70h]
  unsigned int v79; // [rsp+60h] [rbp-68h]
  char *v80; // [rsp+68h] [rbp-60h]
  _NDIS_PACKET *v81; // [rsp+68h] [rbp-60h]
  unsigned __int8 *v82; // [rsp+70h] [rbp-58h]
  _NDIS_PACKET *v83; // [rsp+70h] [rbp-58h]
  struct _NDIS_PACKET **v84; // [rsp+78h] [rbp-50h]
  _LOCK_STATE_EX LockState; // [rsp+D0h] [rbp+8h] BYREF
  ULONG_PTR BugCheckParameter4; // [rsp+D8h] [rbp+10h]
  unsigned int v87; // [rsp+E0h] [rbp+18h]
  int v88; // [rsp+E8h] [rbp+20h]

  v87 = a3;
  BugCheckParameter4 = (ULONG_PTR)a2;
  Number = KeGetPcr()->Prcb.Number;
  v4 = a3;
  EthDB = (unsigned __int64)a1->EthDB;
  v6 = a2;
  PnPFlags = a1->PnPFlags;
  v84 = a2;
  *(_WORD *)&LockState.LockState = 0;
  LockState.OldIrql = 2;
  v73 = EthDB;
  v70 = 0;
  v75 = Number;
  NdisAcquireRWLockRead(*(PNDIS_RW_LOCK_EX *)(EthDB + 288), &LockState, PnPFlags < 0);
  for ( i = 0; ; ++i )
  {
    v79 = i;
    if ( i >= v4 )
    {
      break;
    }
    v10 = *v6;
    if ( *(_DWORD *)&v10[-1].ProtocolReserved[4] != -1 && (a1->Flags & 0x8000) == 0 )
    {
      DbgPrintEx(
        0x78u,
        0,
        " ***NDIS*** : Miniport %Z - %s\n",
        a1->pAdapterInstanceName,
        "Indicating packet not owned by it");
      KeBugCheckEx(0x7Cu, 5uLL, (ULONG_PTR)a1, (ULONG_PTR)v10, BugCheckParameter4);
    }
    v11 = *(_DWORD *)&v10[-1].ProtocolReserved[4] + 1;
    *(_DWORD *)&v10[-1].ProtocolReserved[4] = v11;
    if ( v11 >= ndisPacketStackSize )
    {
      v12 = 16LL;
    }
    else
    {
      v12 = (__int64)v10 + 48 * (v11 - (unsigned __int64)ndisPacketStackSize);
    }
    Head = v10->Private.Head;
    v14 = (char *)v10 + v10->Private.NdisPacketOobOffset;
    v80 = v14;
    if ( (Head->MdlFlags & 5) != 0 )
    {
      MappedSystemVa = (char *)Head->MappedSystemVa;
    }
    else
    {
      MappedSystemVa = (char *)MmMapLockedPages(Head, 0);
    }
    v76 = (unsigned __int8 *)MappedSystemVa;
    Next = Head->Next;
    ByteCount = Head->ByteCount;
    *(_DWORD *)v72 = Head->ByteCount;
    if ( Head->Next )
    {
      do
      {
        ByteCount = (unsigned int)(Next->ByteCount + ByteCount);
        Next = Next->Next;
      }
      while ( Next );
      *(_DWORD *)v72 = ByteCount;
    }
    *(_DWORD *)(v12 + 8) = -1;
    *(_DWORD *)(v12 + 12) = 0;
    *(_QWORD *)v12 = a1;
    v10->Private.ValidCounts = 0;
    if ( *((_DWORD *)v14 + 8) == -1073741670 || (a1->PnPFlags & 0x800) != 0 )
    {
      v74 = 1;
    }
    else
    {
      if ( (a1->Flags & 0x8000) == 0 )
      {
        *((_DWORD *)v14 + 8) = 0;
      }
      v74 = 0;
    }
    v18 = *(_QWORD *)(EthDB + 328);
    if ( v18 && *(_DWORD *)(v18 + 608) < 6u )
    {
      if ( (unsigned int)ByteCount < 0xE && (*(_DWORD *)(EthDB + 304) & 0xA0) == 0
        || (v10->Private.Flags & 0x80u) != 0
        && *(_QWORD *)&v10->MacReserved[v10->Private.NdisPacketOobOffset + 24] == v18 )
      {
        goto LABEL_128;
      }
      ++v70;
      *(_BYTE *)((v75 << 12) + *(_QWORD *)(v18 + 720)) = 1;
      v19 = *(_DWORD *)(v18 + 432) & 0xA0;
      if ( (v10->Private.Flags & 0x20000) == 0 && (v10->Private.NdisPacketFlags & 2) == 0 )
      {
        ethFilterReceivePacketStats(a1, (unsigned __int8 *)MappedSystemVa, ByteCount);
        ByteCount = *(unsigned int *)v72;
        MappedSystemVa = (char *)v76;
      }
      v10->Private.Flags &= ~0x20000u;
      p_IndicatedPacket = &a1->IndicatedPacket;
      IndicatedPacket = (_NDIS_OID_REQUEST *)a1->IndicatedPacket;
      v22 = *(unsigned int *)((char *)&v10->Private.Count + v10->Private.NdisPacketOobOffset);
      v23 = KeGetPcr()->Prcb.Number;
      v88 = *(unsigned int *)((char *)&v10->Private.Count + v10->Private.NdisPacketOobOffset);
      v24 = (_NDIS_PACKET *)*((_QWORD *)&IndicatedPacket->Header.Type + v23);
      v81 = v24;
      LODWORD(v24) = KeGetPcr()->Prcb.Number;
      *((_QWORD *)&IndicatedPacket->Header.Type + (_QWORD)v24) = v10;
      if ( v74 || !*(_QWORD *)(v18 + 160) )
      {
        goto LABEL_38;
      }
      if ( v19 )
      {
        if ( *(_QWORD *)(v73 + 328) )
        {
          p_IndicatedPacket = &a1->IndicatedPacket;
          goto LABEL_34;
        }
LABEL_38:
        *(unsigned int *)((char *)&v10->Private.Count + v10->Private.NdisPacketOobOffset) = -1073741670;
        (*(void (__fastcall **)(_QWORD, struct _NDIS_PACKET *, char *, __int64, char *, ULONG, _DWORD))(v18 + 128))(
          *(_QWORD *)(v18 + 32),
          v10,
          MappedSystemVa,
          14LL,
          MappedSystemVa + 14,
          v10->Private.Head->ByteCount - 14,
          ByteCount - 14);
        *(unsigned int *)((char *)&v10->Private.Count + v10->Private.NdisPacketOobOffset) = v88;
      }
      else
      {
LABEL_34:
        v25 = *(struct _NET_BUFFER_LIST **)((char *)&v10[1].Private.Head + v10->Private.NdisPacketOobOffset);
        if ( v25 && (_DWORD)v22 == -1073741670 )
        {
          ndisNblTrackerTransferOwnershipSingleNbl(
            v25,
            (struct NDIS_NBL_TRACKER_HANDLE__ *)IndicatedPacket,
            *(_QWORD *)(v18 + 584));
        }
        *(_DWORD *)(v12 + 12) += (*(__int16 (__fastcall **)(_QWORD, struct _NDIS_PACKET *, __int64, __int64))(v18 + 160))(
                                   *(_QWORD *)(v18 + 32),
                                   v10,
                                   v22,
                                   ByteCount);
      }
      v26 = *p_IndicatedPacket;
      EthDB = v73;
      v26[KeGetPcr()->Prcb.Number] = v81;
      goto LABEL_128;
    }
    if ( (unsigned int)ByteCount < 0xE )
    {
      v44 = 32;
      v88 = 32;
      goto LABEL_97;
    }
    if ( (*MappedSystemVa & 1) == 0 )
    {
      if ( (v10->Private.Flags & 0x20000) == 0 && (v10->Private.NdisPacketFlags & 2) == 0 )
      {
        BottomIfStats = a1->BottomIfStats;
        if ( BottomIfStats )
        {
          v28 = &BottomIfStats[KeGetPcr()->Prcb.Number];
          v28->ifHCInUcastOctets += (unsigned int)ByteCount;
          v28->ifHCInOctets += (unsigned int)ByteCount;
        }
        v29 = a1->BottomIfStats;
        if ( v29 )
        {
          v30 = KeGetPcr()->Prcb.Number;
          ++v29[v30].ifHCInUcastPkts;
        }
      }
      v10->Private.Flags &= ~0x20000u;
      v31 = 0;
      v32 = *(_DWORD *)(EthDB + 304);
      v88 = 0;
      if ( (v32 & 0xA4) != 0 )
      {
        if ( *(_DWORD *)(EthDB + 338) != *(_DWORD *)(MappedSystemVa + 2)
          || *(_WORD *)(EthDB + 336) != *(_WORD *)MappedSystemVa )
        {
          v31 = 1;
        }
        v88 = v31;
      }
      v33 = *(unsigned __int8 **)EthDB;
      if ( !*(_QWORD *)EthDB )
      {
        goto LABEL_128;
      }
      v34 = MappedSystemVa;
      v35 = v74;
      while ( 2 )
      {
        v36 = (unsigned __int8 *)*((_QWORD *)v33 + 53);
        v37 = *((_DWORD *)v33 + 108);
        v82 = v36;
        if ( (v37 & 0xA0) != 0 )
        {
          v38 = 1;
LABEL_59:
          if ( (v10->Private.Flags & 0x80u) == 0
            || *(unsigned __int8 **)&v10->MacReserved[v10->Private.NdisPacketOobOffset + 24] != v33 )
          {
            ++v70;
            *(_BYTE *)((v75 << 12) + *((_QWORD *)v33 + 90)) = 1;
            v39 = (_NDIS_OID_REQUEST *)a1->IndicatedPacket;
            v40 = *(unsigned int *)((char *)&v10->Private.Count + v10->Private.NdisPacketOobOffset);
            v41 = (unsigned __int8 *)*((_QWORD *)&v39->Header.Type + KeGetPcr()->Prcb.Number);
            v77 = v41;
            LODWORD(v41) = KeGetPcr()->Prcb.Number;
            *((_QWORD *)&v39->Header.Type + (_QWORD)v41) = v10;
            if ( v35 || !*((_QWORD *)v33 + 20) || v38 && !*(_QWORD *)(v73 + 328) )
            {
              *(unsigned int *)((char *)&v10->Private.Count + v10->Private.NdisPacketOobOffset) = -1073741670;
              (*((void (__fastcall **)(_QWORD, struct _NDIS_PACKET *, char *, __int64, char *, ULONG, _DWORD))v33 + 16))(
                *((_QWORD *)v33 + 4),
                v10,
                v34,
                14LL,
                v34 + 14,
                v10->Private.Head->ByteCount - 14,
                ByteCount - 14);
              *(unsigned int *)((char *)&v10->Private.Count + v10->Private.NdisPacketOobOffset) = v40;
            }
            else
            {
              v42 = *(struct _NET_BUFFER_LIST **)((char *)&v10[1].Private.Head + v10->Private.NdisPacketOobOffset);
              if ( v42 && v40 == -1073741670 )
              {
                ndisNblTrackerTransferOwnershipSingleNbl(
                  v42,
                  (struct NDIS_NBL_TRACKER_HANDLE__ *)v39,
                  *((_QWORD *)v33 + 73));
              }
              *(_DWORD *)(v12 + 12) += (*((__int16 (__fastcall **)(_QWORD, struct _NDIS_PACKET *))v33 + 20))(
                                         *((_QWORD *)v33 + 4),
                                         v10);
            }
            if ( *(int *)(v12 + 12) > 0 && (*((_DWORD *)v33 + 56) & 8) == 0 )
            {
              v35 = 1;
            }
            LODWORD(ByteCount) = *(_DWORD *)v72;
            a1->IndicatedPacket[KeGetPcr()->Prcb.Number] = (_NDIS_PACKET *)v77;
            v36 = v82;
            v31 = v88;
          }
        }
        else
        {
          v38 = 0;
          if ( !v31 && (v37 & 1) != 0 )
          {
            goto LABEL_59;
          }
        }
        v33 = v36;
        if ( !v36 )
        {
          EthDB = v73;
          goto LABEL_127;
        }
        continue;
      }
    }
    if ( *MappedSystemVa == -1
      && MappedSystemVa[1] == -1
      && MappedSystemVa[2] == -1
      && MappedSystemVa[3] == -1
      && MappedSystemVa[4] == -1
      && MappedSystemVa[5] == -1 )
    {
      v43 = (v10->Private.Flags & 0x20000) == 0;
      v44 = 8;
      v88 = 8;
      if ( !v43 || (v10->Private.NdisPacketFlags & 2) != 0 )
      {
        goto LABEL_95;
      }
      v45 = a1->BottomIfStats;
      if ( v45 )
      {
        v46 = &v45[KeGetPcr()->Prcb.Number];
        v46->ifHCInBroadcastOctets += (unsigned int)ByteCount;
        v46->ifHCInOctets += (unsigned int)ByteCount;
        v44 = v88;
      }
      v47 = a1->BottomIfStats;
      if ( !v47 )
      {
        goto LABEL_95;
      }
      v48 = KeGetPcr()->Prcb.Number;
      ++v47[v48].ifHCInBroadcastPkts;
    }
    else
    {
      v43 = (v10->Private.Flags & 0x20000) == 0;
      v44 = 2;
      v88 = 2;
      if ( !v43 || (v10->Private.NdisPacketFlags & 2) != 0 )
      {
        goto LABEL_95;
      }
      v49 = a1->BottomIfStats;
      if ( v49 )
      {
        v50 = &v49[KeGetPcr()->Prcb.Number];
        v50->ifHCInMulticastOctets += (unsigned int)ByteCount;
        v50->ifHCInOctets += (unsigned int)ByteCount;
        v44 = v88;
      }
      v51 = a1->BottomIfStats;
      if ( !v51 )
      {
        goto LABEL_95;
      }
      v52 = KeGetPcr()->Prcb.Number;
      ++v51[v52].ifHCInMulticastPkts;
    }
    v44 = v88;
LABEL_95:
    v10->Private.Flags &= ~0x20000u;
LABEL_97:
    v53 = *(unsigned __int8 **)EthDB;
    if ( !*(_QWORD *)EthDB )
    {
      goto LABEL_128;
    }
    v54 = (unsigned __int8 *)MappedSystemVa;
    v55 = v74;
    v56 = v70;
    do
    {
      v78 = (unsigned __int8 *)*((_QWORD *)v53 + 53);
      if ( (v10->Private.Flags & 0x80u) != 0
        && *(unsigned __int8 **)&v10->MacReserved[v10->Private.NdisPacketOobOffset + 24] == v53 )
      {
        goto LABEL_125;
      }
      v57 = *((_DWORD *)v53 + 108);
      v58 = v57 & 0xA0;
      if ( (v57 & 0xA0) == 0 )
      {
        if ( v44 == 8 )
        {
          if ( (v57 & 8) == 0 )
          {
            goto LABEL_124;
          }
        }
        else
        {
          if ( v44 != 2 )
          {
            goto LABEL_124;
          }
          if ( (v57 & 4) == 0 )
          {
            if ( (v57 & 2) == 0 )
            {
              goto LABEL_124;
            }
            Multicast = ethFindMulticast(
                          *((_DWORD *)v53 + 114),
                          *((struct _ETH_MULTICAST_WRAPPER **)v53 + 56),
                          0LL,
                          v54);
            ByteCount = *(unsigned int *)v72;
            if ( !Multicast )
            {
              v44 = v88;
LABEL_124:
              EthDB = v73;
              goto LABEL_125;
            }
          }
        }
      }
      ++v56;
      *(_BYTE *)((v75 << 12) + *((_QWORD *)v53 + 90)) = 1;
      v60 = (_NDIS_OID_REQUEST *)a1->IndicatedPacket;
      v61 = *(unsigned int *)((char *)&v10->Private.Count + v10->Private.NdisPacketOobOffset);
      v71 = *(unsigned int *)((char *)&v10->Private.Count + v10->Private.NdisPacketOobOffset);
      v62 = (_NDIS_PACKET *)*((_QWORD *)&v60->Header.Type + KeGetPcr()->Prcb.Number);
      v83 = v62;
      LODWORD(v62) = KeGetPcr()->Prcb.Number;
      *((_QWORD *)&v60->Header.Type + (_QWORD)v62) = v10;
      if ( v55 || !*((_QWORD *)v53 + 20) )
      {
        EthDB = v73;
      }
      else
      {
        v43 = v58 == 0;
        EthDB = v73;
        if ( v43 || *(_QWORD *)(v73 + 328) )
        {
          v63 = *(struct _NET_BUFFER_LIST **)((char *)&v10[1].Private.Head + v10->Private.NdisPacketOobOffset);
          if ( v63 && (_DWORD)v61 == -1073741670 )
          {
            ndisNblTrackerTransferOwnershipSingleNbl(
              v63,
              (struct NDIS_NBL_TRACKER_HANDLE__ *)v60,
              *((_QWORD *)v53 + 73));
          }
          *(_DWORD *)(v12 + 12) += (*((__int16 (__fastcall **)(_QWORD, struct _NDIS_PACKET *, __int64, __int64))v53 + 20))(
                                     *((_QWORD *)v53 + 4),
                                     v10,
                                     v61,
                                     ByteCount);
          goto LABEL_119;
        }
      }
      *(unsigned int *)((char *)&v10->Private.Count + v10->Private.NdisPacketOobOffset) = -1073741670;
      (*((void (__fastcall **)(_QWORD, struct _NDIS_PACKET *, unsigned __int8 *, __int64, unsigned __int8 *, ULONG, _DWORD))v53
       + 16))(
        *((_QWORD *)v53 + 4),
        v10,
        v54,
        14LL,
        v54 + 14,
        v10->Private.Head->ByteCount - 14,
        ByteCount - 14);
      *(unsigned int *)((char *)&v10->Private.Count + v10->Private.NdisPacketOobOffset) = v71;
LABEL_119:
      if ( *(int *)(v12 + 12) > 0 && (*((_DWORD *)v53 + 56) & 8) == 0 )
      {
        v55 = 1;
      }
      ByteCount = *(unsigned int *)v72;
      a1->IndicatedPacket[KeGetPcr()->Prcb.Number] = v83;
      v44 = v88;
LABEL_125:
      v53 = v78;
    }
    while ( v78 );
    v70 = v56;
LABEL_127:
    v4 = v87;
    v14 = v80;
    i = v79;
LABEL_128:
    v64 = *(_DWORD *)(v12 + 12);
    if ( !v64 )
    {
      *(_DWORD *)(v12 + 8) = 0;
      goto LABEL_136;
    }
    v65 = v64 + _InterlockedExchangeAdd((volatile signed __int32 *)(v12 + 8), v64 + 1) + 1;
    if ( v65 <= 0 )
    {
      if ( v65 )
      {
        goto LABEL_133;
      }
LABEL_136:
      --*(_DWORD *)&v10[-1].ProtocolReserved[4];
      if ( *((_DWORD *)v14 + 8) == -1073741670 )
      {
        goto LABEL_148;
      }
      if ( (a1->Flags & 0x40000) != 0 )
      {
        *(_QWORD *)v12 = 0LL;
        *((_DWORD *)v14 + 8) = 259;
        if ( (v10[-1].Reserved[1] & 1) == 0 || *(_DWORD *)&v10[-1].ProtocolReserved[4] != -1 )
        {
          if ( !*(_MDL **)((char *)&v10[1].Private.Head + v10->Private.NdisPacketOobOffset) )
          {
            a1->DriverHandle->MiniportCharacteristics.Ndis50Chars.ReturnPacketHandler(a1->MiniportAdapterContext, v10);
            goto LABEL_148;
          }
          goto LABEL_146;
        }
      }
      else
      {
        if ( !*(_MDL **)((char *)&v10[1].Private.Head + v10->Private.NdisPacketOobOffset) )
        {
          *((_DWORD *)v14 + 8) = 0;
          goto LABEL_148;
        }
        *(_QWORD *)v12 = 0LL;
        *(unsigned int *)((char *)&v10->Private.Count + v10->Private.NdisPacketOobOffset) = 259;
        if ( (v10[-1].Reserved[1] & 1) == 0 || *(_DWORD *)&v10[-1].ProtocolReserved[4] != -1 )
        {
LABEL_146:
          ndisReturnPacketToNetBufferList((struct _NDIS_FILTER_BLOCK *)a1, v10);
          goto LABEL_148;
        }
      }
      NDIS_FREE_XFER_DATA_PACKET(v10);
      goto LABEL_148;
    }
    if ( (a1->Flags & 0x40000) == 0 )
    {
      *(unsigned int *)((char *)&v10->Private.Count + v10->Private.NdisPacketOobOffset) = 259;
    }
LABEL_133:
    if ( (a1->Flags & 0x8000) != 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)&a1->IndicatedPacketsCount);
    }
LABEL_148:
    v6 = ++v84;
  }
  if ( v70 )
  {
    v66 = *(unsigned __int8 **)EthDB;
    if ( *(_QWORD *)EthDB )
    {
      v67 = v75 << 12;
      do
      {
        v68 = *((_QWORD *)v66 + 90);
        v69 = (unsigned __int8 *)*((_QWORD *)v66 + 53);
        if ( *(_BYTE *)(v68 + v67) )
        {
          *(_BYTE *)(v68 + v67) = 0;
          (*((void (__fastcall **)(_QWORD))v66 + 17))(*((_QWORD *)v66 + 4));
        }
        v66 = v69;
      }
      while ( v69 );
    }
  }
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(EthDB + 288), &LockState);
}
