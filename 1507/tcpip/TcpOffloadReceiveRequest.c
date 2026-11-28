/*
 * XREFs of TcpOffloadReceiveRequest @ 0x1C012DE90
 * Callers:
 *     TcpRequestReceive @ 0x1C0018D80 (TcpRequestReceive.c)
 *     TcpOffloadComplete @ 0x1C012D29C (TcpOffloadComplete.c)
 *     TcpOffloadReceiveHandler @ 0x1C012DB70 (TcpOffloadReceiveHandler.c)
 * Callees:
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C006BD80 (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpStopTimerTcbAndTraceInternal @ 0x1C006CBB4 (TcpStopTimerTcbAndTraceInternal.c)
 *     TcpQueryMicrosecondCount @ 0x1C0070674 (TcpQueryMicrosecondCount.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     TcpQueryTimerTcb @ 0x1C011ADF0 (TcpQueryTimerTcb.c)
 *     OlmDereferenceConnection @ 0x1C01235DC (OlmDereferenceConnection.c)
 *     OlmGetNlInterface @ 0x1C0123954 (OlmGetNlInterface.c)
 *     OlmNotifyUploadIndicate @ 0x1C012401C (OlmNotifyUploadIndicate.c)
 *     OlmQueryAbortPending @ 0x1C0124640 (OlmQueryAbortPending.c)
 *     OlmQueryReceiveCallInProgress @ 0x1C012489C (OlmQueryReceiveCallInProgress.c)
 *     ReleaseOffloadRequests @ 0x1C012C250 (ReleaseOffloadRequests.c)
 *     TcpMustNotOffloadReceiveRequest @ 0x1C012D098 (TcpMustNotOffloadReceiveRequest.c)
 *     TcpOffloadAbortRequest @ 0x1C012D0EC (TcpOffloadAbortRequest.c)
 *     TcpOffloadReceiveRequestWithPartialConsumption @ 0x1C012E4F0 (TcpOffloadReceiveRequestWithPartialConsumption.c)
 *     TcpPrepareOffloadReceiveRequest @ 0x1C012ED9C (TcpPrepareOffloadReceiveRequest.c)
 *     WPP_SF_ddd @ 0x1C012F32C (WPP_SF_ddd_ea_1C012F32C.c)
 *     WPP_SF_qd @ 0x1C012F3F4 (WPP_SF_qd.c)
 *     WPP_SF_qq @ 0x1C012F5B4 (WPP_SF_qq.c)
 *     WPP_SF_q @ 0x1C017339C (WPP_SF_q.c)
 */

