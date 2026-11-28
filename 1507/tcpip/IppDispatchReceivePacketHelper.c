/*
 * XREFs of IppDispatchReceivePacketHelper @ 0x1C0012910
 * Callers:
 *     IppFlcReceivePacketsCore @ 0x1C0012460 (IppFlcReceivePacketsCore.c)
 * Callees:
 *     IppFreePacket @ 0x1C0011650 (IppFreePacket.c)
 *     IppFindNextHopAtDpc @ 0x1C004FDE0 (IppFindNextHopAtDpc.c)
 *     IppSendErrorListForDiscardReason @ 0x1C00520E0 (IppSendErrorListForDiscardReason.c)
 *     IppDiscardReceivedPackets @ 0x1C0068908 (IppDiscardReceivedPackets.c)
 *     CarAcquireCacheAwareReference @ 0x1C0071748 (CarAcquireCacheAwareReference.c)
 *     IppCreateLocalAddress @ 0x1C0084EB8 (IppCreateLocalAddress.c)
 *     IppCompleteAndFreePacketList @ 0x1C00AEC14 (IppCompleteAndFreePacketList.c)
 *     memcmp @ 0x1C00B3E70 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     IppForwardLayer2Packets @ 0x1C01596FC (IppForwardLayer2Packets.c)
 *     IppForwardPackets @ 0x1C01597F8 (IppForwardPackets.c)
 *     IppReceivePacketForPromiscuousListener @ 0x1C015A6E8 (IppReceivePacketForPromiscuousListener.c)
 *     IppCreateForwardPath @ 0x1C015BED4 (IppCreateForwardPath.c)
 *     IppFindNextHopInForwardPathSet @ 0x1C015C294 (IppFindNextHopInForwardPathSet.c)
 *     IppForwardMulticastPackets @ 0x1C01691F4 (IppForwardMulticastPackets.c)
 */

