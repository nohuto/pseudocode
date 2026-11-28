/*
 * XREFs of NtfsWriteZerosToPages @ 0x1400C4FD4
 * Callers:
 *     NtfsWriteZerosToPagesWorker @ 0x1400C5350 (NtfsWriteZerosToPagesWorker.c)
 *     NtfsZeroDaxRange @ 0x1400C5454 (NtfsZeroDaxRange.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1400073C0 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     McTemplateU0_EtwWriteTransfer @ 0x14002F860 (McTemplateU0_EtwWriteTransfer.c)
 *     McTemplateU0pp_EtwWriteTransfer @ 0x14003F140 (McTemplateU0pp_EtwWriteTransfer.c)
 *     McTemplateU0di_EtwWriteTransfer @ 0x140043FF8 (McTemplateU0di_EtwWriteTransfer.c)
 *     McTemplateU0diiiii_EtwWriteTransfer @ 0x1400440F8 (McTemplateU0diiiii_EtwWriteTransfer.c)
 *     McTemplateU0piipdiid_EtwWriteTransfer @ 0x140044280 (McTemplateU0piipdiid_EtwWriteTransfer.c)
 */

NTSTATUS __fastcall NtfsWriteZerosToPages(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int *a5,
        int *a6,
        __int64 *a7)
{
  __int64 v7; // r14
  __int64 v11; // rcx
  __int64 v12; // r12
  unsigned int *v13; // r8
  __int64 v14; // rdx
  unsigned int v15; // esi
  __int64 v16; // rbx
  __int64 v17; // rdx
  _DWORD *v18; // r14
  __int64 v19; // rbx
  signed __int64 v20; // rsi
  __int64 v21; // rcx
  void *v22; // rbx
  NTSTATUS result; // eax
  __int64 v24; // [rsp+50h] [rbp-58h]
  __int64 v25; // [rsp+58h] [rbp-50h]
  unsigned int v26; // [rsp+B0h] [rbp+8h]
  int v27; // [rsp+C0h] [rbp+18h]
  __int64 v28; // [rsp+C8h] [rbp+20h]

  v28 = a4;
  v7 = a4;
  if ( a3 < *a7 )
    MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"StartingZero >= *ExtentsDescriptorStartOffset");
  v11 = *a7;
  v12 = a3 - *a7;
  v13 = a5;
  v14 = a5[1];
  if ( (unsigned int)v14 >= *a5 )
    v14 = *a5;
  v27 = v14;
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x1000) != 0 )
  {
    McTemplateU0piipdiid_EtwWriteTransfer((unsigned int)*a6, v14, a2, a3, v7, a5, *a6, v11, v12, v14);
    v13 = a5;
    LODWORD(v14) = v27;
  }
  v15 = *a6;
  v16 = *a7;
  while ( 1 )
  {
    v24 = v16;
    v26 = v15;
    if ( v15 >= (unsigned int)v14 )
      break;
    v11 = *(_QWORD *)&v13[4 * v15 + 4] << 12;
    v25 = v11;
    v18 = (_DWORD *)(a1 + 16);
    if ( (!a1 || (*v18 & 0x100000LL) == 0)
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x1000) != 0 )
    {
      v17 = *(_QWORD *)&v13[4 * v15 + 4];
      McTemplateU0diiiii_EtwWriteTransfer(v11, v17, v15, *(_QWORD *)&v13[4 * v15 + 2], v17, v11, v12, v16);
      v11 = v25;
      v13 = a5;
    }
    if ( v12 <= 0 )
    {
      v19 = *(_QWORD *)&v13[4 * v15 + 2] << 12;
      v20 = v11;
    }
    else
    {
      if ( v12 >= v11 )
      {
        v12 -= v11;
        if ( (!a1 || (*v18 & 0x100000LL) == 0)
          && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x1000) != 0 )
        {
          McTemplateU0_EtwWriteTransfer(v11, &cachesup_c2282);
          v11 = v25;
        }
        v7 = v28;
        goto LABEL_22;
      }
      v19 = v12 + (*(_QWORD *)&v13[4 * v15 + 2] << 12);
      v20 = v11 - v12;
      v12 = 0LL;
    }
    v21 = v28;
    if ( v20 > v28 )
    {
      if ( (!a1 || (*v18 & 0x100000LL) == 0)
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x1000) != 0 )
      {
        McTemplateU0pp_EtwWriteTransfer(v28, &cachesup_c2303, v20, v28);
        v21 = v28;
      }
      v20 = v21;
      v18 = (_DWORD *)(a1 + 16);
    }
    if ( (!a1 || (*v18 & 0x100000LL) == 0)
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x1000) != 0 )
    {
      McTemplateU0pp_EtwWriteTransfer(v21, &cachesup_c2313, v19, v20);
    }
    v22 = (void *)MmMapIoSpaceEx(v19, v20, 4LL);
    if ( !v22 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x5091Fu);
      NtfsRaiseStatusInternal(a1, 3221225626LL, 0LL, 0LL, 330015LL);
    }
    RtlFillNonVolatileMemory(*(PVOID *)(*(_QWORD *)(*(_QWORD *)(a1 + 104) + 1432LL) + 32LL), v22, v20, 0, 3u);
    MmUnmapIoSpace(v22, v20);
    v7 = v28 - v20;
    v28 = v7;
    v15 = v26;
    if ( v7 <= 0 )
    {
      v16 = v24;
      break;
    }
    v11 = v25;
LABEL_22:
    ++v15;
    v16 = v11 + v24;
    v13 = a5;
    LODWORD(v14) = v27;
  }
  if ( v7 )
    MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"ByteCount == 0");
  *a6 = v15;
  result = (int)a7;
  *a7 = v16;
  if ( !a1 || (result = *(_DWORD *)(a1 + 16), (result & 0x100000) == 0) )
  {
    if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x1000) != 0 )
      return McTemplateU0di_EtwWriteTransfer(v11, &cachesup_c2379, *a6, v16);
  }
  return result;
}
