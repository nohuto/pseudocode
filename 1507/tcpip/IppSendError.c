/*
 * XREFs of IppSendError @ 0x1C00521C0
 * Callers:
 *     IppSendErrorListForDiscardReason @ 0x1C00520E0 (IppSendErrorListForDiscardReason.c)
 *     Ipv4pReceiveFragment @ 0x1C00A7BE0 (Ipv4pReceiveFragment.c)
 *     IppSendErrorForDiscardReason @ 0x1C0161FAC (IppSendErrorForDiscardReason.c)
 *     IppSendErrorList @ 0x1C0162004 (IppSendErrorList.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C0178360 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv6pProcessOptions @ 0x1C017B9C8 (Ipv6pProcessOptions.c)
 *     Ipv6pReceiveHopByHopOptions @ 0x1C017C540 (Ipv6pReceiveHopByHopOptions.c)
 *     Ipv6pReceiveRoutingHeader @ 0x1C017C680 (Ipv6pReceiveRoutingHeader.c)
 *     Ipv6pReceiveFragment @ 0x1C017D178 (Ipv6pReceiveFragment.c)
 * Callees:
 *     IppFindPathUnderLock @ 0x1C004E2D0 (IppFindPathUnderLock.c)
 *     IppFindNextHopAndSourceAtDpc @ 0x1C004EAEC (IppFindNextHopAndSourceAtDpc.c)
 *     IppSendControl @ 0x1C0053378 (IppSendControl.c)
 *     IppGetNextHopFromPathUnderLock @ 0x1C0053534 (IppGetNextHopFromPathUnderLock.c)
 *     IppDereferenceNeighbor @ 0x1C00541CC (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C005C15C (IppDereferenceLocalAddress.c)
 *     IppGetInterfaceScopeZoneInline @ 0x1C007219C (IppGetInterfaceScopeZoneInline.c)
 *     NetioRetreatNetBuffer @ 0x1C00743C0 (NetioRetreatNetBuffer.c)
 *     NetioAdvanceNetBuffer @ 0x1C009EE40 (NetioAdvanceNetBuffer.c)
 *     IppCleanupNeighbor @ 0x1C00A5864 (IppCleanupNeighbor.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00B40C0 (memmove.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     WPP_SF_ @ 0x1C0117C7C (WPP_SF_.c)
 *     IppCleanupPathPrimitive @ 0x1C015BA2C (IppCleanupPathPrimitive.c)
 *     WPP_SF_D_IPV4_ @ 0x1C016207C (WPP_SF_D_IPV4_.c)
 *     WPP_SF_D_IPV6_ @ 0x1C01620C8 (WPP_SF_D_IPV6_.c)
 */

