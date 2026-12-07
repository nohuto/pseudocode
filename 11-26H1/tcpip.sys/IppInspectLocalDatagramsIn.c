/*
 * XREFs of IppInspectLocalDatagramsIn
 * Callers:
 *     Icmpv4ReceiveDatagrams
 *     Icmpv6ReceiveDatagrams
 *     IgmpReceiveDatagrams
 *     IppProcessDeliverList
 * Callees:
 *     __security_check_cookie
 *     IndicateDoSAttackAudit
 *     WfpProcessInTransportStackIndication
 *     WfpSliceIncrement
 *     WfpTestNblflag
 */

__int64 __fastcall IppInspectLocalDatagramsIn(
        int a1,
        __int64 a2,
        unsigned int *a3,
        __int64 a4,
        int a5,
        char a6,
        int a7,
        unsigned __int8 *a8,
        int a9,
        int a10,
        KSPIN_LOCK *a11,
        __int64 a12,
        NET_BUFFER_LIST *a13)
{
  __int64 v13; // r12
  unsigned int v15; // ebp
  __int64 v16; // r15
  int *v17; // r14
  int v18; // ecx
  __int64 DpcTimeCount; // rax
  __int64 v20; // rcx
  __int16 v21; // r13
  _DWORD *v22; // rax
  int v23; // eax
  __int64 v24; // rcx
  char v25; // dl
  int v26; // r10d
  char v27; // bl
  _DWORD *v28; // rbx
  ULONG LowPart; // eax
  __int64 v30; // rcx
  __int64 v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // rcx
  int v35; // eax
  int v36; // ecx
  _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+B8h] [rbp-60h] BYREF

  LODWORD(v13) = HIDWORD(KeGetPcr()[1].LockArray);
  v15 = 1;
  v16 = 18LL;
  v17 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v18 = *v17;
  if ( *v17 == 1 )
  {
    memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
    KeQueryDpcWatchdogInformation(&WatchdogInformation);
    DpcTimeCount = WatchdogInformation.DpcTimeCount;
    v20 = 12LL;
  }
  else if ( v18 )
  {
    v36 = v18 - 2;
    if ( v36 )
    {
      if ( v36 != 1 )
      {
        goto LABEL_4;
      }
      ++v17[26];
      v20 = 18LL;
      DpcTimeCount = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    }
    else
    {
      DpcTimeCount = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      v20 = 8LL;
    }
  }
  else
  {
    *v17 = 3;
    *(_OWORD *)(v17 + 14) = 0LL;
    v20 = 18LL;
    *(_OWORD *)(v17 + 18) = 0LL;
    *(_OWORD *)(v17 + 22) = 0LL;
    *(_OWORD *)(v17 + 2) = 0LL;
    *(_OWORD *)(v17 + 6) = 0LL;
    *(_OWORD *)(v17 + 10) = 0LL;
    v17[26] = 1;
    DpcTimeCount = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  }
  *(_QWORD *)&v17[v20] = DpcTimeCount;
LABEL_4:
  if ( !a1 || a1 == 4 )
  {
    v21 = 2;
  }
  else
  {
    v21 = 23;
  }
  if ( a7 == 1 )
  {
    WfpSliceIncrement(
      *(unsigned __int64 **)(*((_QWORD *)gPerProcessorContext + 9 * v13 + 8) + 16LL),
      *(_DWORD *)(*((_QWORD *)gPerProcessorContext + 9 * v13 + 8) + 4LL),
      *(_DWORD *)(*((_QWORD *)gPerProcessorContext + 9 * v13 + 8) + 8LL),
      *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL
    - *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL % (unsigned int)wfpHistogramTicksPerSample);
    v32 = *(_QWORD *)(*((_QWORD *)gPerProcessorContext + 9 * v13 + 8) + 16LL);
    if ( *(_DWORD *)(v32 + 8) )
    {
      v33 = *(unsigned int *)(v32 + 4LL * *(unsigned int *)(v32 + 12) + 24);
    }
    else
    {
      v33 = 0LL;
    }
    if ( (unsigned int)v33 >= gIcmpHighWaterMark && !*((_DWORD *)gPerProcessorContext + 18 * v13 + 12) )
    {
      *((_DWORD *)gPerProcessorContext + 18 * v13 + 12) = 1;
      *((_QWORD *)gPerProcessorContext + 9 * v13 + 7) = 0LL;
      IndicateDoSAttackAudit(v33, 1, 0LL);
    }
  }
  else
  {
    v22 = gPerProcessorContext;
    ++*((_DWORD *)gPerProcessorContext + 18 * v13 + 13);
    if ( v22[18 * v13 + 13] != 100 * (v22[18 * v13 + 13] / 0x64u) )
    {
      goto LABEL_9;
    }
  }
  if ( *((_DWORD *)gPerProcessorContext + 18 * v13 + 12) )
  {
    v34 = *(_QWORD *)(*((_QWORD *)gPerProcessorContext + 9 * v13 + 8) + 16LL);
    if ( *(_QWORD *)(v34 + 16) >= (unsigned __int64)(unsigned int)gIcmpLowWaterMark )
    {
      ++*((_QWORD *)gPerProcessorContext + 9 * v13 + 7);
      goto LABEL_11;
    }
    *((_DWORD *)gPerProcessorContext + 18 * v13 + 12) = 0;
    IndicateDoSAttackAudit(v34, 0, *((_QWORD *)gPerProcessorContext + 9 * v13 + 7));
  }
LABEL_9:
  v23 = WfpProcessInTransportStackIndication(a7, v21, 0, 0, a2, a3, a4, a5, a6, a9, 0, 0, a12, 0, a13, a8, a11, 0);
  if ( v23 == 1 )
  {
    v15 = 0;
  }
  else if ( v23 )
  {
    v35 = v23 - 2;
    if ( v35 )
    {
      if ( v35 == 1 )
      {
        v15 = 2;
      }
    }
    else
    {
      v15 = 3;
    }
  }
LABEL_11:
  v24 = *(_QWORD *)(a12 + 8);
  v25 = *(_BYTE *)(a12 + 17) | 1;
  v26 = *(_DWORD *)(v24 + 136);
  if ( (v26 & 0x2000000) == 0 )
  {
    v25 = *(_BYTE *)(a12 + 17);
  }
  v27 = v25 | 2;
  if ( (v26 & 0x100000) == 0 )
  {
    v27 = v25;
  }
  if ( (unsigned int)WfpTestNblflag(v24) )
  {
    v27 |= 4u;
  }
  *(_BYTE *)(a12 + 17) = v27;
  if ( a13 )
  {
    a13->Flags &= ~0x800000u;
  }
  v28 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  switch ( *v28 )
  {
    case 1:
      memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
      KeQueryDpcWatchdogInformation(&WatchdogInformation);
      LowPart = WatchdogInformation.DpcTimeCount;
      v30 = 14LL;
      v16 = 12LL;
      break;
    case 2:
      v30 = 10LL;
      v16 = 8LL;
      LowPart = SharedUserData.InterruptTime.LowPart;
      break;
    case 3:
      --v28[26];
      LowPart = SharedUserData.InterruptTime.LowPart;
      if ( !v28[26] )
      {
        *v28 = 0;
      }
      v30 = 20LL;
      break;
    default:
      return v15;
  }
  v28[v30] += LowPart - v28[v16];
  return v15;
}
