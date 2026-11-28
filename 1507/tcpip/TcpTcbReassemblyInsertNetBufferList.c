/*
 * XREFs of TcpTcbReassemblyInsertNetBufferList @ 0x1C0048FD4
 * Callers:
 *     TcpTcbReassemblyInsertSegment @ 0x1C00495BC (TcpTcbReassemblyInsertSegment.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C0005D74 (PplpLazyInitializeLookasideList.c)
 *     TcpTcbSetReassembly @ 0x1C0046980 (TcpTcbSetReassembly.c)
 *     TcpTcbReassemblyFreeHeader @ 0x1C009CC40 (TcpTcbReassemblyFreeHeader.c)
 *     TcpTcbReassemblyRemoveSackBlock @ 0x1C009CCF4 (TcpTcbReassemblyRemoveSackBlock.c)
 *     TcpTcbReassemblyFreeHeaderData @ 0x1C009CD3C (TcpTcbReassemblyFreeHeaderData.c)
 *     TcpTcbReassemblyCheckQuota @ 0x1C009F5F8 (TcpTcbReassemblyCheckQuota.c)
 *     TcpTcbReassemblyAllocateHeaderData @ 0x1C009F888 (TcpTcbReassemblyAllocateHeaderData.c)
 *     TcpTcbReassemblyInsertSackBlock @ 0x1C00A267C (TcpTcbReassemblyInsertSackBlock.c)
 *     TcpComputeLogarithm @ 0x1C00B2A54 (TcpComputeLogarithm.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     TcpTcbTotalReassembly @ 0x1C011A17C (TcpTcbTotalReassembly.c)
 *     Template_qqqqqq @ 0x1C01215BC (Template_qqqqqq.c)
 */