__int64 __fastcall IppSendError(char a1, __int64 a2, __int64 a3, char a4, char a5, int a6, char a7)
{
  unsigned int v9; // edi
  __int64 v10; // rsi
  __int64 v11; // r13
  bool v12; // zf
  bool v13; // bl
  struct _NET_BUFFER *v14; // r12
  _BYTE *DataBuffer; // rax
  TraceLoggingHProvider v16; // rcx
  __int64 result; // rax
  __int64 v18; // rdx
  _DWORD *v19; // rax
  volatile signed __int64 *v20; // r12
  signed __int64 v21; // rcx
  signed __int64 v22; // r8
  int v23; // eax
  __int64 v24; // rdx
  __int64 v25; // r14
  _LIST_ENTRY *v26; // rsi
  TraceLoggingHProvider v27; // rcx
  int v28; // edx
  TraceLoggingHProvider v29; // rcx
  int v30; // edx
  unsigned int v31; // ebx
  int v32; // eax
  unsigned int v33; // ebx
  __int64 v34; // r8
  KSPIN_LOCK *v35; // rdi
  _LIST_ENTRY **PathUnderLock; // rsi
  __int64 v37; // rdx
  _LIST_ENTRY *v38; // rax
  __int64 v39; // rbx
  __int64 v40; // rdi
  _DWORD *NextHopFromPathUnderLock; // rdi
  __int64 v42; // rdx
  unsigned int v43; // ebx
  int InterfaceScopeZoneInline; // eax
  IN6_ADDR *v45; // rdi
  __int64 v46; // rsi
  int v47; // r8d
  int v48; // ebx
  KIRQL v49; // r14
  int NextHopAndSourceAtDpc; // ebx
  unsigned int v51; // r12d
  unsigned int *v52; // rax
  unsigned int DataLength; // ecx
  struct _NET_BUFFER *v54; // rbx
  _BYTE *v55; // rax
  int v56; // r8d
  int v57; // ecx
  unsigned int v58; // eax
  int v59; // ebx
  size_t v60; // rsi
  __int64 v61; // rax
  _BYTE *v62; // rax
  _BYTE *v63; // r14
  __int64 v64; // r13
  __int64 v65; // rcx
  __int64 v66; // rdx
  char v67; // al
  __int64 v68; // rdx
  __int64 v69; // r9
  __int64 v70; // rcx
  char v71; // al
  __int64 v72; // [rsp+28h] [rbp-D8h]
  KIRQL NewIrql; // [rsp+60h] [rbp-A0h]
  KIRQL NewIrqla; // [rsp+60h] [rbp-A0h]
  char v75; // [rsp+61h] [rbp-9Fh]
  KIRQL v77; // [rsp+63h] [rbp-9Dh]
  signed __int64 v78; // [rsp+68h] [rbp-98h]
  unsigned int LockArray_high; // [rsp+68h] [rbp-98h]
  unsigned int v80; // [rsp+68h] [rbp-98h]
  unsigned int v81; // [rsp+70h] [rbp-90h]
  __int64 v83; // [rsp+88h] [rbp-78h]
  __int64 v84; // [rsp+90h] [rbp-70h]
  size_t v85; // [rsp+98h] [rbp-68h] BYREF
  unsigned int v86; // [rsp+A0h] [rbp-60h]
  unsigned int v87; // [rsp+A4h] [rbp-5Ch]
  _DWORD *v88; // [rsp+A8h] [rbp-58h]
  int v89; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v90; // [rsp+B8h] [rbp-48h]
  __int64 v91; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v92; // [rsp+C8h] [rbp-38h] BYREF
  const void *v93; // [rsp+D0h] [rbp-30h]
  _QWORD v94[28]; // [rsp+E0h] [rbp-20h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+1C0h] [rbp+C0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v96; // [rsp+1D8h] [rbp+D8h] BYREF
  char Storage; // [rsp+1F0h] [rbp+F0h] BYREF
  int v98; // [rsp+1F1h] [rbp+F1h]
  __int16 v99; // [rsp+1F5h] [rbp+F5h]
  char v100; // [rsp+1F7h] [rbp+F7h]
  char v101[24]; // [rsp+1F8h] [rbp+F8h] BYREF

  v9 = 0;
  memset(v94, 0, 216);
  v10 = 0LL;
  v11 = *(_QWORD *)(a3 + 8);
  BYTE1(v94[26]) = a5;
  HIDWORD(v94[26]) = a6;
  LOBYTE(v94[26]) = a4;
  v90 = *(_QWORD *)(v11 + 8);
  v84 = 0LL;
  v81 = 0;
  if ( (*(_BYTE *)(a3 + 176) & 1) != 0 )
    goto LABEL_143;
  v12 = (*(_BYTE *)(a3 + 177) & 0x40) == 0;
  v13 = 0;
  v98 = 0;
  v99 = 0;
  v100 = 0;
  Storage = 0;
  v14 = *(struct _NET_BUFFER **)(v11 + 8);
  if ( v12 )
    v9 = *(_DWORD *)(a3 + 48);
  NetioRetreatNetBufferList(v11, v9, 0LL);
  if ( (*(int (__fastcall **)(struct _NET_BUFFER *, __int64, _QWORD))(a2 + 264))(v14, 1LL, 0LL) >= 0
    && (v75 == 1 || v75 == 58)
    && v14->DataLength >= 8 )
  {
    DataBuffer = NdisGetDataBuffer(v14, 8u, &Storage, 4u, 0);
    if ( DataBuffer )
    {
      if ( v75 == 1 )
        v13 = (unsigned __int8)(*DataBuffer - 3) <= 2u || (unsigned __int8)(*DataBuffer - 11) <= 1u;
      else
        v13 = *DataBuffer >> 7 == 0;
    }
  }
  if ( v9 )
    NetioAdvanceNetBufferList(*(_QWORD *)(a3 + 8), v9);
  if ( v13 )
  {
LABEL_143:
    v16 = WPP_GLOBAL_Control;
    result = (__int64)&WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control )
      goto LABEL_148;
    if ( *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u )
      goto LABEL_148;
    result = *((unsigned int *)WPP_GLOBAL_Control + 11);
    if ( (result & 1) == 0 )
      goto LABEL_148;
    v18 = 12LL;
LABEL_147:
    result = WPP_SF_(*((_QWORD *)v16 + 3), v18, &WPP_9adf0e949ff00bdae1647989ad458cb8_Traceguids);
    goto LABEL_148;
  }
  if ( !a7 && ((unsigned int)(*(_DWORD *)(a3 + 248) - 3) <= 1 || (*(_DWORD *)(v11 + 136) & 0x40000000) != 0) )
  {
    v16 = WPP_GLOBAL_Control;
    result = (__int64)&WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control )
      goto LABEL_148;
    if ( *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u )
      goto LABEL_148;
    result = *((unsigned int *)WPP_GLOBAL_Control + 11);
    if ( (result & 1) == 0 )
      goto LABEL_148;
    v18 = 13LL;
    goto LABEL_147;
  }
  v94[19] = *(_QWORD *)(a3 + 256);
  v19 = *(_DWORD **)(a3 + 208);
  if ( v19 && *v19 == 1634496585 )
  {
    if ( v19[6] == 1 )
      v10 = *(_QWORD *)(a3 + 208);
    v84 = v10;
  }
  v20 = *(volatile signed __int64 **)(*(_QWORD *)(a3 + 216) + 8LL);
  v21 = *((_QWORD *)v20 + 62);
  do
  {
    LODWORD(v78) = v21;
    v22 = v21;
    if ( HIDWORD(v21) >= 0x64 )
    {
      v24 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
      v23 = HIDWORD(v21);
      LODWORD(v78) = (v24 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v24) >> 1)) >> 8;
      if ( (_DWORD)v21 != (_DWORD)v78 )
        v23 = 1;
    }
    else
    {
      v23 = HIDWORD(v21) + 1;
    }
    HIDWORD(v78) = v23;
    v21 = _InterlockedCompareExchange64(v20 + 62, v78, v21);
  }
  while ( v22 != v21 );
  v25 = a2;
  v26 = (_LIST_ENTRY *)v84;
  if ( v22 == v78 )
  {
    if ( (int *)a2 == &Ipv4Global )
    {
      v27 = WPP_GLOBAL_Control;
      result = (__int64)&WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control )
        goto LABEL_148;
      if ( *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u )
        goto LABEL_148;
      result = *((unsigned int *)WPP_GLOBAL_Control + 11);
      if ( (result & 0x40) == 0 )
        goto LABEL_148;
      v28 = 14;
      goto LABEL_42;
    }
    v29 = WPP_GLOBAL_Control;
    result = (__int64)&WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control )
      goto LABEL_148;
    if ( *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u )
      goto LABEL_148;
    result = *((unsigned int *)WPP_GLOBAL_Control + 11);
    if ( (result & 0x40) == 0 )
      goto LABEL_148;
    v30 = 15;
    goto LABEL_47;
  }
  if ( !(*(unsigned int (__fastcall **)(_QWORD))(a2 + 176))(v94[19]) )
    goto LABEL_134;
  if ( v84 && v20 != *(volatile signed __int64 **)(v84 + 8) )
  {
    v26 = 0LL;
    v84 = 0LL;
  }
  v31 = (*(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)(*v20 + 120) + 168LL))(v94[19]) << 28;
  if ( v31 >> 28 > 1 )
  {
    if ( v31 >> 28 < 0xE )
      v32 = *((_DWORD *)v20 + (v31 >> 28) + 190) & 0xFFFFFFF;
    else
      v32 = **(_DWORD **)v20;
  }
  else
  {
    v32 = *((_DWORD *)v20 + 2);
  }
  v88 = (_DWORD *)*v20;
  v33 = (v31 ^ v32) & 0xFFFFFFF ^ v31;
  v93 = (const void *)v94[19];
  v34 = *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)v88 + 15) + 16LL) + 6LL);
  v87 = *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)v88 + 15) + 16LL) + 6LL);
  v35 = (KSPIN_LOCK *)(v88 + 192);
  v86 = RtlCompute37Hash((unsigned int)g_37HashSeed, v94[19], v34) | 0x80000000;
  NewIrql = KfRaiseIrql(2u);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v83 = ((v88[194] & LockArray_high) + 1LL) << 6;
  _InterlockedAdd((_DWORD *)((char *)v88 + v83 + 768), 1u);
  if ( !KeTestSpinLock((PKSPIN_LOCK)v88 + 96) )
  {
    _InterlockedDecrement((volatile signed __int32 *)((char *)v35 + v83));
    KeAcquireInStackQueuedSpinLockAtDpcLevel(v35, &LockHandle);
    _InterlockedAdd((volatile signed __int32 *)((char *)v35 + v83), 1u);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  PathUnderLock = IppFindPathUnderLock((__int64)v88, v86, v93, v33, (_LIST_ENTRY *)v20, v26, v87);
  _InterlockedDecrement(&v88[16 * (LockArray_high & v88[194]) + 208]);
  KeLowerIrql(NewIrql);
  v94[4] = PathUnderLock;
  if ( !PathUnderLock )
  {
    v43 = (*(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)(*v20 + 120) + 168LL))(v94[19]) << 28;
    InterfaceScopeZoneInline = IppGetInterfaceScopeZoneInline(v20, v43 >> 28);
    v45 = (IN6_ADDR *)v94[19];
    v46 = *v20;
    v48 = v47 & (v43 ^ InterfaceScopeZoneInline) ^ v43;
    v49 = KfRaiseIrql(2u);
    NextHopAndSourceAtDpc = IppFindNextHopAndSourceAtDpc(v46, (__int64)v20, v45, v48, v84, v72, &v91, &v92, 0LL, &v89);
    KeLowerIrql(v49);
    v25 = a2;
    if ( NextHopAndSourceAtDpc >= 0 )
    {
      v94[5] = v91;
      v94[15] = v92;
      goto LABEL_83;
    }
LABEL_134:
    if ( (int *)v25 == &Ipv4Global )
    {
      v27 = WPP_GLOBAL_Control;
      result = (__int64)&WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control )
        goto LABEL_148;
      if ( *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u )
        goto LABEL_148;
      result = *((unsigned int *)WPP_GLOBAL_Control + 11);
      if ( (result & 0x40) == 0 )
        goto LABEL_148;
      v28 = 18;
LABEL_42:
      result = WPP_SF_D_IPV4_(
                 *((_QWORD *)v27 + 3),
                 v28,
                 (unsigned int)&WPP_9adf0e949ff00bdae1647989ad458cb8_Traceguids,
                 *((_DWORD *)v20 + 2),
                 v94[19]);
LABEL_148:
      *(_DWORD *)(v11 + 140) = -1073741285;
      return result;
    }
    v29 = WPP_GLOBAL_Control;
    result = (__int64)&WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control )
      goto LABEL_148;
    if ( *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u )
      goto LABEL_148;
    result = *((unsigned int *)WPP_GLOBAL_Control + 11);
    if ( (result & 0x40) == 0 )
      goto LABEL_148;
    v30 = 19;