__int64 __fastcall IppDispatchReceivePacketHelper(
        __int64 a1,
        __int64 a2,
        _DWORD *a3,
        __int64 *a4,
        int a5,
        __int64 a6,
        __int64 a7)
{
  __int64 v7; // rbx
  unsigned int *v9; // rdi
  void *v11; // r12
  __int64 v12; // rdx
  __int64 v13; // rcx
  size_t v14; // r15
  __int64 v15; // r13
  unsigned int v16; // r14d
  volatile signed __int32 *v17; // rbx
  unsigned __int64 v18; // rdx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rbx
  size_t v20; // r12
  _LIST_ENTRY *Blink; // r15
  _LIST_ENTRY *Flink; // r14
  int v23; // ecx
  _LIST_ENTRY *v24; // r8
  unsigned int LockArray_high; // ecx
  unsigned int v26; // ecx
  int v27; // r14d
  __int64 result; // rax
  unsigned int v29; // edx
  __int64 v30; // rbx
  unsigned int *v31; // r14
  char v32; // cl
  bool v33; // al
  __int64 v34; // r15
  unsigned __int8 v35; // r10
  unsigned __int8 v36; // r9
  __int64 v37; // rax
  unsigned int v38; // eax
  int v39; // ebx
  int v40; // ecx
  unsigned int v41; // ebx
  __int64 v42; // r8
  _DWORD *v43; // rax
  unsigned int v44; // edx
  char *v45; // r11
  char *v46; // r14
  char v47; // cl
  char v48; // al
  unsigned int v49; // r14d
  __int64 v50; // rdx
  __int64 *v51; // r15
  __int64 *v52; // rax
  __int64 v53; // r14
  __int64 v54; // r8
  int v55; // r8d
  __int64 v56; // rcx
  int v57; // r9d
  char v58; // al
  unsigned int v59; // [rsp+50h] [rbp-71h] BYREF
  unsigned int v60; // [rsp+54h] [rbp-6Dh]
  unsigned int *v61; // [rsp+58h] [rbp-69h] BYREF
  __int64 v62; // [rsp+60h] [rbp-61h]
  void *Buf2; // [rsp+68h] [rbp-59h]
  int v64; // [rsp+70h] [rbp-51h] BYREF
  __int64 v65; // [rsp+78h] [rbp-49h] BYREF
  __int64 v66; // [rsp+80h] [rbp-41h]
  __int64 v67; // [rsp+88h] [rbp-39h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+90h] [rbp-31h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A8h] [rbp-19h] BYREF
  int v73; // [rsp+128h] [rbp+67h]

  LODWORD(v7) = HIDWORD(KeGetPcr()[1].LockArray);
  v64 = 0;
  v9 = 0LL;
  v66 = 0LL;
  v60 = a3[244];
  v67 = (unsigned int)v7;
  v62 = *(_QWORD *)(a1 + 20232) + 192 * v7;
  v11 = *(void **)(*a4 + 240);
  v12 = *(_QWORD *)(*a4 + 256);
  v73 = *(_DWORD *)(*a4 + 248);
  v13 = *(_QWORD *)(a2 + 120);
  Buf2 = v11;
  v14 = *(unsigned __int16 *)(*(_QWORD *)(v13 + 16) + 6LL);
  memset(&Context, 0, sizeof(Context));
  v15 = a2 + 768;
  v16 = RtlCompute37Hash((unsigned int)g_37HashSeed, v12, *(unsigned __int16 *)(*(_QWORD *)(v13 + 16) + 6LL)) | 0x80000000;
  v17 = (volatile signed __int32 *)(v15 + (((*(_DWORD *)(v15 + 8) & (unsigned int)v7) + 1LL) << 6));
  _InterlockedIncrement(v17);
  if ( !KeTestSpinLock((PKSPIN_LOCK)v15) )
  {
    _InterlockedDecrement(v17);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v15, &LockHandle);
    _InterlockedIncrement(v17);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  *(_OWORD *)&Context.ChainHead = 0LL;
  NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v15 + 400), v16, &Context);
  if ( NextEntryHashTable )
  {
    v20 = v14;
    while ( 1 )
    {
      Blink = NextEntryHashTable[-5].Linkage.Blink;
      Flink = Blink[1].Flink;
      if ( !memcmp(Flink->Flink, Buf2, v20) )
      {
        if ( LODWORD(Flink->Blink) >> 28 <= 1 )
          v23 = a3[2];
        else
          v23 = LODWORD(Flink->Blink) >> 28 < 0xE
              ? a3[(LODWORD(Flink->Blink) >> 28) + 190] & 0xFFFFFFF
              : **(_DWORD **)a3;
        if ( ((__int64)Flink->Blink & 0xFFFFFFF) == v23 && ((__int64)Blink[3].Blink & 0x20) == 0 )
          break;
      }
      NextEntryHashTable = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v15 + 400), &Context);
      if ( !NextEntryHashTable )
      {
        v27 = a5;
        goto LABEL_16;
      }
    }
    v24 = Blink[2].Flink;
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    if ( HIDWORD(v24[1].Flink) == 48 )
      v26 = LockArray_high % 0x30;
    else
      v26 = LockArray_high % HIDWORD(v24[1].Flink);
    v27 = a5;
    v18 = (unsigned int)(2 * a5);
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)((char *)v24->Flink + LODWORD(v24[1].Flink) * v26), v18) & 1) != 0 )
      v18 = _InterlockedExchangeAdd64((volatile signed __int64 *)&v24[1].Blink, v18);
    v9 = (unsigned int *)NextEntryHashTable[-5].Linkage.Blink;
LABEL_16:
    v11 = Buf2;
  }
  else
  {
    v27 = a5;
  }
  result = (((unsigned int)v67 & *(_DWORD *)(v15 + 8)) + 1LL) << 6;
  _InterlockedDecrement((volatile signed __int32 *)(result + v15));
  v61 = v9;
  if ( v9 )
  {
    v29 = v9[6];
    v73 = v29;
    goto LABEL_19;
  }
  v38 = a1 & 0xFFFFFFF | ((*(unsigned int (__fastcall **)(void *, unsigned __int64))(*(_QWORD *)(*(_QWORD *)a3 + 120LL)
                                                                                   + 168LL))(
                            v11,
                            v18) << 28);
  if ( v38 >> 28 <= 1 )
  {
    v39 = a3[2];
  }
  else if ( v38 >> 28 < 0xE )
  {
    v39 = a3[(v38 >> 28) + 190] & 0xFFFFFFF;
  }
  else
  {
    v39 = **(_DWORD **)a3;
  }
  v40 = v73;
  v41 = v38 ^ (v38 ^ v39) & 0xFFFFFFF;
  if ( (a3[98] & 0x50) == 0 )
    goto LABEL_111;
  if ( v73 == 1 )
  {
    result = IppFindNextHopInForwardPathSet(a2, v11, v41, v60);
    v61 = (unsigned int *)result;
    v9 = (unsigned int *)result;
    if ( result )
      goto LABEL_87;
    v40 = v73;
  }
  if ( (a3[98] & 0x50) != 0 && (unsigned int)(v40 - 3) > 1 )
    v57 = 0;
  else