__int64 __fastcall TcpOffloadReceiveRequest(_BYTE *SpinLock, char a2, KIRQL a3)
{
  char v3; // r14
  PKSPIN_LOCK v5; // rsi
  char v6; // r12
  unsigned int LockArray_high; // r15d
  char v9; // dl
  __int64 v10; // rcx
  unsigned int v11; // edi
  unsigned __int64 MicrosecondCount; // rax
  __int64 v13; // r8
  __int64 v14; // r9
  KSPIN_LOCK v15; // rdi
  unsigned __int64 v16; // r12
  __int64 v17; // r8
  _QWORD *v18; // r15
  _QWORD *v19; // rdx
  __int64 v20; // rdi
  __int64 v21; // rax
  char v22; // dl
  __int64 NlInterface; // rax
  __int64 v24; // r10
  __int64 v25; // r9
  unsigned int v26; // eax
  _DWORD *v27; // roff
  KSPIN_LOCK *v28; // rcx
  unsigned __int8 v29; // al
  __int64 v30; // rdx
  __int64 v31; // r8
  int v32; // r10d
  int v33; // r11d
  unsigned int v35; // [rsp+30h] [rbp-48h]
  _QWORD *v36; // [rsp+38h] [rbp-40h]
  char v37; // [rsp+80h] [rbp+8h]
  int v39; // [rsp+98h] [rbp+20h] BYREF

  v3 = 0;
  v37 = 0;
  v39 = 2;
  v5 = (PKSPIN_LOCK)(SpinLock + 344);
  v6 = a2;
  if ( !a2 || *((_QWORD *)SpinLock + 44) )
    SpinLock[442] &= ~1u;
  SpinLock[442] &= 0xE3u;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v35 = LockArray_high;
  if ( OlmQueryReceiveCallInProgress((__int64)SpinLock, 1)
    || (*(_DWORD *)(v10 + 116) & 0x800000) != 0
    || (*(_BYTE *)(v10 + 442) & 2) != 0 )
  {
    v11 = 259;
    if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
    {
      goto LABEL_44;
    }
    v29 = OlmQueryReceiveCallInProgress(v10, v9);
    WPP_SF_ddd(*((_QWORD *)WPP_GLOBAL_Control + 3), v30, v31, v29, v32, v33);
  }
  else
  {
    if ( *(_DWORD *)(*(_QWORD *)(v10 + 672) + 16LL) == 3 )
    {
      v11 = 259;
      goto LABEL_44;
    }
    while ( 1 )
    {
      while ( 1 )
      {
        MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
        v15 = *((_QWORD *)SpinLock + 44);
        v16 = MicrosecondCount / 0x3E8;
        if ( !v15 )
          goto LABEL_58;
        do
        {
          if ( (*(_DWORD *)(v15 + 64) & 1) == 0 )
            break;
          v15 = *(_QWORD *)(v15 + 72);
        }
        while ( v15 );
        if ( !v15 )
        {
LABEL_58:
          v11 = -2147483614;
          goto LABEL_39;
        }
        if ( !v5[3] )
          break;
        TcpOffloadReceiveRequestWithPartialConsumption(SpinLock, v5, v13, &v39);
      }
      if ( TcpMustNotOffloadReceiveRequest((__int64)SpinLock, 0LL, v13, v14) )
        break;
      v36 = (_QWORD *)TcpPrepareOffloadReceiveRequest(SpinLock, v15);
      v18 = v36;
      v19 = v36;
      if ( !v36 )
        goto LABEL_38;
      v20 = *(_QWORD *)(v15 + 72);
      if ( v20 )
      {
        while ( 1 )
        {
          v21 = TcpPrepareOffloadReceiveRequest(SpinLock, v20);
          *v18 = v21;
          v18 = (_QWORD *)v21;
          if ( !v21 )
            break;
          v20 = *(_QWORD *)(v20 + 72);
          if ( !v20 )
          {
            v19 = v36;
            goto LABEL_21;
          }
        }
        ReleaseOffloadRequests(v36, 1);
LABEL_38:
        OlmNotifyUploadIndicate((PKSPIN_LOCK)SpinLock, a3);
        v3 = 1;
        v11 = -1073741670;
        goto LABEL_39;
      }
LABEL_21:
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_qq(*((_QWORD *)WPP_GLOBAL_Control + 3), v19, v17, SpinLock, v19);
      }
      *((_BYTE *)v5 + 98) &= ~0x20u;
      if ( (unsigned int)TcpQueryTimerTcb((__int64)SpinLock, 3, v16) )
        TcpStopTimerTcbAndTraceInternal((__int64)SpinLock, v22, v22);
      *(_DWORD *)(*((_QWORD *)SpinLock + 84) + 80LL) = *(_DWORD *)(*((_QWORD *)SpinLock + 84) + 80LL) & 0xFFF5FFFF | 0x20000;
      if ( v37 )
      {
        KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, a3);
      }
      else
      {
        ++*(_DWORD *)(*((_QWORD *)SpinLock + 84) + 20LL);
        KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, a3);
        v37 = 1;
      }
      NlInterface = OlmGetNlInterface((__int64)SpinLock);
      v26 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD *))(v25 + 352))(NlInterface, v24 + 24, v36);
      v11 = v26;
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_qd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          18LL,
          &WPP_4d70b05e94d6e44e666846b4d22f1129_Traceguids,
          SpinLock,
          v26);
      }
      a3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
      v27 = (_DWORD *)(*((_QWORD *)SpinLock + 84) + 80LL);
      *v27 &= ~0x20000u;
      if ( (*v27 & 0x80000) == 0 || (*((_BYTE *)v5 + 98) & 2) != 0 )
      {
        if ( OlmQueryAbortPending((__int64)SpinLock) == 1 )
        {
          v11 = TcpOffloadAbortRequest(v28, a3);
          a3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
        }
        goto LABEL_39;
      }
      LockArray_high = v35;
    }
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 16LL, &WPP_4d70b05e94d6e44e666846b4d22f1129_Traceguids, SpinLock);
    }
    if ( v39 )
    {
      if ( v39 == 1 )
        TcpStopTimerTcbAndTraceInternal((__int64)SpinLock, 3, 3);
    }
    else
    {
      TcpStartTimerTcbAndTraceInternal((__int64)SpinLock, 3, 500LL, v16, LockArray_high, 3);
    }
    v11 = v37 != 0 ? 259 : -2147483614;
LABEL_39:
    v6 = a2;
  }
  if ( v37 )
  {
    if ( v3 )
      a3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
    OlmDereferenceConnection((__int64)SpinLock, a3);
    v3 = 1;
  }
LABEL_44:
  if ( v6 )
  {
    if ( v3 )
      KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  }
  else if ( !v3 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, a3);
  }
  return v11;
}
