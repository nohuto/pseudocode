/*
 * XREFs of InetInspectReceiveTcpDatagram @ 0x1C0015EA0
 * Callers:
 *     TcpTcbReceive @ 0x1C0014200 (TcpTcbReceive.c)
 *     TcpListenerReceive @ 0x1C0022DA0 (TcpListenerReceive.c)
 *     TcpTimeWaitTcbReceive @ 0x1C00B068C (TcpTimeWaitTcbReceive.c)
 *     TcpInspectListenerReceive @ 0x1C012FE4C (TcpInspectListenerReceive.c)
 *     TcpSynTcbReceive @ 0x1C01300F4 (TcpSynTcbReceive.c)
 * Callees:
 *     WfpGetProfileIdFromInterface @ 0x1C0001E0C (WfpGetProfileIdFromInterface.c)
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C0019960 (WfpTlShimInspectRecvTcpDatagram.c)
 *     RtlAcquireWriteLock @ 0x1C005DB6C (RtlAcquireWriteLock.c)
 *     AleInspectTcpDatagram @ 0x1C006189C (AleInspectTcpDatagram.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     WfpAleCheckAndMarkTcpFlowEdgeTraversed @ 0x1C0138C80 (WfpAleCheckAndMarkTcpFlowEdgeTraversed.c)
 *     WfpTlShimInspectStreamPacket @ 0x1C013C938 (WfpTlShimInspectStreamPacket.c)
 *     WfpAleCanPermitTcpDatagramGroup @ 0x1C0143CD0 (WfpAleCanPermitTcpDatagramGroup.c)
 *     AleEdgeIFsUpdateOriginalProfileId @ 0x1C0148C8C (AleEdgeIFsUpdateOriginalProfileId.c)
 */