__int64 __fastcall TcpTcbReassemblyInsertNetBufferList(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        PSLIST_ENTRY ListEntry,
        char a7)
{
  SIZE_T v9; // r12
  int v10; // r14d
  _SLIST_ENTRY *PoolWithTagPriority; // rbp
  char v13; // cl
  int v14; // ecx
  unsigned int v15; // ecx
  __int64 v16; // rbp
  unsigned int v17; // r14d
  _SLIST_ENTRY *v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rax
  unsigned int v24; // ecx
  __int64 v25; // r13
  _SLIST_ENTRY *v26; // rax
  __int64 v27; // rax
  __int64 v28; // r13
  PSLIST_ENTRY v29; // r14
  int v30; // ecx
  _SLIST_ENTRY **v31; // rcx
  _SLIST_ENTRY *v32; // r10
  __int64 v33; // rax
  __int64 v34; // rdx
  __int64 (__fastcall *v35)(__int64, __int64, __int64, __int64); // rax
  __int64 v36; // r8
  __int64 v37; // rcx
  __int64 v38; // rdx
  _SLIST_ENTRY *HeaderData; // rax
  int v40; // ecx
  unsigned __int8 v41; // al
  unsigned int v42; // eax
  __int64 v43; // rdx
  char v44[8]; // [rsp+50h] [rbp-48h] BYREF
  char v45[64]; // [rsp+58h] [rbp-40h] BYREF
  int v47; // [rsp+B0h] [rbp+18h]
  int v48; // [rsp+C0h] [rbp+28h]

  v47 = a3;
  v9 = a4;
  v10 = a3;
  PoolWithTagPriority = 0LL;
  v13 = 0;
  if ( a5 && *(_DWORD *)(a5 + 24) + *(_DWORD *)(a5 + 20) == (_DWORD)a3 )
  {
    if ( !a4 )
    {
LABEL_13:
      v13 = 1;
      *(_BYTE *)(a5 + 16) |= a7;
      goto LABEL_14;
    }
    if ( ListEntry && (_DWORD)a3 + a4 == HIDWORD(ListEntry[1].Next) )
    {
      if ( !(unsigned __int8)TcpTcbReassemblyCheckQuota(a1, 0xFFFFFFFFLL, a3, a4) )
        return 3221225626LL;
      goto LABEL_10;
    }
    v14 = ReassemblyLimit;
    if ( ReassemblySize + (unsigned __int64)a4 > ReassemblyLimit )
      goto LABEL_72;
    if ( ReassemblySize >= (unsigned __int64)ReassemblyLimit >> 6 )
      v15 = ReassemblySize < (unsigned __int64)ReassemblyLimit >> 4 ? 24 : 6;
    else
      v15 = 48;
    v16 = *(_QWORD *)(a1 + 680);
    v17 = *(unsigned __int16 *)(v16 + 32);
    if ( v17 > v15 )
    {
      if ( (unsigned __int16)v17 > (unsigned __int8)TcpComputeLogarithm(*(unsigned int *)(a1 + 332)) )
        goto LABEL_77;
    }
    else if ( *(_DWORD *)(v16 + 28) + 1 <= v15 )
    {
LABEL_10:
      PoolWithTagPriority = (_SLIST_ENTRY *)ExAllocatePoolWithTagPriority(
                                              (POOL_TYPE)512,
                                              0x18uLL,
                                              0x48526354u,
                                              LowPoolPriority);
      if ( !PoolWithTagPriority )
        return 3221225495LL;
      v18 = (_SLIST_ENTRY *)ExAllocatePoolWithTagPriority((POOL_TYPE)512, v9, 0x42526354u, LowPoolPriority);
      PoolWithTagPriority[1].Next = v18;
      if ( !v18 )
        goto LABEL_84;
      RtlCopyMdlToBuffer(
        *(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL),
        *(unsigned int *)(*(_QWORD *)(a2 + 8) + 16LL),
        v18,
        v9,
        v44);
      *((_DWORD *)&PoolWithTagPriority->Next + 2) = v9;
      PoolWithTagPriority->Next = 0LL;
      **(_QWORD **)(a5 + 40) = PoolWithTagPriority;
      *(_DWORD *)(a5 + 24) += v9;
      *(_QWORD *)(a5 + 40) = PoolWithTagPriority;
      *(_DWORD *)(*(_QWORD *)(a1 + 680) + 24LL) += v9;
      _InterlockedExchangeAdd64(&ReassemblySize, v9);
      v10 = v47;
      ++*(_DWORD *)(*(_QWORD *)(a1 + 680) + 28LL);
      goto LABEL_13;
    }
    v30 = *(_DWORD *)(v16 + 28) + 2 * v17;
    if ( *(_DWORD *)(v16 + 24) < (unsigned int)(96 * v30 + 224) && (int)v9 < 96 )
      goto LABEL_81;
    goto LABEL_10;
  }
LABEL_14:
  if ( !ListEntry || v10 + (_DWORD)v9 != HIDWORD(ListEntry[1].Next) )
  {
    if ( v13 )
    {
      v19 = *(_QWORD *)(a1 + 680);
      v20 = 0LL;
      v21 = *(_QWORD *)(v19 + 16);
      v22 = v21;
      if ( v21 )
      {
        do
        {
          if ( v22 == a5 )
            break;
          v20 = v22;
          v22 = *(_QWORD *)(v22 + 8);
        }
        while ( v22 );
        if ( v22 )
        {
          if ( v20 )
            *(_QWORD *)(v20 + 8) = *(_QWORD *)(a5 + 8);
          else
            *(_QWORD *)(v19 + 16) = *(_QWORD *)(v21 + 8);
        }
      }
      if ( *(_DWORD *)(a5 + 24) )
      {
        *(_QWORD *)(a5 + 8) = *(_QWORD *)(*(_QWORD *)(a1 + 680) + 16LL);
        *(_QWORD *)(*(_QWORD *)(a1 + 680) + 16LL) = a5;
      }
      goto LABEL_23;
    }
    v14 = ReassemblyLimit;
    if ( v9 + ReassemblySize <= ReassemblyLimit )
    {
      if ( ReassemblySize >= (unsigned __int64)ReassemblyLimit >> 6 )
        v24 = ReassemblySize < (unsigned __int64)ReassemblyLimit >> 4 ? 24 : 6;
      else
        v24 = 48;
      v25 = *(_QWORD *)(a1 + 680);
      v48 = *(unsigned __int16 *)(v25 + 32);
      if ( v48 + 1 <= v24 )
      {
        if ( *(_DWORD *)(v25 + 28) + 1 <= v24 )
        {
LABEL_30:
          if ( !(_DWORD)v9 )
          {
LABEL_34:
            v27 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
            if ( (unsigned int)v27 >= *(_DWORD *)ReassemblyPool )
              v27 = (unsigned int)(*(_DWORD *)ReassemblyPool - 1);
            v28 = *(_QWORD *)(*((_QWORD *)ReassemblyPool + 4) + 8 * v27);
            if ( !*(_BYTE *)(v28 + 112) )
              PplpLazyInitializeLookasideList(
                (__int64)ReassemblyPool,
                *(_QWORD *)(*((_QWORD *)ReassemblyPool + 4) + 8 * v27));
            ++*(_DWORD *)(v28 + 20);
            v29 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v28);
            if ( v29
              || (v34 = *(unsigned int *)(v28 + 44),
                  v35 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(v28 + 48),
                  v36 = *(unsigned int *)(v28 + 40),
                  v37 = *(unsigned int *)(v28 + 36),
                  ++*(_DWORD *)(v28 + 24),
                  (v29 = (PSLIST_ENTRY)v35(v37, v34, v36, v28)) != 0LL) )
            {
              memset(v29, 0, 0x30uLL);
              HIDWORD(v29[1].Next) = v47;
              LOBYTE(v29[1].Next) |= a7;
              *((_DWORD *)&v29[1].Next + 2) = v9;
              v29[2].Next = PoolWithTagPriority;
              *((_QWORD *)&v29[2].Next + 1) = PoolWithTagPriority;
              v29->Next = ListEntry;
              if ( a5 )
                *(_QWORD *)a5 = v29;
              else
                **(_QWORD **)(a1 + 680) = v29;
              *(_DWORD *)(*(_QWORD *)(a1 + 680) + 24LL) += v9;
              _InterlockedExchangeAdd64(&ReassemblySize, v9);
              if ( PoolWithTagPriority )
                ++*(_DWORD *)(*(_QWORD *)(a1 + 680) + 28LL);
              ++*(_WORD *)(*(_QWORD *)(a1 + 680) + 32LL);
              if ( *((_DWORD *)&v29[1].Next + 2) )
              {
                *((_QWORD *)&v29->Next + 1) = *(_QWORD *)(*(_QWORD *)(a1 + 680) + 16LL);
                *(_QWORD *)(*(_QWORD *)(a1 + 680) + 16LL) = v29;
              }
              if ( !ListEntry )
                *(_QWORD *)(*(_QWORD *)(a1 + 680) + 8LL) = v29;
              goto LABEL_23;
            }
            if ( PoolWithTagPriority )
            {
              LOBYTE(v38) = 1;
              TcpTcbReassemblyFreeHeaderData(PoolWithTagPriority, v38);
            }
            return 3221225495LL;
          }
          PoolWithTagPriority = (_SLIST_ENTRY *)ExAllocatePoolWithTagPriority(
                                                  (POOL_TYPE)512,
                                                  0x18uLL,
                                                  0x48526354u,
                                                  LowPoolPriority);
          if ( !PoolWithTagPriority )
            return 3221225495LL;
          v26 = (_SLIST_ENTRY *)ExAllocatePoolWithTagPriority((POOL_TYPE)512, v9, 0x42526354u, LowPoolPriority);
          PoolWithTagPriority[1].Next = v26;
          if ( v26 )
          {
            RtlCopyMdlToBuffer(
              *(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL),
              *(unsigned int *)(*(_QWORD *)(a2 + 8) + 16LL),
              v26,
              v9,
              v45);
            *((_DWORD *)&PoolWithTagPriority->Next + 2) = v9;
            PoolWithTagPriority->Next = 0LL;
            goto LABEL_34;
          }
LABEL_84:
          ExFreePoolWithTag(PoolWithTagPriority, 0x48526354u);
          return 3221225495LL;
        }
        v40 = *(unsigned __int16 *)(v25 + 32);
        goto LABEL_69;
      }
      v41 = TcpComputeLogarithm(*(unsigned int *)(a1 + 332));
      v40 = v48;
      if ( v48 + 1 <= v41 )
      {
LABEL_69:
        v30 = *(_DWORD *)(v25 + 28) + 2 * v40;
        if ( *(_DWORD *)(v25 + 24) >= (unsigned int)(96 * v30 + 224) || (int)v9 >= 288 )
          goto LABEL_30;
LABEL_81:
        _InterlockedAdd((_DWORD *)&SecurityRod + 1, 1u);
        if ( dword_1C01C00E4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x1000) != 0 )
          Template_qqqqqq(
            v30,
            (unsigned int)&TCP_CONNECTION_RATE_LIMIT_VIOLATION,
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
            0,
            0,
            0,
            SBYTE12(SecurityRod),
            0,
            0);
        return 3221225626LL;
      }
LABEL_77:
      _InterlockedAdd((_DWORD *)&SecurityRod + 1, 1u);
      if ( dword_1C01C00E4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x1000) != 0 )
        Template_qqqqqq(
          0,
          (unsigned int)&TCP_CONNECTION_RATE_LIMIT_VIOLATION,
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
          0,
          0,
          0,
          SBYTE12(SecurityRod),
          0,
          0);
      return 3221225626LL;
    }