LABEL_47:
    result = WPP_SF_D_IPV6_(
               *((_QWORD *)v29 + 3),
               v30,
               (unsigned int)&WPP_9adf0e949ff00bdae1647989ad458cb8_Traceguids,
               *((_DWORD *)v20 + 2),
               v94[19]);
    goto LABEL_148;
  }
  NewIrqla = 0;
  v37 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v38 = *PathUnderLock;
  v88 = (_DWORD *)((v37 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v37) >> 1)) >> 8);
  v39 = (__int64)&v38->Blink->Flink[48];
  v77 = KfRaiseIrql(2u);
  v80 = HIDWORD(KeGetPcr()[1].LockArray);
  v40 = ((v80 & *(_DWORD *)(v39 + 8)) + 1LL) << 6;
  _InterlockedAdd((volatile signed __int32 *)(v40 + v39), 1u);
  if ( !KeTestSpinLock((PKSPIN_LOCK)v39) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v40 + v39));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v39, &v96);
    _InterlockedAdd((volatile signed __int32 *)(v40 + v39), 1u);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v96);
  }
  NextHopFromPathUnderLock = (_DWORD *)IppGetNextHopFromPathUnderLock(PathUnderLock);
  _InterlockedDecrement((volatile signed __int32 *)(v39 + (((v80 & *(_DWORD *)(v39 + 8)) + 1LL) << 6)));
  KeLowerIrql(v77);
  if ( NextHopFromPathUnderLock )
  {
    LOBYTE(v42) = *NextHopFromPathUnderLock == 1634496585;
    NewIrqla = v42;
    if ( *NextHopFromPathUnderLock == 1634496585 )
    {
      IppDereferenceLocalAddress(NextHopFromPathUnderLock);
    }
    else
    {
      if ( *NextHopFromPathUnderLock != 1701736521 )
        goto LABEL_68;
      IppDereferenceNeighbor(NextHopFromPathUnderLock);
    }
  }
  LOBYTE(v42) = NewIrqla;