LABEL_111:
    v57 = (int)a3;
  result = IppFindNextHopAtDpc(a2, (_DWORD)v11, 0, v57, v41, v60, 0LL, (__int64)&v61, (__int64)&v64, 0LL);
  v9 = v61;
  if ( !v61 )
    goto LABEL_91;
  if ( (a3[98] & 0x10) != 0 )
    result = IppCreateForwardPath(a2, v11, v41, v60, v61);
LABEL_87:
  if ( *v9 == 1634496585 )
  {
    v54 = *((_QWORD *)v9 + 4);
    result = _InterlockedExchangeAdd64(
               (volatile signed __int64 *)(*(_QWORD *)v54
                                         + (unsigned int)(*(_DWORD *)(v54 + 16)
                                                        * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v54 + 20)))),
               (unsigned int)(2 * v27 - 2));
    if ( (result & 1) != 0 )
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v54 + 24), (unsigned int)(2 * v27 - 2));
    v9 = v61;
    v29 = v61[6];
    v73 = v29;
    goto LABEL_19;
  }
LABEL_91:
  v29 = v73;
  if ( a3[104] || a3[106] && v73 == 3 )
  {
    if ( (unsigned int)(v73 - 1) > 3 )
      v55 = 1;
    else
      v55 = v73;
    result = IppCreateLocalAddress(
               a1,
               (_DWORD)v11,
               v55,
               (_DWORD)a3,
               17,
               -1,
               -1,
               8 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL),
               0LL,
               0);
    v66 = result;
    v56 = result;
    if ( result )
    {
      if ( v9 )
      {
        result = *(unsigned int *)result;
        if ( (_DWORD)result != 1634496585 )
        {
          v29 = v73;
          if ( (_DWORD)result == 1701736521 )
          {
            result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(v56 + 4), v27 - 1);
            v9 = v61;
          }
          goto LABEL_93;
        }
        result = CarAcquireCacheAwareReference(*(_QWORD *)(v56 + 32), (unsigned int)(v27 - 1));
      }
      else
      {
        v9 = (unsigned int *)result;
        v61 = (unsigned int *)result;
      }
    }
    v29 = v73;
  }
LABEL_93:
  if ( v9 )
  {
    result = *v9;
    if ( (_DWORD)result == 1634496585 )
    {
      result = CarAcquireCacheAwareReference(*((_QWORD *)v9 + 4), (unsigned int)(a5 - 1));
      v29 = v73;
    }
    else if ( (_DWORD)result == 1701736521 )
    {
      result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)v9 + 1, v27 - 1);
      v9 = v61;
    }
  }
