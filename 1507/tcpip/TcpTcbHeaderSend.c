/*
 * XREFs of TcpTcbHeaderSend @ 0x1C00433D0
 * Callers:
 *     TcpDeliverInput @ 0x1C0018F90 (TcpDeliverInput.c)
 *     TcpTcbSend @ 0x1C001AD00 (TcpTcbSend.c)
 *     TcpShutdownTcb @ 0x1C00404D0 (TcpShutdownTcb.c)
 *     TcpAcceptFin @ 0x1C0040FD0 (TcpAcceptFin.c)
 *     TcpFlushDelay @ 0x1C0042E50 (TcpFlushDelay.c)
 *     TcpTcbCarefulDatagram @ 0x1C0043E00 (TcpTcbCarefulDatagram.c)
 *     TcpInjectFin @ 0x1C0121A0C (TcpInjectFin.c)
 *     TcpInitiateOffload @ 0x1C012C95C (TcpInitiateOffload.c)
 * Callees:
 *     TcpUpdatePathInfoTcb @ 0x1C001E080 (TcpUpdatePathInfoTcb.c)
 *     TcpOptionsForTcbAckSend @ 0x1C0043C90 (TcpOptionsForTcbAckSend.c)
 *     RtlAcquireWriteLock @ 0x1C005DB6C (RtlAcquireWriteLock.c)
 *     TcpTcbKeepAliveSend @ 0x1C006F770 (TcpTcbKeepAliveSend.c)
 *     OlmQueryBindingHandleByTcb @ 0x1C0072EE0 (OlmQueryBindingHandleByTcb.c)
 *     TcpComputeRtoTcbSend @ 0x1C00A14D8 (TcpComputeRtoTcbSend.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     TcpTcbReassemblyDsackPending @ 0x1C011B918 (TcpTcbReassemblyDsackPending.c)
 *     TcpipTransferActivityIDToNBL @ 0x1C011BA88 (TcpipTransferActivityIDToNBL.c)
 *     Template_pqp @ 0x1C011BB30 (Template_pqp.c)
 *     Template_pqqqqqqqq @ 0x1C011BEC8 (Template_pqqqqqqqq.c)
 *     WPP_SF_qd @ 0x1C012F3F4 (WPP_SF_qd.c)
 */

