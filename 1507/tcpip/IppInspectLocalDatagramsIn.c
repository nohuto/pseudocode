/*
 * XREFs of IppInspectLocalDatagramsIn @ 0x1C0006CF4
 * Callers:
 *     IgmpReceiveDatagrams @ 0x1C0005E30 (IgmpReceiveDatagrams.c)
 *     Icmpv6ReceiveDatagrams @ 0x1C0006700 (Icmpv6ReceiveDatagrams.c)
 *     IppDeliverListToProtocol @ 0x1C00123B0 (IppDeliverListToProtocol.c)
 *     Icmpv4ReceiveDatagrams @ 0x1C00ADE40 (Icmpv4ReceiveDatagrams.c)
 * Callees:
 *     WfpProcessInTransportStackIndication @ 0x1C0007360 (WfpProcessInTransportStackIndication.c)
 *     WfpHistogramInboundIncrement @ 0x1C00B03EC (WfpHistogramInboundIncrement.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     IndicateDoSAttackAudit @ 0x1C013E30C (IndicateDoSAttackAudit.c)
 */

__int64 __fastcall IppInspectLocalDatagramsIn(
        int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        char a6,
        int a7,
        unsigned __int8 *a8,
        int a9,
        int a10,
        __int64 a11,
        __int64 a12,
        __int64 a13)
{
  __int64 v13; // r12
  int *v15; // rbx
  int v16; // eax
  __int64 DpcTimeCount; // rax
  _DWORD *v18; // rsi
  unsigned __int16 v19; // si
  unsigned __int64 v20; // rdx
  unsigned __int64 v21; // rbx
  __int64 v22; // rbx
  unsigned int v23; // r8d
  int v24; // eax
  int v25; // eax
  unsigned int v26; // esi
  char v27; // bl
  int v28; // eax
  _DWORD *v29; // rax
  int *v30; // rbx
  int v31; // eax
  ULONG v32; // eax
  _DWORD *v33; // rcx
  int v35; // ecx
  unsigned __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // rdx
  unsigned __int64 v39; // rcx
  int v40; // eax
  _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+B8h] [rbp-31h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v45; // [rsp+D0h] [rbp-19h] BYREF

  LODWORD(v13) = HIDWORD(KeGetPcr()[1].LockArray);
  v15 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v16 = *v15;
  if ( !*v15 )
  {
    v18 = v15 + 14;
    *v15 = 3;
    memset(v15 + 14, 0, 0x30uLL);
    memset(v15 + 2, 0, 0x30uLL);
    v15[26] = 1;
LABEL_27:
    DpcTimeCount = MEMORY[0xFFFFF78000000008];
    goto LABEL_4;
  }
  if ( v16 != 1 )
  {
    if ( v16 == 2 )
    {
      v18 = v15 + 4;
    }
    else
    {
      if ( v16 != 3 )
        goto LABEL_5;
      ++v15[26];
      v18 = v15 + 14;
    }
    goto LABEL_27;
  }
  memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
  KeQueryDpcWatchdogInformation(&WatchdogInformation);
  DpcTimeCount = WatchdogInformation.DpcTimeCount;
  v18 = v15 + 8;
LABEL_4:
  *((_QWORD *)v18 + 2) = DpcTimeCount;
LABEL_5:
  if ( !a1 || a1 == 4 )
    v19 = 2;
  else
    v19 = 23;
  v20 = MEMORY[0xFFFFF78000000008] / 0x2710uLL % (unsigned int)wfpHistogramTicksPerSample;
  v21 = MEMORY[0xFFFFF78000000008] / 0x2710uLL - (unsigned int)v20;
  if ( a7 == 1
    && ((WfpHistogramInboundIncrement(
           0LL,
           MEMORY[0xFFFFF78000000008] / 0x2710uLL - (unsigned int)v20,
           (unsigned int)v13),
         v35 = a8[1] | (*a8 << 8),
         v35 == 2048)
     || v35 == 0x8000) )
  {
    WfpHistogramInboundIncrement(1LL, v21, (unsigned int)v13);
    v22 = 72 * v13;
    v36 = *(_QWORD *)(*(_QWORD *)((char *)gPerProcessorContext + v22 + 64) + 16LL)
        + ((4LL * *(unsigned int *)(*(_QWORD *)((char *)gPerProcessorContext + v22 + 64) + 4LL) + 31) & 0xFFFFFFFFFFFFFFF8uLL);
    if ( *(_DWORD *)(v36 + 8) )
      v37 = *(unsigned int *)(v36 + 4LL * *(unsigned int *)(v36 + 12) + 24);
    else
      v37 = 0LL;
    if ( (unsigned int)v37 >= icmpPingHighWaterMark && !*(_DWORD *)((char *)gPerProcessorContext + v22 + 48) )
    {
      *(_DWORD *)((char *)gPerProcessorContext + v22 + 48) = 1;
      *(_QWORD *)((char *)gPerProcessorContext + v22 + 56) = 0LL;
      IndicateDoSAttackAudit(v37, 1LL, 0LL);
    }
  }
  else
  {
    v22 = 72 * v13;
    v23 = *((_DWORD *)gPerProcessorContext + 18 * v13 + 13) + 1;
    *((_DWORD *)gPerProcessorContext + 18 * v13 + 13) = v23;
    if ( v23 != 100 * (v23 / 0x64) )
    {
LABEL_10:
      v24 = WfpProcessInTransportStackIndication(a7, v19, 0, 0, a2, a3, a4, a5, a6, a9, 0, 0, a12);
      goto LABEL_11;
    }
  }
  if ( !*(_DWORD *)((char *)gPerProcessorContext + v22 + 48) )
    goto LABEL_10;
  v38 = *(_QWORD *)((char *)gPerProcessorContext + v22 + 64);
  v39 = (4LL * *(unsigned int *)(v38 + 4) + 31) & 0xFFFFFFFFFFFFFFF8uLL;
  if ( *(_QWORD *)(v39 + *(_QWORD *)(v38 + 16) + 16) < (unsigned __int64)(unsigned int)icmpPingLowWaterMark )
  {
    *(_DWORD *)((char *)gPerProcessorContext + v22 + 48) = 0;
    IndicateDoSAttackAudit(v39, 0LL, *(_QWORD *)((char *)gPerProcessorContext + v22 + 56));
    goto LABEL_10;
  }
  ++*(_QWORD *)((char *)gPerProcessorContext + v22 + 56);
  v24 = 0;
LABEL_11:
  if ( !v24 )
    goto LABEL_35;
  v25 = v24 - 1;
  if ( !v25 )
  {
    v26 = 0;
    goto LABEL_14;
  }
  v40 = v25 - 1;
  if ( v40 )
  {
    if ( v40 == 1 )
    {
      v26 = 2;
      goto LABEL_14;
    }
LABEL_35:
    v26 = 1;
    goto LABEL_14;
  }
  v26 = 3;
LABEL_14:
  v27 = *(_BYTE *)(a12 + 17);
  v28 = *(_DWORD *)(*(_QWORD *)(a12 + 8) + 136LL);
  if ( (v28 & 0x2000000) != 0 )
    v27 |= 1u;
  if ( (v28 & 0x100000) != 0 )
    v27 |= 2u;
  v29 = (_DWORD *)WfpNblInfoGet();
  if ( v29 && (*v29 & 1) != 0 )
    v27 |= 4u;
  *(_BYTE *)(a12 + 17) = v27;
  if ( a13 )
    *(_DWORD *)(a13 + 136) &= ~0x800000u;
  v30 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v31 = *v30;
  if ( *v30 == 1 )
  {
    memset(&v45, 0, sizeof(v45));
    KeQueryDpcWatchdogInformation(&v45);
    v32 = v45.DpcTimeCount;
    v33 = v30 + 8;
  }
  else if ( v31 == 2 )
  {
    v33 = v30 + 4;
    v32 = MEMORY[0xFFFFF78000000008];
  }
  else
  {
    if ( v31 != 3 )
      return v26;
    --v30[26];
    v33 = v30 + 14;
    v32 = MEMORY[0xFFFFF78000000008];
    if ( !v30[26] )
      *v30 = 0;
  }
  v33[6] += v32 - v33[4];
  return v26;
}