LABEL_19:
  while ( 1 )
  {
    v30 = *a4;
    if ( !*a4 )
      return result;
    result = *(_QWORD *)v30;
    *a4 = *(_QWORD *)v30;
    *(_QWORD *)v30 = 0LL;
    if ( a4[1] == v30 )
      a4[1] = (__int64)a4;
    if ( !v30 )
      return result;
    *(_QWORD *)(v30 + 208) = v9;
    v31 = (unsigned int *)v66;
    v32 = *(_BYTE *)(v30 + 176) & 0x7F | ((v9 != 0LL) << 7);
    *(_DWORD *)(v30 + 248) = v29;
    *(_BYTE *)(v30 + 176) = v32;
    v33 = v31 && v31 == v9;
    *(_BYTE *)(v30 + 176) = v32 ^ (v32 ^ (4 * v33)) & 4;
    if ( v29 != 3 )
    {
      v34 = v62;
      if ( v29 == 4 )
        ++*(_QWORD *)(v62 + 96);
      goto LABEL_28;
    }
    if ( *(_DWORD *)(a1 + 17460) != 2 )
      goto LABEL_61;
    v42 = v62;
    ++*(_QWORD *)(v62 + 64);
    *(_QWORD *)(v42 + 72) += *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(v30 + 8) + 8LL) + 24LL);
    if ( (*((_BYTE *)a3 + 394) & 8) == 0 )
    {
      v34 = v42;
      goto LABEL_28;
    }
    v58 = IppForwardMulticastPackets(a3, v30, a7);
    if ( v9 || !v58 )
    {
      v29 = v73;
      v34 = v62;
LABEL_28:
      if ( v31 && v31 != v9 )
      {
        IppReceivePacketForPromiscuousListener(v30, v31, a6);
        v29 = v73;
      }
      if ( v9 )
      {
        if ( *v9 == 1701736521 || *((_DWORD **)v9 + 1) != a3 )
        {
          if ( (*(_BYTE *)(a2 + 40) & 0x20) != 0 )
          {
            if ( (unsigned __int8)IppForwardLayer2Packets(
                                    a1,
                                    (_DWORD)a3,
                                    *((_QWORD *)v9 + 1),
                                    v30,
                                    (__int64)v9,
                                    (__int64)&v59) )
              goto LABEL_32;
LABEL_127:
            v49 = v59;
            if ( v59 == 257 )
              goto LABEL_65;
            goto LABEL_63;
          }
          if ( (*(_DWORD *)(*(_QWORD *)(v30 + 8) + 136LL) & 0x40000000) == 0 && v29 == 1 )
          {
            if ( (unsigned __int8)IppForwardPackets(
                                    a1,
                                    (_DWORD)a3,
                                    *((_QWORD *)v9 + 1),
                                    v30,
                                    (__int64)v9,
                                    *(_BYTE *)(v30 + 304) != 0,
                                    (*(_BYTE *)(v30 + 177) & 0x10) != 0,
                                    (__int64)&v59) )
              goto LABEL_32;
            goto LABEL_127;
          }
          goto LABEL_61;
        }
LABEL_32:
        if ( *(_DWORD *)(v30 + 248) != 1 )
          goto LABEL_34;
        v35 = *((_BYTE *)a3 + 451);
        v36 = *(_BYTE *)((unsigned __int8)byte_1C01C161D[16 * (*(_WORD *)(a1 + 28) & 1)] + *(_QWORD *)(v30 + 272)) & 0x1F;
        if ( v36 >= v35 || !v36 )
          goto LABEL_34;
        v43 = *(_DWORD **)(v30 + 208);
        if ( *v43 != 1634496585 )
          goto LABEL_58;
        v44 = v43[39];
        v45 = *(char **)(v30 + 240);
        v46 = *(char **)(v30 + 256);
        if ( v44 > 8 )
        {
          while ( 1 )
          {
            v47 = *v46++;
            v48 = *v45++;
            if ( v47 != v48 )
              break;
            v44 -= 8;
            if ( v44 <= 8 )
              goto LABEL_55;
          }
LABEL_58:
          *((_BYTE *)a3 + 451) = v36;
          goto LABEL_34;
        }
LABEL_55:
        if ( v44 && (unsigned __int8)*v46 >> (8 - v44) != (unsigned __int8)*v45 >> (8 - v44) )
          goto LABEL_58;
        v36 = 31;
        if ( v35 > 0x1Fu )
          goto LABEL_58;
LABEL_34:
        if ( *v9 == 1701736521 )
          v37 = a7;
        else
          v37 = a6;
        **(_QWORD **)(v37 + 8) = v30;
        if ( *v9 == 1701736521 )
          result = a7;
        else
          result = a6;
        v29 = v73;
        *(_QWORD *)(result + 8) = v30;
      }
      else
      {
        if ( (a3[98] & 0x10) != 0 && (*(_DWORD *)(*(_QWORD *)(v30 + 8) + 136LL) & 0x40000000) == 0 && v29 == 1 )
        {
          ++*(_QWORD *)(v34 + 16);
          v49 = 7;
          goto LABEL_62;
        }
LABEL_61:
        v49 = 2;
LABEL_62:
        v59 = v49;
LABEL_63:
        if ( !(unsigned int)IppDiscardReceivedPackets(a1, v49, v30, 0LL) )
          IppSendErrorListForDiscardReason(0, a1, v30, v49, 0);
LABEL_65:
        v65 = 0LL;
        v51 = &v65;
        do
        {
          v52 = *(__int64 **)(v30 + 8);
          v53 = *(_QWORD *)v30;
          if ( v52 )
          {
            *v51 = (__int64)v52;
            v51 = v52;
          }
          result = IppFreePacket(v30, v50);
          v30 = v53;
        }
        while ( v53 );
        v29 = v73;
        if ( v65 )
        {
          result = NetioDereferenceNetBufferListChain(v65, 0LL);
          v29 = v73;
        }
      }
    }
    else
    {
      result = IppCompleteAndFreePacketList(v30, 0LL);
      v29 = v73;
    }
  }
}