LABEL_68:
  if ( (unsigned int)((_DWORD)v88 - *((_DWORD *)PathUnderLock + 38)) <= 1 && !(_BYTE)v42 )
  {
    if ( (int *)a2 == &Ipv4Global )
    {
      result = (__int64)&WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
      {
        result = *((unsigned int *)WPP_GLOBAL_Control + 11);
        if ( (result & 0x40) != 0 )
          result = WPP_SF_D_IPV4_(
                     *((_QWORD *)WPP_GLOBAL_Control + 3),
                     16,
                     (unsigned int)&WPP_9adf0e949ff00bdae1647989ad458cb8_Traceguids,
                     *((_DWORD *)v20 + 2),
                     v94[19]);
      }
    }
    else
    {
      result = (__int64)&WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
      {
        result = *((unsigned int *)WPP_GLOBAL_Control + 11);
        if ( (result & 0x40) != 0 )
          result = WPP_SF_D_IPV6_(
                     *((_QWORD *)WPP_GLOBAL_Control + 3),
                     17,
                     (unsigned int)&WPP_9adf0e949ff00bdae1647989ad458cb8_Traceguids,
                     *((_DWORD *)v20 + 2),
                     v94[19]);
      }
    }
    *(_DWORD *)(v11 + 140) = -1073741285;
    goto LABEL_119;
  }
  *((_DWORD *)PathUnderLock + 38) = (_DWORD)v88;