void __fastcall TcpTcbHeaderSend(KSPIN_LOCK *SpinLock, char a2, KIRQL a3)
{
  unsigned int LockArray_high; // edx
  PKSPIN_LOCK v5; // rdi
  __int16 v6; // cx
  KIRQL v7; // bl
  int v8; // ecx
  int v9; // edx
  char v10; // dl
  _DWORD *v11; // rdx
  unsigned __int8 v12; // al
  unsigned __int8 v13; // bl
  KSPIN_LOCK v14; // r8
  unsigned __int8 v15; // dl
  __int64 i; // r8
  int v17; // r8d
  __int64 v18; // rax
  _QWORD *v19; // rsi
  __int64 v20; // rbx
  PMDL *v21; // r14
  __int64 v22; // r15
  KSPIN_LOCK v23; // r14
  KSPIN_LOCK v24; // r14
  _QWORD *v25; // rcx
  int v26; // eax
  __int64 v27; // rcx
  int v28; // eax
  __int64 v29; // r14
  __int64 v30; // rcx
  char *v31; // rax
  char *v32; // rbx
  unsigned int v33; // r15d
  char v34; // dl
  __int64 v35; // rcx
  char v36; // r12
  __int64 v37; // rdx
  __int64 v38; // rdx
  __int64 v39; // r8
  char v40; // r12
  unsigned __int64 v41; // rdx
  __int16 v42; // ax
  KSPIN_LOCK v43; // rbx
  KSPIN_LOCK v44; // r12
  KSPIN_LOCK v45; // r14
  KSPIN_LOCK v46; // r15
  _QWORD *v47; // rax
  KSPIN_LOCK v48; // rax
  __int64 v49; // r9
  int v50; // edx
  unsigned int v51; // ecx
  __int16 v52; // ax
  unsigned int v53; // eax
  int v54; // ecx
  char v55; // al
  PMDL v56; // rax
  ULONG v57; // eax
  void *v58; // rbx
  unsigned int v59; // r9d
  int v60; // r8d
  __int64 BindingHandleByTcb; // rax
  __int64 v62; // rcx
  __int64 v63; // rax
  __int64 v64; // rcx
  unsigned int v65; // eax
  unsigned int *v66; // rcx
  unsigned int v67; // eax
  __int64 v68; // rcx
  __int64 v69; // rcx
  unsigned __int8 v70; // [rsp+60h] [rbp-A0h]
  unsigned __int16 v72; // [rsp+62h] [rbp-9Eh]
  unsigned int v73; // [rsp+64h] [rbp-9Ch]
  __int16 v74; // [rsp+64h] [rbp-9Ch]
  unsigned int v75; // [rsp+68h] [rbp-98h]
  bool v76; // [rsp+68h] [rbp-98h]
  int v77; // [rsp+6Ch] [rbp-94h]
  int v78; // [rsp+6Ch] [rbp-94h]
  ULONG BufferSize; // [rsp+70h] [rbp-90h] BYREF
  int v80; // [rsp+74h] [rbp-8Ch] BYREF
  KSPIN_LOCK v81; // [rsp+78h] [rbp-88h]
  __int64 v82; // [rsp+80h] [rbp-80h] BYREF
  KSPIN_LOCK *v83; // [rsp+88h] [rbp-78h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+90h] [rbp-70h] BYREF
  struct _KLOCK_QUEUE_HANDLE v85; // [rsp+A8h] [rbp-58h] BYREF
  _QWORD v86[26]; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v87[26]; // [rsp+190h] [rbp+90h] BYREF
  _QWORD v88[2]; // [rsp+260h] [rbp+160h] BYREF
  _QWORD v89[2]; // [rsp+270h] [rbp+170h] BYREF

  v83 = SpinLock;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v5 = SpinLock;
  v6 = *((_WORD *)SpinLock + 289);
  v75 = LockArray_high;
  v7 = a3;
  if ( (v6 & 0x100) != 0 )
  {
    ++*(_DWORD *)(*(_QWORD *)(v5[2] + 128) + ((unsigned __int64)LockArray_high << 7) + 76);
    KeReleaseSpinLock(v5, a3);
    if ( dword_1C01C00E4 == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)v5 + 289) & 0x1000) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
    {
      v89[0] = v5;
      v89[1] = 0LL;
      Template_pqp(v54, (unsigned int)&TCPIP_SILENTMODE, (unsigned int)v89, (_DWORD)v5, 4, 0LL);
    }
    return;
  }
  if ( (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0
    && dword_1C01C00E4 == 1
    && (!TcpipTraceFiltersExist || (v6 & 0x1000) != 0) )
  {
    v88[0] = v5;
    v88[1] = 0LL;
    v55 = TcpComputeRtoTcbSend(v5);
    Template_pqqqqqqqq(
      *((_DWORD *)v5 + 83),
      (unsigned int)&TCP_DATA_TRANSFER_SEND,
      (unsigned int)v88,
      (_DWORD)v5,
      *((_DWORD *)v5 + 48),
      *((_DWORD *)v5 + 38),
      0,
      *((_DWORD *)v5 + 32),
      *((_DWORD *)v5 + 124),
      *((_DWORD *)v5 + 125),
      v55,
      *((_DWORD *)v5 + 83));
  }
  *((_DWORD *)v5 + 29) &= ~0x8000u;
  v8 = *((unsigned __int8 *)v5 + 563);
  v9 = *((unsigned __int8 *)v5 + 172);
  if ( v8 == 2 )
    v10 = v9 % 2;
  else
    v10 = v9 % v8;
  *((_BYTE *)v5 + 172) = v10;
  v11 = (_DWORD *)v5[3];
  if ( v11[7] != *((_DWORD *)v5 + 163) || v11[6] != *(_DWORD *)(**(_QWORD **)(*(_QWORD *)v11 + 8LL) + 4LL) )
    TcpUpdatePathInfoTcb((__int64)v5);
  if ( (a2 & 4) != 0 )
  {
    v70 = 20;
    LOWORD(v73) = 0;
  }
  else
  {
    v12 = *((_BYTE *)v5 + 568);
    v13 = 20;
    v70 = 20;
    if ( (v12 & 0x10) != 0 )
    {
      v13 = 32;
      v70 = 32;
    }
    if ( (((v5[15] & 0x10) != 0) & (v12 >> 2)) != 0 )
    {
      v14 = v5[85];
      v15 = 0;
      if ( *(_DWORD *)(v14 + 48) )
        v15 = v13 + 12 <= 60;
      for ( i = *(_QWORD *)(v14 + 16); i; i = *(_QWORD *)(i + 8) )
      {
        if ( *(_DWORD *)(i + 24) )
        {
          if ( v13 + 8 * v15 + 12 > 60 )
            break;
          ++v15;
        }
      }
      if ( v15 )
        v70 = 8 * v15 + 4 + v13;
    }
    v17 = *((_DWORD *)v5 + 29);
    if ( (v17 & 0x800) != 0 )
    {
      v48 = v5[56];
      if ( v48 )
        v49 = *(_QWORD *)(v48 + 24);
      else
        LODWORD(v49) = 0;
      v50 = *((_DWORD *)v5 + 134) - *((_DWORD *)v5 + 92) - v49;
      v51 = *((_DWORD *)v5 + 134) >> 1;
      if ( v51 >= *((_DWORD *)v5 + 42) )
        v51 = *((_DWORD *)v5 + 42);
      if ( v50 - *((_DWORD *)v5 + 83) >= (int)v51 )
        *((_DWORD *)v5 + 83) = v50;
      *((_DWORD *)v5 + 29) = v17 & 0xFFFFF7FF;
    }
    v73 = *((_DWORD *)v5 + 83) >> *((_BYTE *)v5 + 577);
    v7 = a3;
    if ( v73 > 0xFFFF )
      LOWORD(v73) = -1;
  }
  v18 = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(
          TcpSendNetBufferListPool,
          260LL,
          v70,
          8LL,
          TcpSendDatagramsComplete,
          0LL);
  v19 = (_QWORD *)v18;
  if ( !v18 )
  {
    if ( (((v5[15] & 2) == 0) & _bittest((const signed __int32 *)v5 + 29, 0x11u)) != 0 )
    {
      TcpTcbKeepAliveSend(v5);
      KeLowerIrql(v7);
    }
    else
    {
      KeReleaseSpinLock(v5, v7);
    }
    return;
  }
  v20 = *(_QWORD *)(v18 + 8);
  v21 = *(PMDL **)(v20 + 32);
  if ( (*(_BYTE *)(v5[3] + 41) & 2) != 0 )
  {
    BufferSize = 64;
    v56 = NetioAllocateMdl(&BufferSize);
    *v21 = v56;
    if ( v56 )
    {
      v56->Next = 0LL;
      NetioExtendNetBuffer(v20, BufferSize);
      v57 = BufferSize;
      *(_DWORD *)(v20 + 24) -= BufferSize;
      *(_DWORD *)(v20 + 88) += v57;
      *(_DWORD *)(v20 + 92) |= 4u;
    }
  }
  v22 = 0LL;
  v19[26] = *((unsigned int *)v5 + 14);
  v23 = v5[79];
  if ( v23 )
  {
    v24 = v23 + 592;
    if ( *(_QWORD *)(v24 + 24) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v24 + 8));
      if ( !KeTestSpinLock((PKSPIN_LOCK)v24) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v24 + 8));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v24, &LockHandle);
        _InterlockedIncrement((volatile signed __int32 *)(v24 + 8));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      }
      v25 = *(_QWORD **)(v24 + 24);
      if ( v25 && (*(_DWORD *)(v24 + 16) & 0x20) == 0 )
      {
        v22 = v25[1] ? v25[2] : *v25;
        if ( v22 )
        {
          do
          {
            v26 = dword_1C01C3280;
            if ( (dword_1C01C3280 & 1) != 0 )
              goto LABEL_133;
          }
          while ( v26 != _InterlockedCompareExchange(&dword_1C01C3280, dword_1C01C3280 + 2, dword_1C01C3280) );
          v27 = *(_QWORD *)(qword_1C01C3278 + 8);
          v82 = v22;
          v28 = (*(__int64 (__fastcall **)(__int64 *))(v27 + 40))(&v82);
          v77 = v28;
          if ( _InterlockedExchangeAdd(&dword_1C01C3280, 0xFFFFFFFE) == 3 )
          {
            v58 = *(void **)(qword_1C01C3278 + 24);
            *(_QWORD *)(qword_1C01C3278 + 24) = 0LL;
            RtlAcquireWriteLock(&qword_1C01C3288, &v85);
            qword_1C01C3278 = 0LL;
            KeReleaseInStackQueuedSpinLock(&v85);
            NmrClientDetachProviderComplete(v58);
            v28 = v77;
          }
          if ( v28 < 0 )
LABEL_133:
            v22 = 0LL;
        }
      }
      _InterlockedDecrement((volatile signed __int32 *)(v24 + 8));
    }
  }
  v19[21] = v22;
  if ( Microsoft_Windows_Networking_CorrelationEnabled )
    TcpipTransferActivityIDToNBL(v19, v5, 23LL);
  v29 = v19[1];
  v30 = *(_QWORD *)(v29 + 8);
  if ( (*(_BYTE *)(v30 + 10) & 5) != 0 )
    v31 = *(char **)(v30 + 24);
  else
    v31 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v30, 0, MmCached, 0LL, 0, 0x40000000u);
  v32 = &v31[*(unsigned int *)(v29 + 16)];
  *(_WORD *)v32 = *((_WORD *)v5 + 56);
  *((_WORD *)v32 + 1) = *((_WORD *)v5 + 57);
  if ( *((_DWORD *)v5 + 38) )
    v33 = *((_DWORD *)v5 + 32);
  else
    v33 = *((_DWORD *)v5 + 31);
  v34 = 0;
  *((_DWORD *)v32 + 1) = _byteswap_ulong(v33);
  *((_DWORD *)v32 + 2) = _byteswap_ulong(*((_DWORD *)v5 + 79));
  v35 = *((unsigned int *)v5 + 145);
  if ( (v35 & 0x8000) != 0 )
  {
    if ( (v35 & 0x20000) == 0 )
      goto LABEL_44;
    if ( *((int *)v5 + 27) >= 4 )
    {
      if ( (int)(v33 - *((_DWORD *)v5 + 33)) <= 0 || (v5[15] & 0x20) != 0 )
      {
LABEL_44:
        v35 = *((unsigned int *)v5 + 145);
        if ( (v35 & 0x10000) != 0 )
        {
          v34 |= 0x40u;
          if ( (*((_BYTE *)v5 + 567) & 7) == 3 && *((int *)v5 + 27) >= 4 )
          {
            v59 = *((_DWORD *)v5 + 53);
            if ( v59 )
            {
              v60 = *((_DWORD *)v5 + 130);
              if ( *((_DWORD *)v5 + 79) - v60 < v59 )
                *((_DWORD *)v5 + 53) = v59 + v60 - *((_DWORD *)v5 + 79);
              else
                *((_DWORD *)v5 + 53) = 0;
            }
            if ( !*((_DWORD *)v5 + 53) )
            {
              LODWORD(v35) = v35 & 0xFFFEFFFF;
              *((_DWORD *)v5 + 145) = v35;
            }
          }
        }
        goto LABEL_45;
      }
      *((_DWORD *)v5 + 145) = v35 & 0xFFFDFFFF;
    }
    v34 = 0x80;
    goto LABEL_44;
  }
