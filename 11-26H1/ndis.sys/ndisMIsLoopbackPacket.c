/*
 * XREFs of ndisMIsLoopbackPacket
 * Callers:
 *     ?ndisMLoopbackPacketX@@YAEPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PACKET@@@Z
 * Callees:
 *     ?ethFindMulticast@@YAEIPEAU_ETH_MULTICAST_WRAPPER@@PEAY05EQEAE@Z
 *     ?NDIS_STACK_RESERVED_FROM_PACKET@@YAXPEAU_NDIS_PACKET@@PEAPEAU_NDIS_STACK_RESERVED@@@Z
 *     ?ndisMCopyFromPacketToBuffer@@YAXPEAU_NDIS_PACKET@@IIPEAEPEAI@Z
 *     memset
 *     NdisAcquireRWLockRead
 *     NdisAllocateBuffer
 *     NdisPacketSize
 *     NdisQueryPacket
 *     NdisReleaseRWLock
 */

bool __fastcall ndisMIsLoopbackPacket(struct _NDIS_MINIPORT_BLOCK *a1, struct _NDIS_PACKET *a2, _QWORD *a3)
{
  _MDL *Head; // rcx
  struct _NDIS_PACKET *v5; // rdi
  bool v6; // r14
  __int64 v7; // rdx
  char *MappedSystemVa; // rbx
  char *v9; // rax
  _X_FILTER *EthDB; // rcx
  char v12; // bl
  _X_FILTER *v13; // rsi
  char v14; // cl
  char v15; // r15
  unsigned int MiniportPacketFilter; // r12d
  bool v17; // zf
  unsigned __int8 Multicast; // al
  char v19; // dl
  UINT TotalLength; // r12d
  UINT v21; // eax
  __int64 v22; // rbx
  _BYTE *Pool2; // rax
  _BYTE *v24; // rsi
  __int64 v25; // r15
  char *v26; // rbx
  unsigned int v27; // edi
  PVOID v28; // r9
  __int64 v29; // rdx
  struct _MDL *v30; // r13
  unsigned __int8 *v31; // r9
  unsigned __int16 v32; // ax
  unsigned int TotalPacketLength; // [rsp+30h] [rbp-30h] BYREF
  int Status; // [rsp+34h] [rbp-2Ch] BYREF
  unsigned int v35; // [rsp+38h] [rbp-28h] BYREF
  struct _NDIS_STACK_RESERVED *v36; // [rsp+40h] [rbp-20h] BYREF
  PNDIS_BUFFER Buffer; // [rsp+48h] [rbp-18h] BYREF
  PVOID VirtualAddress; // [rsp+50h] [rbp-10h]
  _QWORD *v40; // [rsp+B0h] [rbp+50h]
  _LOCK_STATE_EX LockState; // [rsp+B8h] [rbp+58h] BYREF

  v40 = a3;
  TotalPacketLength = 0;
  Head = a2->Private.Head;
  v5 = a2;
  Status = 0;
  v6 = 0;
  Buffer = 0LL;
  v7 = 1LL;
  v35 = 0;
  v17 = (Head->MdlFlags & 5) == 0;
  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  if ( v17 )
  {
    v9 = (char *)MmMapLockedPagesSpecifyCache(Head, 0, MmCached, 0LL, 0, 0x40000020u);
    a3 = v40;
    v7 = 1LL;
    MappedSystemVa = v9;
  }
  else
  {
    MappedSystemVa = (char *)Head->MappedSystemVa;
  }
  if ( MappedSystemVa )
  {
    if ( a1->MediaType )
    {
      return (v5->Private.Flags & 0x200) != 0;
    }
    if ( (a1->Flags & 0x800000) != 0 )
    {
      if ( (*MappedSystemVa & 1) == 0
        && (EthDB = a1->EthDB, *(_DWORD *)(MappedSystemVa + 2) == *(_DWORD *)&EthDB->AdapterAddress[2])
        && *(_WORD *)MappedSystemVa == *(_WORD *)EthDB->AdapterAddress )
      {
        v12 = 1;
        v6 = 1;
      }
      else
      {
        v12 = 1;
      }
      goto LABEL_36;
    }
    NdisAcquireRWLockRead(a1->EthDB->BindListLock, &LockState, 0);
    v13 = a1->EthDB;
    v14 = 1;
    v15 = 0;
    MiniportPacketFilter = v13->MiniportPacketFilter;
    if ( (*MappedSystemVa & 1) == 0 )
    {
      if ( *(_DWORD *)(MappedSystemVa + 2) != *(_DWORD *)&v13->AdapterAddress[2]
        || *(_WORD *)MappedSystemVa != *(_WORD *)v13->AdapterAddress )
      {
        goto LABEL_32;
      }
      v6 = 1;
      goto LABEL_31;
    }
    if ( *MappedSystemVa == -1
      && MappedSystemVa[1] == -1
      && MappedSystemVa[2] == -1
      && MappedSystemVa[3] == -1
      && MappedSystemVa[4] == -1
      && MappedSystemVa[5] == -1 )
    {
      v17 = (MiniportPacketFilter & 8) == 0;
    }
    else
    {
      if ( (MiniportPacketFilter & 4) != 0 )
      {
LABEL_31:
        v15 = v14;
        goto LABEL_32;
      }
      if ( (MiniportPacketFilter & 2) == 0 )
      {
LABEL_32:
        v12 = v15;
        if ( (MiniportPacketFilter & 0xA0) != 0 )
        {
          v12 = v14;
        }
        NdisReleaseRWLock(v13->BindListLock, &LockState);
        if ( !v12 )
        {
          goto LABEL_38;
        }
        v7 = 1LL;
LABEL_36:
        if ( (v5->Private.Flags & 0x200) != 0 )
        {
          v6 = 1;
LABEL_39:
          v5->Private.NdisPacketFlags |= 4u;
LABEL_40:
          if ( v12 )
          {
            v36 = 0LL;
            if ( v5->Private.ValidCounts )
            {
              TotalLength = v5->Private.TotalLength;
            }
            else
            {
              NdisQueryPacket(v5, (PUINT)v7, 0LL, 0LL, &TotalPacketLength);
              TotalLength = TotalPacketLength;
            }
            v21 = NdisPacketSize(0x20u);
            v22 = v21;
            TotalPacketLength = v21;
            if ( v21 + TotalLength >= TotalLength )
            {
              Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, v21 + TotalLength, 'plDN');
              v24 = Pool2;
              if ( Pool2 )
              {
                memset(Pool2, 0, (unsigned int)v22);
                VirtualAddress = &v24[v22];
                v25 = 48LL * ndisPacketStackSize;
                v26 = &v24[v25 + 16];
                if ( ndisPacketStackSize )
                {
                  v27 = 0;
                  do
                  {
                    *((_DWORD *)v26 - 1) = v27;
                    NDIS_STACK_RESERVED_FROM_PACKET((struct _NDIS_PACKET *)&v24[v25 + 16], &v36);
                    KeInitializeSpinLock((PKSPIN_LOCK)v36 + 3);
                    ++v27;
                  }
                  while ( v27 < ndisPacketStackSize );
                  v5 = a2;
                }
                v28 = VirtualAddress;
                *((_DWORD *)v26 - 1) = -1;
                NdisAllocateBuffer(&Status, &Buffer, 0LL, v28, TotalLength);
                v30 = Buffer;
                if ( !Status )
                {
                  v31 = (unsigned __int8 *)VirtualAddress;
                  *((_QWORD *)v26 + 1) = Buffer;
                  *(_QWORD *)&v24[v25 + 32] = v30;
                  *(_QWORD *)&v24[v25 + 40] = 1886351180LL;
                  v32 = TotalPacketLength - 48 * ndisPacketStackSize - 152;
                  *(_WORD *)&v24[v25 + 58] = v32;
                  *(_QWORD *)&v26[v32 + 96] = v26;
                  ndisMCopyFromPacketToBuffer(v5, v29, TotalLength, v31, &v35);
                  if ( v35 == TotalLength )
                  {
                    if ( v40 )
                    {
                      *v40 = v26;
                      v24[v25 + 57] |= 2u;
                      *(_DWORD *)&v24[v25 + 52] = v5->Private.Flags & 0x80 | 0x100;
                    }
                    return v6;
                  }
                }
                if ( v26 )
                {
                  ExFreePoolWithTag(&v24[v25 + -48 * ndisPacketStackSize], 0);
                }
                if ( v30 )
                {
                  IoFreeMdl(v30);
                }
              }
            }
            v6 = 0;
            *v40 = 0LL;
            return v6;
          }
          return (v5->Private.Flags & 0x200) != 0;
        }
LABEL_38:
        if ( !v6 )
        {
          goto LABEL_40;
        }
        goto LABEL_39;
      }
      Multicast = ethFindMulticast(
                    v13->NextNumAddresses,
                    0LL,
                    v13->NextMCastAddressBuf,
                    (unsigned __int8 *const)MappedSystemVa);
      v14 = v19 + 1;
      v17 = Multicast == 0;
    }
    if ( !v17 )
    {
      goto LABEL_31;
    }
    goto LABEL_32;
  }
  if ( a3 )
  {
    *a3 = 0LL;
  }
  return 0;
}
