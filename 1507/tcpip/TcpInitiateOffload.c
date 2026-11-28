/*
 * XREFs of TcpInitiateOffload @ 0x1C012C95C
 * Callers:
 *     TcpDeliverInput @ 0x1C0018F90 (TcpDeliverInput.c)
 *     TcpEnqueueTcbSendOlmNotifySendComplete @ 0x1C001AB90 (TcpEnqueueTcbSendOlmNotifySendComplete.c)
 *     TcpDisconnectTcb @ 0x1C003FEDC (TcpDisconnectTcb.c)
 *     TcpFlushDelay @ 0x1C0042E50 (TcpFlushDelay.c)
 *     DoStateBasedProcessing @ 0x1C0122DFC (DoStateBasedProcessing.c)
 *     OlmOffloadConnections @ 0x1C01241B4 (OlmOffloadConnections.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C0005D74 (PplpLazyInitializeLookasideList.c)
 *     InetInspectOffload @ 0x1C001D3E0 (InetInspectOffload.c)
 *     TcpTcbHeaderSend @ 0x1C00433D0 (TcpTcbHeaderSend.c)
 *     TcpTotalAvailableTcbInput @ 0x1C006C4E4 (TcpTotalAvailableTcbInput.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     Template_pqqzq @ 0x1C011C1E0 (Template_pqqzq.c)
 *     TcpActivateDelegatedTcb @ 0x1C011C8CC (TcpActivateDelegatedTcb.c)
 *     TcpMarkForOffloadTcb @ 0x1C011E92C (TcpMarkForOffloadTcb.c)
 *     OlmOffloadPermittedState @ 0x1C01243FC (OlmOffloadPermittedState.c)
 *     TcpComputeTcbRcvWnd @ 0x1C012A654 (TcpComputeTcbRcvWnd.c)
 *     TcpRoundTcbRcvWnd @ 0x1C012A6D4 (TcpRoundTcbRcvWnd.c)
 *     TcpTcbReassemblyEmptyList @ 0x1C012BFC4 (TcpTcbReassemblyEmptyList.c)
 *     TcpCaptureSendRequests @ 0x1C012C3F8 (TcpCaptureSendRequests.c)
 *     TcpCopyCachedState @ 0x1C012C4AC (TcpCopyCachedState.c)
 *     TcpCopyDelegatedState @ 0x1C012C5A4 (TcpCopyDelegatedState.c)
 *     TcpFailOffload @ 0x1C012C804 (TcpFailOffload.c)
 *     TcpOffloadComplete @ 0x1C012D29C (TcpOffloadComplete.c)
 *     TcpOffloadScheduleFlushDelayQueue @ 0x1C012E830 (TcpOffloadScheduleFlushDelayQueue.c)
 *     TcpFlushTcbSack @ 0x1C0130D08 (TcpFlushTcbSack.c)
 */