LABEL_45:
  v36 = v34 | a2;
  *((_WORD *)v32 + 7) = __ROR2__(v73, 8);
  v32[13] = v36;
  v32[12] = 4 * (v70 & 0xFC);
  *((_WORD *)v32 + 8) = 0;
  v37 = *((unsigned __int16 *)v5 + 60);
  LOBYTE(v35) = (*((_DWORD *)v5 + 145) & 0x108000) == 0x8000;
  if ( ((unsigned __int8)v35 & ((v37 & 0x20) == 0)) == 0 )
  {
    *(_DWORD *)(v29 + 92) &= 0xFFFFFFFC;
    v35 = *(unsigned int *)(v29 + 92);
    if ( (*((_DWORD *)v5 + 145) & 0x8000) != 0 )
    {
      *(_DWORD *)(v29 + 92) = v35 ^ ((unsigned __int8)v35 ^ 0x20) & 0x20;
      goto LABEL_49;
    }
    v53 = *(_DWORD *)(v29 + 92) ^ *(_DWORD *)(v29 + 92) & 0x20;
    goto LABEL_101;
  }
  if ( (v37 & 1) != 0 || (int)(v33 - *((_DWORD *)v5 + 33)) > 0 )
  {
    v53 = *(_DWORD *)(v29 + 92) & 0xFFFFFFDC | 2;
LABEL_101:
    *(_DWORD *)(v29 + 92) = v53;
    goto LABEL_49;
  }
  *(_DWORD *)(v29 + 92) &= 0xFFFFFFDC;