LABEL_72:
    _InterlockedAdd((_DWORD *)&SecurityRod + 1, 1u);
    if ( dword_1C01C00E4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x1000) != 0 )
      Template_qqqqqq(
        v14,
        (unsigned int)&TCP_REASSEMBLY_LIMIT_VIOLATION,
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
        0,
        SBYTE4(SecurityRod),
        0,
        0,
        0,
        0);
    return 3221225626LL;
  }
  if ( v13 )
  {
    v31 = *(_SLIST_ENTRY ***)(a5 + 40);
    *(_QWORD *)a5 = ListEntry->Next;
    *v31 = ListEntry[2].Next;
    *(_QWORD *)(a5 + 40) = *((_QWORD *)&ListEntry[2].Next + 1);
    *(_DWORD *)(a5 + 24) += *((_DWORD *)&ListEntry[1].Next + 2);
    *(_BYTE *)(a5 + 16) |= LOBYTE(ListEntry[1].Next);
    TcpTcbReassemblyRemoveSackBlock(a1, a5);
    TcpTcbReassemblyRemoveSackBlock(a1, ListEntry);
    if ( *(_DWORD *)(a5 + 24) != (_DWORD)v32 )
    {
      *(_QWORD *)(a5 + 8) = *(_QWORD *)(*(_QWORD *)(a1 + 680) + 16LL);
      *(_QWORD *)(*(_QWORD *)(a1 + 680) + 16LL) = a5;
    }
    v33 = *(_QWORD *)(a1 + 680);
    if ( *(PSLIST_ENTRY *)(v33 + 8) == ListEntry )
      *(_QWORD *)(v33 + 8) = a5;
    *((_QWORD *)&ListEntry[2].Next + 1) = v32;
    ListEntry[2].Next = v32;
    TcpTcbReassemblyFreeHeader(ListEntry);
    --*(_WORD *)(*(_QWORD *)(a1 + 680) + 32LL);
    goto LABEL_23;
  }
  if ( !(unsigned __int8)TcpTcbReassemblyCheckQuota(a1, 0LL, a3, (unsigned int)v9) )
    return 3221225626LL;
  HeaderData = (_SLIST_ENTRY *)TcpTcbReassemblyAllocateHeaderData(a2, (unsigned int)v9);
  if ( !HeaderData )
    return 3221225495LL;
  HeaderData->Next = ListEntry[2].Next;
  LOBYTE(ListEntry[1].Next) |= a7;
  *((_DWORD *)&ListEntry[1].Next + 2) += v9;
  ListEntry[2].Next = HeaderData;
  HIDWORD(ListEntry[1].Next) = v10;
  *(_DWORD *)(*(_QWORD *)(a1 + 680) + 24LL) += v9;
  _InterlockedExchangeAdd64(&ReassemblySize, v9);
  ++*(_DWORD *)(*(_QWORD *)(a1 + 680) + 28LL);
  TcpTcbReassemblyRemoveSackBlock(a1, ListEntry);
  TcpTcbReassemblyInsertSackBlock(a1);
LABEL_23:
  TcpTcbSetReassembly(a1, 1, v21);
  if ( (*(_BYTE *)(a1 + 552) & 0x20) != 0 )
  {
    v42 = TcpTcbTotalReassembly(a1);
    v43 = *(_QWORD *)(*(_QWORD *)(a1 + 664) + 40LL);
    if ( *(_DWORD *)(v43 + 32) < v42 )
      *(_DWORD *)(v43 + 32) = v42;
  }
  return 0LL;
}