void __fastcall TcpInitiateOffload(PKSPIN_LOCK SpinLock, __int64 a2, PSLIST_ENTRY *a3)
{
  KSPIN_LOCK v4; // rcx
  KIRQL v6; // r14
  int v7; // eax
  __int16 v8; // ax
  __int64 v9; // rcx
  __int64 v10; // rcx
  int v11; // eax
  int v12; // eax
  int v13; // r11d
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // rax
  __int64 v19; // rbx
  PSLIST_ENTRY v20; // rsi
  __int64 v21; // rdx
  __int64 (__fastcall *v22)(__int64, __int64, __int64, __int64); // rax
  __int64 v23; // r8
  __int64 v24; // rcx
  KSPIN_LOCK v25; // rbx
  __int64 v26; // rbx
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rbx
  int v30; // r8d
  KIRQL v31; // bl
  KSPIN_LOCK v32; // rax
  __int64 v33; // [rsp+20h] [rbp-69h]
  int v34; // [rsp+20h] [rbp-69h]
  __int64 v35; // [rsp+28h] [rbp-61h]
  __int64 v36; // [rsp+38h] [rbp-51h]
  __int64 v37; // [rsp+58h] [rbp-31h]
  GUID v38; // [rsp+70h] [rbp-19h] BYREF
  GUID v39; // [rsp+80h] [rbp-9h] BYREF
  GUID v40; // [rsp+90h] [rbp+7h] BYREF

  v4 = SpinLock[84];
  v6 = a2;
  v7 = *(_DWORD *)(v4 + 80);
  if ( (v7 & 0x1000) == 0 )
  {
    *(_DWORD *)(v4 + 80) = v7 | 0x1000;
    v8 = *((_WORD *)SpinLock + 60) | 0x40;
    *((_WORD *)SpinLock + 60) = v8;
    if ( (v8 & 0x10) != 0 )
    {
      TcpTcbReassemblyEmptyList((__int64)SpinLock, a2, (__int64)a3);
      if ( dword_1C01C00E4 == 1
        && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 289) & 0x1000) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x400000) != 0 )
      {
        *(_QWORD *)v39.Data4 = 0LL;
        v34 = *((_DWORD *)SpinLock + 31);
        *(_QWORD *)&v39.Data1 = SpinLock;
        Template_pqqzq(v9, &TCP_FLUSH_REASSEMBLY, &v39, SpinLock, v34, 0, L"Offload initiated", 0);
      }
    }
    if ( SpinLock[86] )
    {
      TcpFlushTcbSack(SpinLock);
      *((_DWORD *)SpinLock + 29) &= ~0x8000000u;
      if ( dword_1C01C00E4 == 1
        && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 289) & 0x1000) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0 )
      {
        LODWORD(v36) = 0;
        *(_QWORD *)v38.Data4 = 0LL;
        LODWORD(v35) = 0;
        LODWORD(v33) = *((_DWORD *)SpinLock + 31);
        *(_QWORD *)&v38.Data1 = SpinLock;
        Template_pqqzq(v10, &TCP_FLUSH_SACK, &v38, SpinLock, v33, v35, L"Offload initiated", v36);
      }
    }
  }
  if ( !OlmOffloadPermittedState((__int64)SpinLock, a2, (__int64)a3) )
    goto LABEL_15;
  v11 = *((_DWORD *)SpinLock + 29);
  if ( (v11 & 0x47C00000) != 0 )
  {
    TcpMarkForOffloadTcb((__int64)SpinLock);
    KeReleaseSpinLock(SpinLock, v6);
  }
  else
  {
    *((_DWORD *)SpinLock + 145) |= 2u;
    *((_DWORD *)SpinLock + 29) = v11 & 0xFFFFDFFF;
    if ( *(_BYTE *)(SpinLock[2] + 160) == 2 && ((SpinLock[71] & 2) == 0 || (*((_BYTE *)SpinLock + 571) & 0x40) != 0) )
    {
      *((_DWORD *)SpinLock + 134) = 16776960;
      TcpRoundTcbRcvWnd((__int64)SpinLock);
      *((_DWORD *)SpinLock + 29) |= 0x800u;
      v12 = TcpComputeTcbRcvWnd((__int64)SpinLock);
      if ( v13 != v12 )
      {
        TcpTcbHeaderSend(SpinLock, 16, 2u);
        KeAcquireSpinLockAtDpcLevel(SpinLock);
        if ( !OlmOffloadPermittedState((__int64)SpinLock, v14, v15) )
          goto LABEL_15;
      }
    }
    if ( *((_DWORD *)SpinLock + 130) - *((_DWORD *)SpinLock + 79) < 0
      && (TcpTcbHeaderSend(SpinLock, 16, 2u),
          KeAcquireSpinLockAtDpcLevel(SpinLock),
          !OlmOffloadPermittedState((__int64)SpinLock, v16, v17))
      || *((unsigned int *)SpinLock + 134) < (unsigned __int64)*((unsigned int *)SpinLock + 83)
                                           + TcpTotalAvailableTcbInput((__int64)SpinLock) )
    {
LABEL_15:
      *((_DWORD *)SpinLock + 29) &= ~0x2000u;
LABEL_16:
      TcpFailOffload((char *)SpinLock, v6);
      return;
    }
    v18 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( (unsigned int)v18 >= *(_DWORD *)TcpOffloadBlockPool )
      v18 = (unsigned int)(*(_DWORD *)TcpOffloadBlockPool - 1);
    v19 = *(_QWORD *)(*((_QWORD *)TcpOffloadBlockPool + 4) + 8 * v18);
    if ( !*(_BYTE *)(v19 + 112) )
      PplpLazyInitializeLookasideList(
        (__int64)TcpOffloadBlockPool,
        *(_QWORD *)(*((_QWORD *)TcpOffloadBlockPool + 4) + 8 * v18));
    ++*(_DWORD *)(v19 + 20);
    v20 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v19);
    if ( !v20 )
    {
      v21 = *(unsigned int *)(v19 + 44);
      v22 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(v19 + 48);
      v23 = *(unsigned int *)(v19 + 40);
      v24 = *(unsigned int *)(v19 + 36);
      ++*(_DWORD *)(v19 + 24);
      v20 = (PSLIST_ENTRY)v22(v24, v21, v23, v19);
      if ( !v20 )
        goto LABEL_16;
    }
    memset(v20, 0, 0x160uLL);
    LODWORD(v20->Next) = 23068945;
    v20[4].Next = (_SLIST_ENTRY *)SpinLock;
    *((_QWORD *)&v20[3].Next + 1) = SpinLock[84] + 24;
    v20[2].Next = (_SLIST_ENTRY *)SpinLock[3];
    *((_QWORD *)&v20[2].Next + 1) = SpinLock[80];
    v20[3].Next = v20 + 11;
    v25 = SpinLock[84];
    LODWORD(v20[7].Next) = *(_DWORD *)(*(_QWORD *)(v25 + 56) + 16LL);
    v26 = *(_QWORD *)(*(_QWORD *)(v25 + 56) + 24LL);
    *((_DWORD *)&v20[9].Next + 3) = 0;
    WORD1(v20[10].Next) = *((_WORD *)SpinLock + 57);
    WORD2(v20[10].Next) = *((_WORD *)SpinLock + 56);
    *((_WORD *)&v20[10].Next + 4) = *((_WORD *)SpinLock + 83);
    *((_DWORD *)&v20[10].Next + 3) = *((_DWORD *)SpinLock + 14);
    if ( (SpinLock[71] & 0x20) != 0 )
    {
      LOWORD(v20[10].Next) |= 4u;
      BYTE6(v20[10].Next) ^= (BYTE6(v20[10].Next) ^ *((_BYTE *)SpinLock + 576)) & 0xF;
      BYTE6(v20[10].Next) = BYTE6(v20[10].Next) & 0xF | (16 * *((_BYTE *)SpinLock + 577));
    }
    if ( (SpinLock[71] & 0x10) != 0 )
      LOWORD(v20[10].Next) |= 1u;
    if ( (SpinLock[71] & 4) != 0 )
    {
      LOWORD(v20[10].Next) |= 2u;
      if ( SpinLock[86] )
      {
        TcpFlushTcbSack(SpinLock);
        if ( dword_1C01C00E4 == 1 )
        {
          if ( !TcpipTraceFiltersExist || (v27 = 4096LL, (*((_WORD *)SpinLock + 289) & 0x1000) != 0) )
          {
            if ( (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0 )
            {
              LODWORD(v36) = 0;
              *(_QWORD *)v40.Data4 = 0LL;
              *(_QWORD *)&v40.Data1 = SpinLock;
              LODWORD(v35) = 0;
              LODWORD(v33) = *((_DWORD *)SpinLock + 31);
              Template_pqqzq(v27, &TCP_FLUSH_SACK, &v40, SpinLock, v33, v35, L"Offload initiated", v36);
            }
          }
        }
      }
    }
    TcpCopyCachedState((__int64)SpinLock, &v20[11]);
    TcpCopyDelegatedState((__int64)SpinLock, (__int64)&v20[14], 0);
    LODWORD(v20[11].Next) = 48;
    *((_DWORD *)&v20[9].Next + 2) = 24;
    LODWORD(v20[14].Next) = 128;
    if ( SpinLock[33] && (int)TcpCaptureSendRequests((__int64)SpinLock, &v20[20].Next, (_QWORD *)&v20[20].Next + 1) < 0 )
    {
      if ( TcpActivateDelegatedTcb((char *)SpinLock, (__int64)&v20[14], 0, 2u, 0LL) )
        TcpOffloadScheduleFlushDelayQueue();
      KeLowerIrql(v6);
      v28 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
      if ( (unsigned int)v28 >= *(_DWORD *)TcpOffloadBlockPool )
        v28 = (unsigned int)(*(_DWORD *)TcpOffloadBlockPool - 1);
      v29 = *(_QWORD *)(*((_QWORD *)TcpOffloadBlockPool + 4) + 8 * v28);
      if ( !*(_BYTE *)(v29 + 112) )
        PplpLazyInitializeLookasideList(
          (__int64)TcpOffloadBlockPool,
          *(_QWORD *)(*((_QWORD *)TcpOffloadBlockPool + 4) + 8 * v28));
      ++*(_DWORD *)(v29 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v29) < *(_WORD *)(v29 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v29, v20);
      }
      else
      {
        ++*(_DWORD *)(v29 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v29 + 56))(v20, v29);
      }
    }
    else
    {
      v20[9].Next = v20[20].Next;
      KeReleaseSpinLock(SpinLock, v6);
      if ( (int)InetInspectOffload(
                  SpinLock[79],
                  *(unsigned __int16 *)(SpinLock[2] + 24),
                  v30,
                  *((unsigned __int16 *)SpinLock + 56),
                  *((_WORD *)SpinLock + 57),
                  SpinLock[3],
                  SpinLock[82],
                  0,
                  0,
                  v26,
                  0,
                  v37,
                  0LL) >= 0 )
      {
        v32 = SpinLock[2];
        if ( a3 )
        {
          if ( *(_WORD *)(v32 + 24) == 2 )
          {
            *((_QWORD *)&v20->Next + 1) = *a3;
            *a3 = v20;
          }
          else
          {
            *((_QWORD *)&v20->Next + 1) = a3[1];
            a3[1] = v20;
          }
        }
        else
        {
          (*(void (__fastcall **)(PSLIST_ENTRY))(*(_QWORD *)(v32 + 48) + 104LL))(v20);
        }
      }
      else
      {
        *((_DWORD *)&v20[1].Next + 2) = -1071443953;
        v31 = KfRaiseIrql(2u);
        if ( (unsigned __int8)TcpOffloadComplete(v20) )
          TcpOffloadScheduleFlushDelayQueue();
        KeLowerIrql(v31);
      }
    }
  }
}