LABEL_49:
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v35, v37, 1LL) )
  {
    if ( v5[4] )
    {
      if ( (*((_WORD *)v5 + 289) & 0x800) == 0 )
      {
        BindingHandleByTcb = OlmQueryBindingHandleByTcb(v5, v38, v39);
        if ( (unsigned __int8)NetioNcmFastActiveReferenceRequest(11LL, 0LL, BindingHandleByTcb) )
        {
          v62 = v19[2];
          v63 = *(unsigned __int16 *)(v62 + 10);
          _InterlockedIncrement((volatile signed __int32 *)v5 + 26);
          *(_QWORD *)(v63 + v62 + 16) = v5;
          *((_WORD *)v5 + 289) |= 0x800u;
          *(_DWORD *)(v29 + 92) |= 0x40u;
        }
      }
    }
    if ( (*(_DWORD *)(v29 + 92) & 0x40) == 0 )
      *(_QWORD *)(*(unsigned __int16 *)(v19[2] + 10LL) + v19[2] + 16LL) = 0LL;
  }
  v40 = v36 & 4;
  if ( v40 == 0 && (*((_DWORD *)v5 + 29) & 0x1000) != 0 && (int)(*((_DWORD *)v5 + 34) - v33) > 0 )
  {
    v32[13] |= 0x20u;
    if ( *((_DWORD *)v5 + 34) - v33 > 0xFFFF )
      *((_WORD *)v32 + 9) = -1;
    else
      *((_WORD *)v32 + 9) = __ROR2__(*((_WORD *)v5 + 68) - v33, 8);
  }
  else
  {
    *((_WORD *)v32 + 9) = 0;
  }
  if ( v70 == 20 )
  {
    v74 = 0;
  }
  else
  {
    TcpOptionsForTcbAckSend(v5, v32, v70, v75);
    v74 = 1;
  }
  v41 = (unsigned __int64)v75 << 7;
  ++*(_QWORD *)(*(_QWORD *)(v5[2] + 128) + v41 + 32);
  if ( v40 )
    ++*(_DWORD *)(*(_QWORD *)(v5[2] + 128) + v41 + 44);
  if ( (v5[69] & 0x20) != 0 )
  {
    v64 = *(_QWORD *)(v5[83] + 40);
    v65 = *((_DWORD *)v5 + 83);
    if ( *(_DWORD *)(v64 + 4) > v65 )
      *(_DWORD *)(v64 + 4) = v65;
    v66 = *(unsigned int **)(v5[83] + 40);
    v67 = *((_DWORD *)v5 + 83);
    if ( *v66 < v67 )
      *v66 = v67;
    if ( *((_DWORD *)v5 + 130) == *((_DWORD *)v5 + 79)
      && (v68 = *(_QWORD *)(v5[83] + 40), *(_DWORD *)(v68 + 44) == *((_DWORD *)v5 + 83)) )
    {
      ++*(_DWORD *)(v68 + 12);
      ++*(_DWORD *)(*(_QWORD *)(v5[83] + 40) + 40LL);
    }
    else
    {
      v69 = *(_QWORD *)(v5[83] + 40);
      if ( *(_DWORD *)(v69 + 40) )
      {
        *(_DWORD *)(v69 + 40) = 0;
        ++*(_DWORD *)(*(_QWORD *)(v5[83] + 40) + 8LL);
      }
    }
    if ( (unsigned __int8)TcpTcbReassemblyDsackPending(v5) )
      ++*(_DWORD *)(*(_QWORD *)(v5[83] + 40) + 16LL);
    *(_DWORD *)(*(_QWORD *)(v5[83] + 40) + 44LL) = *((_DWORD *)v5 + 83);
  }
  v42 = *((_WORD *)v5 + 276);
  if ( v42 && (v42 & 1) != 0 )
    ++*(_QWORD *)(*(_QWORD *)v5[83] + 32LL);
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_qd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      28LL,
      &WPP_1b911121cec1f6546dd9945d03bc2af7_Traceguids,
      v5,
      *((_DWORD *)v5 + 79) - *((_DWORD *)v5 + 130));
  }
  v43 = v5[82];
  *((_DWORD *)v5 + 130) = *((_DWORD *)v5 + 79);
  if ( v43 )
    (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(v5[2] + 48) + 152LL))(v43);
  if ( (_bittest((const signed __int32 *)v5 + 29, 0x11u) & ((v5[15] & 2) == 0)) != 0 )
    TcpTcbKeepAliveSend(v5);
  KeReleaseSpinLock(v5, a3);
  v44 = v5[3];
  v45 = v5[79];
  v46 = v5[2];
  v76 = a3 == 2;
  v72 = *((_WORD *)v5 + 87);
  v81 = v5[80];
  if ( v44 && v43 && (!v74 || (*((_DWORD *)v5 + 145) & 0x80u) != 0) && !v19[21] )
  {
    v78 = EQoSPolicyEpoch;
    if ( (*(_DWORD *)(v45 + 32) & 0x40000000) == 0
      && (*(_DWORD *)(v45 + 248) & 1) == 0
      && (unsigned int)KfdGetLayerCacheEpoch(*(unsigned __int16 *)(v45 + 384), &v80)
      && *(_DWORD *)(v45 + 376) == v80
      && (v45 == -592LL || *(_DWORD *)(v45 + 612) == v78) )
    {
      memset(v87, 0, sizeof(v87));
      v87[3] = v81;
      LOWORD(v87[7]) = 6;
      v87[2] = v5 + 14;
      HIDWORD(v87[6]) = v72;
      HIDWORD(v87[7]) = v70;
      v87[0] = v19;
      v87[1] = v45;
      v87[4] = v44;
      v87[5] = v43;
      while ( !*(_QWORD *)v19[1] )
      {
        v52 = 16;
        if ( v19[20] )
          v52 = -1;
        LOWORD(v87[6]) = v52;
        v87[0] = v19;
        v19 = (_QWORD *)*v19;
        *(_QWORD *)v87[0] = 0LL;
        (*(void (__fastcall **)(_QWORD, bool, _QWORD *))(*(_QWORD *)(v46 + 48) + 24LL))(*(_QWORD *)(v46 + 40), v76, v87);
        if ( !v19 )
          goto LABEL_74;
      }
    }
  }
  if ( v19 )
  {
    memset(&v86[1], 0, 0xC8uLL);
    v86[3] = v81;
    LOWORD(v86[7]) = 6;
    v86[2] = v5 + 14;
    HIDWORD(v86[7]) = v70;
    v86[1] = v45;
    v86[4] = v44;
    HIDWORD(v86[6]) = v72;
    v86[9] = 0LL;
    HIDWORD(v86[8]) = 0;
    v86[5] = v43;
    do
    {
      v47 = v19;
      v86[0] = v19;
      if ( v19[20] )
      {
        LOWORD(v86[6]) = -1;
      }
      else
      {
        LOWORD(v86[6]) = 16;
        LOWORD(v86[8]) = v74;
      }
      v19 = (_QWORD *)*v19;
      *v47 = 0LL;
      (*(void (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)(v46 + 48) + 16LL))(*(_QWORD *)(v46 + 40), v86);
    }
    while ( v19 );
    v5 = v83;
  }
LABEL_74:
  if ( v43 )
    (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(v5[2] + 48) + 160LL))(v43);
}
