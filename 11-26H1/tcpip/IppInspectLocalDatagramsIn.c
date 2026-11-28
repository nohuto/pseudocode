/*
 * XREFs of IppInspectLocalDatagramsIn @ 0x1400C56A0
 * Callers:
 *     IppProcessDeliverList @ 0x1400672D0 (IppProcessDeliverList.c)
 *     IgmpReceiveDatagrams @ 0x140087EB0 (IgmpReceiveDatagrams.c)
 *     Icmpv6ReceiveDatagrams @ 0x1400B0A50 (Icmpv6ReceiveDatagrams.c)
 *     Icmpv4ReceiveDatagrams @ 0x1400F8950 (Icmpv4ReceiveDatagrams.c)
 * Callees:
 *     WfpTestNblflag @ 0x1400C5BB0 (WfpTestNblflag.c)
 *     WfpProcessInTransportStackIndication @ 0x1400C6E34 (WfpProcessInTransportStackIndication.c)
 *     WfpSliceIncrement @ 0x140111320 (WfpSliceIncrement.c)
 *     IndicateDoSAttackAudit @ 0x1401384E0 (IndicateDoSAttackAudit.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall IppInspectLocalDatagramsIn(
        int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        char a6,
        int a7,
        __int64 a8,
        int a9,
        int a10,
        KSPIN_LOCK *a11,
        __int64 a12,
        __int64 a13)
{
  __int64 v13; // r12
  unsigned int v15; // ebp
  __int64 v16; // r15
  int *v17; // r14
  int v18; // ecx
  __int64 DpcTimeCount; // rax
  __int64 v20; // rcx
  unsigned __int16 v21; // r13
  _DWORD *v22; // rax
  int v23; // eax
  char v24; // dl
  int v25; // r10d
  char v26; // bl
  _DWORD *v27; // rbx
  ULONG v28; // eax
  __int64 v29; // rcx
  __int64 v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // rcx
  int v34; // eax
  int v35; // ecx
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+B8h] [rbp-60h] BYREF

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
    v35 = v18 - 2;
    if ( v35 )
    {
      if ( v35 != 1 )
        goto LABEL_4;
      ++v17[26];
      v20 = 18LL;
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
    }
    else
    {
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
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
    DpcTimeCount = MEMORY[0xFFFFF78000000008];
  }
  *(_QWORD *)&v17[v20] = DpcTimeCount;
LABEL_4:
  if ( !a1 || a1 == 4 )
    v21 = 2;
  else
    v21 = 23;
  if ( a7 == 1 )
  {
    WfpSliceIncrement(
      *(_QWORD *)(*((_QWORD *)gPerProcessorContext + 9 * v13 + 8) + 16LL),
      *(unsigned int *)(*((_QWORD *)gPerProcessorContext + 9 * v13 + 8) + 4LL),
      *(unsigned int *)(*((_QWORD *)gPerProcessorContext + 9 * v13 + 8) + 8LL),
      MEMORY[0xFFFFF78000000008] / 0x2710uLL
    - MEMORY[0xFFFFF78000000008] / 0x2710uLL % (unsigned int)wfpHistogramTicksPerSample);
    v31 = *(_QWORD *)(*((_QWORD *)gPerProcessorContext + 9 * v13 + 8) + 16LL);
    if ( *(_DWORD *)(v31 + 8) )
      v32 = *(unsigned int *)(v31 + 4LL * *(unsigned int *)(v31 + 12) + 24);
    else
      v32 = 0LL;
    if ( (unsigned int)v32 >= gIcmpHighWaterMark && !*((_DWORD *)gPerProcessorContext + 18 * v13 + 12) )
    {
      *((_DWORD *)gPerProcessorContext + 18 * v13 + 12) = 1;
      *((_QWORD *)gPerProcessorContext + 9 * v13 + 7) = 0LL;
      IndicateDoSAttackAudit(v32, 1LL, 0LL);
    }
  }
  else
  {
    v22 = gPerProcessorContext;
    ++*((_DWORD *)gPerProcessorContext + 18 * v13 + 13);
    if ( v22[18 * v13 + 13] != 100 * (v22[18 * v13 + 13] / 0x64u) )
      goto LABEL_9;
  }
  if ( *((_DWORD *)gPerProcessorContext + 18 * v13 + 12) )
  {
    v33 = *(_QWORD *)(*((_QWORD *)gPerProcessorContext + 9 * v13 + 8) + 16LL);
    if ( *(_QWORD *)(v33 + 16) >= (unsigned __int64)(unsigned int)gIcmpLowWaterMark )
    {
      ++*((_QWORD *)gPerProcessorContext + 9 * v13 + 7);
      goto LABEL_11;
    }
    *((_DWORD *)gPerProcessorContext + 18 * v13 + 12) = 0;
    IndicateDoSAttackAudit(v33, 0LL, *((_QWORD *)gPerProcessorContext + 9 * v13 + 7));
  }
LABEL_9:
  v23 = WfpProcessInTransportStackIndication(a7, v21, 0, 0, a2, a3, a4, a5, a6, a9, 0, 0, a12, 0, a13, a8, a11, 0);
  if ( v23 == 1 )
  {
    v15 = 0;
  }
  else if ( v23 )
  {
    v34 = v23 - 2;
    if ( v34 )
    {
      if ( v34 == 1 )
        v15 = 2;
    }
    else
    {
      v15 = 3;
    }
  }
LABEL_11:
  v24 = *(_BYTE *)(a12 + 17) | 1;
  v25 = *(_DWORD *)(*(_QWORD *)(a12 + 8) + 136LL);
  if ( (v25 & 0x2000000) == 0 )
    v24 = *(_BYTE *)(a12 + 17);
  v26 = v24 | 2;
  if ( (v25 & 0x100000) == 0 )
    v26 = v24;
  if ( (unsigned int)WfpTestNblflag() )
    v26 |= 4u;
  *(_BYTE *)(a12 + 17) = v26;
  if ( a13 )
    *(_DWORD *)(a13 + 136) &= ~0x800000u;
  v27 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  switch ( *v27 )
  {
    case 1:
      memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
      KeQueryDpcWatchdogInformation(&WatchdogInformation);
      v28 = WatchdogInformation.DpcTimeCount;
      v29 = 14LL;
      v16 = 12LL;
      break;
    case 2:
      v29 = 10LL;
      v16 = 8LL;
      v28 = MEMORY[0xFFFFF78000000008];
      break;
    case 3:
      --v27[26];
      v28 = MEMORY[0xFFFFF78000000008];
      if ( !v27[26] )
        *v27 = 0;
      v29 = 20LL;
      break;
    default:
      return v15;
  }
  v27[v29] += v28 - v27[v16];
  return v15;
}
