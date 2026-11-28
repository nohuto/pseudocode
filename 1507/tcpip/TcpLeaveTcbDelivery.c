/*
 * XREFs of TcpLeaveTcbDelivery @ 0x1C0017E30
 * Callers:
 *     TcpDeliverDataToClient @ 0x1C00178E0 (TcpDeliverDataToClient.c)
 *     TcpLeaveTcbDelivery @ 0x1C0017E30 (TcpLeaveTcbDelivery.c)
 *     TcpTcbCarefulDatagram @ 0x1C0043E00 (TcpTcbCarefulDatagram.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C0047160 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C0047D9C (TcpCreateAndConnectTcbComplete.c)
 *     TcpDeliverFinToClient @ 0x1C006C368 (TcpDeliverFinToClient.c)
 *     TcpFlushTcbDelivery @ 0x1C006C7DC (TcpFlushTcbDelivery.c)
 *     TcpFlushRequestReceive @ 0x1C006C94C (TcpFlushRequestReceive.c)
 *     TcpPushRequestReceive @ 0x1C00A2264 (TcpPushRequestReceive.c)
 *     TcpOffloadReceiveRequestWithPartialConsumption @ 0x1C012E4F0 (TcpOffloadReceiveRequestWithPartialConsumption.c)
 * Callees:
 *     TcpLeaveTcbDelivery @ 0x1C0017E30 (TcpLeaveTcbDelivery.c)
 *     TcpDeliverInput @ 0x1C0018F90 (TcpDeliverInput.c)
 *     TcpDeferExecution @ 0x1C003DE1C (TcpDeferExecution.c)
 *     TcpShutdownTcb @ 0x1C00404D0 (TcpShutdownTcb.c)
 *     TcpAbortTcbDelivery @ 0x1C006C108 (TcpAbortTcbDelivery.c)
 *     TcpDereferenceTcb @ 0x1C006C530 (TcpDereferenceTcb.c)
 *     TcpFlushRequestReceive @ 0x1C006C94C (TcpFlushRequestReceive.c)
 *     TcpQueryMicrosecondCount @ 0x1C0070674 (TcpQueryMicrosecondCount.c)
 *     TcpTcbDelay @ 0x1C007633C (TcpTcbDelay.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     TcpMarkForOffloadTcb @ 0x1C011E92C (TcpMarkForOffloadTcb.c)
 *     Template_ppppqpqqqq @ 0x1C0120A6C (Template_ppppqpqqqq.c)
 *     TcpInitiateUpload @ 0x1C012CFAC (TcpInitiateUpload.c)
 */