__int64 __fastcall InetInspectReceiveTcpDatagram(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int16 a3,
        unsigned __int16 a4,
        __int64 a5,
        __int64 a6,
        char a7,
        int a8,
        _BYTE *a9)
{
  __int64 v10; // r14
  unsigned int v11; // esi
  __int64 *v12; // r13
  char v13; // bl
  int *v14; // r15
  int v15; // eax
  __int64 DpcTimeCount; // rax
  _DWORD *v17; // r14
  unsigned __int16 v18; // r15
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rcx
  unsigned int ProfileIdFromInterface; // r14d
  __int64 v23; // r8
  int v24; // r12d
  _QWORD *v25; // rsi
  __int64 v26; // r13
  char v27; // r14
  __int64 v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // rcx
  _DWORD *v31; // rax
  __int64 v32; // rdx
  int *v33; // rbx
  int v34; // eax
  ULONG v35; // eax
  _DWORD *v36; // rcx
  char v38; // r13
  int v39; // r15d
  _QWORD *v40; // rax
  __int64 v41; // rcx
  int v42; // [rsp+40h] [rbp-D8h]
  bool v44; // [rsp+52h] [rbp-C6h]
  int v47; // [rsp+58h] [rbp-C0h] BYREF
  __int64 v48; // [rsp+60h] [rbp-B8h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-B0h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+80h] [rbp-98h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v51; // [rsp+98h] [rbp-80h] BYREF
  _BYTE v52[16]; // [rsp+B0h] [rbp-68h] BYREF

  v10 = a5;
  v11 = 1;
  v12 = 0LL;
  v13 = *(_BYTE *)(a6 + 17);
  v48 = a5;
  v14 = *(int **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
  v15 = *v14;
  if ( *v14 == 1 )
  {
    memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
    KeQueryDpcWatchdogInformation(&WatchdogInformation);
    DpcTimeCount = WatchdogInformation.DpcTimeCount;
    v17 = v14 + 8;
  }
  else if ( v15 )
  {
    if ( v15 == 2 )
    {
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
      v17 = v14 + 4;
    }
    else
    {
      if ( v15 != 3 )
        goto LABEL_4;
      ++v14[26];
      v17 = v14 + 14;
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
    }
  }
  else
  {
    *v14 = 3;
    v17 = v14 + 14;
    memset(v14 + 14, 0, 0x30uLL);
    memset(v14 + 2, 0, 0x30uLL);
    v14[26] = 1;
    DpcTimeCount = MEMORY[0xFFFFF78000000008];
  }
  *((_QWORD *)v17 + 2) = DpcTimeCount;
  v10 = v48;
LABEL_4:
  if ( (*(_DWORD *)(*(_QWORD *)(a6 + 8) + 136LL) & 0x400000) != 0
    || gWfpIPSecDispatchTable && (int)gWfpIPSecDispatchTable() > 0 )
  {
    v18 = a2;
    goto LABEL_58;
  }
  v18 = a2;
  if ( (*(_BYTE *)(a6 + 16) & 1) == 0 )
  {
LABEL_8:
    if ( a2 == 2 )
      goto LABEL_9;
    if ( (unsigned int)KfdIsLayerEmpty(14LL) )
      goto LABEL_10;
LABEL_58:
    v11 = WfpTlShimInspectRecvTcpDatagram(a1, v10, a6, a7, a8, (__int64)a9, (__int64)v52);
    *(_DWORD *)(*(_QWORD *)(a6 + 8) + 136LL) |= 0x2000000u;
    if ( v11 != 1 )
    {
      v13 |= 8u;
      goto LABEL_45;
    }
    v12 = (__int64 *)v52;
    if ( v52[0] )
      goto LABEL_41;
    goto LABEL_17;
  }
  if ( a2 != 2 )
  {
    if ( !(unsigned int)KfdIsLayerEmpty(67LL) )
      goto LABEL_58;
    goto LABEL_8;
  }
  if ( !(unsigned int)KfdIsLayerEmpty(66LL) )
    goto LABEL_58;
LABEL_9:
  if ( !(unsigned int)KfdIsLayerEmpty(12LL) )
    goto LABEL_58;
LABEL_10:
  if ( !(unsigned int)KfdIsLayerEmpty(78LL) )
    goto LABEL_58;
  if ( !a1 || a7 )
    goto LABEL_41;
  if ( a2 == 2 )
    v19 = (*(_DWORD *)(a1 + 32) & 0x100000) != 0 ? 48LL : 44LL;
  else
    v19 = (*(_DWORD *)(a1 + 32) & 0x100000) != 0 ? 50LL : 46LL;
  if ( (unsigned __int8)KfdIsLayerEmpty(v19) )
    goto LABEL_41;
LABEL_17:
  if ( a9 && *a9 )
  {
    v11 = 1;
  }
  else
  {
    if ( a6 != v10 || !a1 )
      goto LABEL_72;
    if ( !v12 )
      goto LABEL_22;
    if ( *((_BYTE *)v12 + 1) || !(unsigned __int8)WfpAleCanPermitTcpDatagramGroup(a1, v20, v10) )
    {
LABEL_72:
      if ( v12 )
      {
        v39 = *((_DWORD *)v12 + 1);
        v24 = *((_DWORD *)v12 + 3);
        v27 = *((_BYTE *)v12 + 2);
        goto LABEL_78;
      }
LABEL_22:
      v21 = *(_QWORD *)(a6 + 56);
      if ( *(_DWORD *)(*(_QWORD *)(v21 + 40) + 20LL) == 131 )
        ProfileIdFromInterface = WfpGetProfileIdFromInterface(v21, v20, *(_QWORD *)(a6 + 32), 0LL, *(_QWORD *)(a6 + 8));
      else
        ProfileIdFromInterface = *(_DWORD *)(v21 + 48);
      KfdGetLayerCacheEpoch(*(unsigned __int16 *)(a1 + 384), &v47);
      v24 = v47;
      v44 = *(_DWORD *)(a1 + 376) != v47;
      v39 = v44;
      v25 = (_QWORD *)(a1 + 272);
      LOBYTE(v23) = (*(_BYTE *)(a1 + 296) & 1) != 0 && ProfileIdFromInterface != *(_DWORD *)(a1 + 300);
      if ( (*(_DWORD *)(a1 + 36) & 0x8000) != 0
        && ProfileIdFromInterface
        && (unsigned __int8)AleEdgeIFsUpdateOriginalProfileId(a1 + 272, ProfileIdFromInterface, v23) )
      {
        _InterlockedAnd((volatile signed __int32 *)(a1 + 36), 0xFFFF7FFF);
      }
      if ( (_BYTE)v23 )
        v39 = v44 | 8;
      if ( (*(_DWORD *)(a1 + 32) & 0x100000) == 0 && (*(_DWORD *)(a1 + 36) & 0x800) != 0 )
      {
        v39 |= 0x80u;
        _InterlockedAnd((volatile signed __int32 *)(a1 + 36), 0xFFFFF7FF);
      }
      v26 = *(_QWORD *)(*(_QWORD *)(a6 + 56) + 16LL);
      if ( (*(_BYTE *)(a1 + 296) & 1) == 0 )
      {
        v27 = v44;
LABEL_87:
        v39 |= 2u;
LABEL_37:
        if ( !v39 )
        {
          v24 = v47;
          goto LABEL_39;
        }
LABEL_78:
        if ( v39 )
        {
LABEL_79:
          v42 = v39;
          v18 = a2;
          v11 = AleInspectTcpDatagram(a1, a2, a3, a4, a6, 0LL, a8, v24, v42, v27);
          goto LABEL_41;
        }
LABEL_39:
        if ( v27 == 1 )
        {
          v18 = a2;
          v11 = 1;
          goto LABEL_41;
        }
        goto LABEL_79;
      }
      if ( *(_DWORD *)(a1 + 304) == v24 && *v25 == v26 && (v27 = *(_BYTE *)(a1 + 288)) != 0 )
      {
        if ( *(_DWORD *)(a1 + 304) == v24 )
          goto LABEL_37;
      }
      else
      {
        v27 = v44;
      }
      RtlAcquireWriteLock(a1, &LockHandle);
      if ( *(_DWORD *)(a1 + 304) != v24 )
        goto LABEL_85;
      if ( *v25 != v26 )
      {
        v40 = *(_QWORD **)(a1 + 280);
        if ( !v40 )
        {
LABEL_85:
          v38 = 0;
          goto LABEL_86;
        }
        while ( *(v40 - 1) != v26 )
        {
          v40 = (_QWORD *)*v40;
          if ( !v40 )
            goto LABEL_85;
        }
      }
      v38 = 0;
      if ( *(_BYTE *)(a1 + 288) )
      {
        v27 = *(_BYTE *)(a1 + 288);
        v38 = 1;
      }
LABEL_86:
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( v38 )
        goto LABEL_37;
      goto LABEL_87;
    }
    *a9 = 1;
    v11 = 1;
  }
LABEL_41:
  if ( v18 == 2 )
    v28 = 70LL;
  else
    v28 = 71LL;
  if ( !(unsigned __int8)KfdIsLayerEmpty(v28) )
    v11 = WfpTlShimInspectStreamPacket(a1, a6, 0LL, a8);
LABEL_45:
  *(_DWORD *)(*(_QWORD *)(a6 + 8) + 136LL) &= ~0x800000u;
  if ( v11 == 1 )
  {
    v29 = *(_QWORD *)(a6 + 56);
    if ( *(_DWORD *)(*(_QWORD *)(v29 + 40) + 20LL) == 131 )
    {
      if ( a1 )
        WfpAleCheckAndMarkTcpFlowEdgeTraversed(v29, a1);
    }
  }
  v30 = *(_QWORD *)(a6 + 8);
  if ( (*(_DWORD *)(v30 + 136) & 0x2000000) != 0 )
    v13 |= 1u;
  v31 = (_DWORD *)WfpNblInfoGet(v30);
  if ( v31 && (*v31 & 1) != 0 )
    v13 |= 4u;
  *(_BYTE *)(a6 + 17) = v13;
  if ( v11 == 2 )
  {
    v41 = *(_QWORD *)(a6 + 8);
    LOBYTE(v32) = 1;
    *(_QWORD *)(a6 + 72) = 0LL;
    NetioDereferenceNetBufferList(v41, v32);
    *(_QWORD *)(a6 + 8) = 0LL;
  }
  else if ( v11 == 3 )
  {
    *(_DWORD *)(*(_QWORD *)(a6 + 8) + 140LL) = -1073741790;
  }
  v33 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v34 = *v33;
  if ( *v33 == 1 )
  {
    memset(&v51, 0, sizeof(v51));
    KeQueryDpcWatchdogInformation(&v51);
    v35 = v51.DpcTimeCount;
    v36 = v33 + 8;
  }
  else if ( v34 == 2 )
  {
    v36 = v33 + 4;
    v35 = MEMORY[0xFFFFF78000000008];
  }
  else
  {
    if ( v34 != 3 )
      return v11;
    --v33[26];
    v36 = v33 + 14;
    v35 = MEMORY[0xFFFFF78000000008];
    if ( !v33[26] )
      *v33 = 0;
  }
  v36[6] += v35 - v36[4];
  return v11;
}