LABEL_83:
  if ( (*(_BYTE *)(a3 + 177) & 0x40) != 0 )
  {
    v51 = 0;
  }
  else
  {
    NetioRetreatNetBufferList(v11, *(unsigned int *)(a3 + 48), 0LL);
    v51 = *(_DWORD *)(a3 + 48);
    *(_DWORD *)(a3 + 48) = 0;
  }
  if ( *(char *)(a3 + 177) >= 0 )
  {
    v52 = *(unsigned int **)(a3 + 320);
    if ( v52 )
    {
      DataLength = *v52;
      goto LABEL_99;
    }
  }
  v54 = *(struct _NET_BUFFER **)(*(_QWORD *)(a3 + 8) + 8LL);
  DataLength = v54->DataLength;
  if ( (int *)v25 == &Ipv4Global )
  {
    if ( !v51 || DataLength < 0x14 )
      goto LABEL_99;
    v55 = NdisGetDataBuffer(v54, 0x14u, v101, 4u, 0);
    if ( !v55 )
    {
      DataLength = v54->DataLength;
      goto LABEL_99;
    }
    v56 = (unsigned __int8)(4 * (*v55 & 0xF));
  }
  else
  {
    v56 = 40;
    if ( DataLength < 0x28 )
      goto LABEL_99;
  }
  v57 = v51;
  v42 = v54->DataLength - v51;
  v81 = v56;
  if ( *(char *)(a3 + 177) < 0 )
    v57 = v56;
  DataLength = v42 + v57;