__int64 __fastcall TcpLeaveTcbDelivery(unsigned __int8 *SpinLock, KSPIN_LOCK *a2)
{
  PKSPIN_LOCK v2; // rbp
  unsigned int LockArray_high; // r8d
  unsigned __int8 *v6; // rdi
  char v7; // r9
  int v8; // ecx
  __int64 result; // rax
  KSPIN_LOCK v10; // rax
  int v11; // eax
  KSPIN_LOCK v12; // rsi
  int v13; // ecx
  KSPIN_LOCK v14; // rax
  KSPIN_LOCK v15; // rcx
  int v16; // eax
  PKSPIN_LOCK v17; // rdx
  char *v18; // rax
  unsigned __int64 v19; // r9
  char *v20; // rcx
  bool v21; // zf
  unsigned __int64 MicrosecondCount; // rax
  __int64 v23; // r8
  int v24; // edx
  int v25; // ecx
  int v26; // edx
  __int64 v27; // rcx
  _QWORD *v28; // rax
  __int64 v29; // rax
  unsigned int v30; // [rsp+74h] [rbp-54h]
  int v31; // [rsp+78h] [rbp-50h] BYREF
  _QWORD v32[2]; // [rsp+80h] [rbp-48h] BYREF
  char v33; // [rsp+90h] [rbp-38h] BYREF

  v2 = (PKSPIN_LOCK)(SpinLock + 344);
  LockArray_high = 640;
  v30 = 640;
  if ( a2 == (KSPIN_LOCK *)(SpinLock + 344) )
    *((_DWORD *)SpinLock + 29) &= ~0x800000u;
  else
    *((_DWORD *)SpinLock + 29) &= ~0x1000000u;
  v6 = (unsigned __int8 *)*a2;
  v7 = 0;
  *a2 = 0LL;
  if ( *v6 )
  {
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v30 = LockArray_high;
  }
  if ( (*v6 & 0x10) != 0 )
  {
    v16 = *((_DWORD *)SpinLock + 29) | 0x10000;
    *((_DWORD *)SpinLock + 29) = v16;
    if ( (v16 & 0x2000000) == 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)SpinLock + 26);
      *((_DWORD *)SpinLock + 29) |= 0x2000000u;
      v17 = (PKSPIN_LOCK)(SpinLock + 488);
      v18 = (char *)TcpDelayQueue;
      *((_QWORD *)SpinLock + 61) = 0LL;
      v19 = (unsigned __int64)LockArray_high << 6;
      v20 = &v18[v19];
      if ( *(_QWORD *)&v18[v19 + 8] )
      {
        **((_QWORD **)v20 + 2) = v17;
        v20 = (char *)TcpDelayQueue + v19;
      }
      else
      {
        *((_QWORD *)v20 + 1) = v17;
      }
      v21 = *(_DWORD *)v20 == 0;
      *((_QWORD *)v20 + 2) = v17;
      if ( v21 )
      {
        MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0LL);
        TcpDeferExecution(MicrosecondCount / 0x3E8, v30);
      }
      v7 = 0;
    }
    *v6 &= ~0x10u;
  }
  if ( (*v6 & 8) != 0 )
  {
    TcpMarkForOffloadTcb(SpinLock);
    if ( (*((_DWORD *)SpinLock + 29) & 0x47C00000) == 0 )
    {
      TcpTcbDelay(SpinLock, (unsigned int)v23, v23);
      v7 = 0;
    }
  }
  if ( (*v6 & ((SpinLock[120] & 1) != 0)) != 0 )
  {
LABEL_38:
    result = TcpShutdownTcb((PKSPIN_LOCK)SpinLock);
    if ( (_BYTE)result )
      return TcpDereferenceTcb(SpinLock);
    return result;
  }
  if ( a2[6] )
  {
    if ( (SpinLock[578] & 0x10) == 0 )
    {
      TcpDeliverInput((PKSPIN_LOCK)SpinLock);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
    }
    goto LABEL_10;
  }
  v8 = *((_DWORD *)SpinLock + 29);
  if ( (v8 & 0x80u) == 0 || (v8 & 0x100) != 0 || a2[3] + a2[4] + a2[10] )
    goto LABEL_10;
  if ( (v8 & 0x800000) == 0 )
  {
    if ( *((_QWORD *)SpinLock + 44) || (v10 = *((_QWORD *)SpinLock + 56)) != 0 && *(_QWORD *)(v10 + 8) )
    {
      TcpFlushRequestReceive((PKSPIN_LOCK)SpinLock);
      v7 = 0;
    }
    v11 = *((_DWORD *)SpinLock + 29);
    if ( (v11 & 0x100) == 0 )
    {
      *((_DWORD *)SpinLock + 29) = v11 | 0x100;
      if ( dword_1C01C00E4 == 1 )
      {
        if ( !TcpipTraceFiltersExist || (v8 = 4096, (*((_WORD *)SpinLock + 289) & 0x1000) != 0) )
        {
          if ( (Microsoft_Windows_TCPIPEnableBits & 0x100000) != 0 )
          {
            v32[0] = SpinLock;
            v32[1] = 0LL;
            Template_ppppqpqqqq(
              v8,
              (unsigned int)&TCP_DELIVERY_FIN,
              (unsigned int)v32,
              (_DWORD)SpinLock,
              (char)v2,
              v7,
              v7,
              v7,
              v7,
              v7,
              v7,
              v7,
              *((_DWORD *)SpinLock + 79));
          }
        }
      }
      *((_DWORD *)SpinLock + 29) |= 0x800000u;
      *v2 = (KSPIN_LOCK)&v33;
      v12 = *((_QWORD *)SpinLock + 84);
      v33 = 0;
      if ( v12 )
      {
        v13 = *(_DWORD *)(v12 + 80);
        if ( (v13 & 2) == 0 )
        {
          v24 = *(_DWORD *)(v12 + 16);
          v25 = v13 | 0x20;
          *(_DWORD *)(v12 + 80) = v25;
          v26 = v24 - 1;
          if ( v26 )
          {
            if ( v26 == 1 && (v25 & 0x10) != 0 && !*(_QWORD *)(v12 + 112) )
            {
              KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(*(_QWORD *)(v12 + 56) + 32LL));
              v27 = *(_QWORD *)v12;
              v28 = *(_QWORD **)(v12 + 8);
              if ( *(_QWORD *)(*(_QWORD *)v12 + 8LL) != v12 || *v28 != v12 )
                __fastfail(3u);
              *v28 = v27;
              *(_QWORD *)(v27 + 8) = v28;
              --*(_DWORD *)(*(_QWORD *)(v12 + 104) + 16LL);
              v29 = *(_QWORD *)(v12 + 56);
              *(_QWORD *)(v12 + 104) = 0LL;
              ++*(_DWORD *)(v29 + 352);
              KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(*(_QWORD *)(v12 + 56) + 32LL));
              *(_DWORD *)(v12 + 16) = 3;
              *(_DWORD *)(v12 + 156) = 0;
              TcpInitiateUpload((PKSPIN_LOCK)SpinLock);
              goto LABEL_25;
            }
          }
          else if ( (v25 & 0x10) != 0 && !*(_QWORD *)(v12 + 112) )
          {
            *(_DWORD *)(v12 + 80) = v25 | 4;
          }
        }
      }
      KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, 2u);
LABEL_25:
      v14 = *((_QWORD *)SpinLock + 11);
      v15 = *((_QWORD *)SpinLock + 12);
      v31 = 2;
      (*(void (__fastcall **)(KSPIN_LOCK, int *))(v14 + 8))(v15, &v31);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
      TcpLeaveTcbDelivery((PKSPIN_LOCK)SpinLock);
      if ( (*((_WORD *)SpinLock + 60) & 2) == 0 && (*((_DWORD *)SpinLock + 29) & 4) == 0 )
        TcpShutdownTcb((PKSPIN_LOCK)SpinLock);
    }
  }
  result = SpinLock[120];
  if ( (result & 2) != 0 )
    return result;
LABEL_10:
  result = *v6;
  if ( !(_BYTE)result )
    return result;
  if ( (result & 2) != 0 )
    return TcpAbortTcbDelivery(SpinLock, *((unsigned int *)v6 + 2));
  if ( (result & 1) != 0 )
    goto LABEL_38;
  if ( (result & 4) != 0 )
    return TcpFlushRequestReceive((PKSPIN_LOCK)SpinLock);
  return result;
}