LABEL_99:
  v58 = *(_DWORD *)(v25 + 68);
  v59 = *(unsigned __int16 *)(v25 + 42);
  if ( DataLength < v58 )
    v58 = DataLength;
  v60 = v58;
  if ( _InterlockedIncrement(&dword_1C01C75D0) > 1000
    || (LOBYTE(v72) = 0,
        v61 = NetioAllocateAndReferenceNetBufferAndNetBufferList(IppCompleteIcmpErrorChain, 0LL, 0LL, 0LL, 0, v72),
        (v94[0] = v61) == 0LL) )
  {
    _InterlockedDecrement(&dword_1C01C75D0);
LABEL_106:
    result = (__int64)&WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u )
    {
      result = *((unsigned int *)WPP_GLOBAL_Control + 11);
      if ( (result & 1) != 0 )
        result = WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 20LL, &WPP_9adf0e949ff00bdae1647989ad458cb8_Traceguids);
    }
    goto LABEL_119;
  }
  if ( (int)NetioRetreatNetBufferList(v61, (unsigned int)v60, (unsigned int)(v59 + 24)) < 0 )
  {
    NetioDereferenceNetBufferList(v94[0], 0LL);
    v94[0] = 0LL;
    goto LABEL_106;
  }
  v62 = NdisGetDataBuffer(*(PNET_BUFFER *)(v94[0] + 8LL), v60, 0LL, 1u, 0);
  v63 = v62;
  if ( *(char *)(a3 + 177) >= 0 )
  {
    v68 = *(_QWORD *)(a3 + 320);
    if ( v68 )
    {
      memmove(v62, (const void *)(v68 + 16), v60);
      v85 = v60;
    }
    else
    {
      RtlCopyMdlToBuffer(*(_QWORD *)(v90 + 32), *(unsigned int *)(v90 + 40), v62, v60, &v85);
    }
    v66 = a2;
  }
  else
  {
    v64 = v90;
    RtlCopyMdlToBuffer(*(_QWORD *)(v90 + 32), *(unsigned int *)(v90 + 40), v62, v81, &v85);
    NetioAdvanceNetBuffer(v64, v51);
    RtlCopyMdlToBuffer(*(_QWORD *)(v64 + 32), *(unsigned int *)(v64 + 40), &v63[v81], v60 - v81, &v85);
    NetioRetreatNetBuffer(v64, v51, 0LL);
    v66 = a2;
    v67 = *(_BYTE *)(a3 + 44);
    if ( (int *)a2 == &Ipv4Global )
      v63[9] = v67;
    else
      v63[6] = v67;
  }
  LOBYTE(v65) = a1;
  result = IppSendControl(v65, v66, v94);
LABEL_119:
  v69 = v94[4];
  if ( v94[4] )
  {
    v42 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    *(_DWORD *)(v94[4] + 148LL) = (v42 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v42) >> 1)) >> 8;
    result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(v69 + 144), 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
      result = IppCleanupPathPrimitive(v69);
  }
  v70 = v94[5];
  if ( v94[5] )
  {
    result = *(unsigned int *)v94[5];
    if ( (_DWORD)result == 1634496585 )
    {
      result = IppDereferenceLocalAddress(v94[5]);
    }
    else if ( (_DWORD)result == 1701736521 )
    {
      if ( *(_DWORD *)(v94[5] + 4LL) == 2 )
      {
        v71 = *(_BYTE *)(v94[5] + 69LL);
        if ( (v71 & 1) == 0 && (v71 & 8) != 0 )
        {
          _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(v94[5] + 8LL) + 308LL), 1u);
          v42 = *(_QWORD *)(*(_QWORD *)(v70 + 8) + 328LL);
          _InterlockedAdd((volatile signed __int32 *)(v42 + 56), 1u);
        }
      }
      result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(v70 + 4), 0xFFFFFFFF);
      if ( (_DWORD)result == 1 )
        result = IppCleanupNeighbor(v70, v42);
    }
  }
  if ( v94[15] )
    return IppDereferenceLocalAddress(v94[15]);
  return result;
}
