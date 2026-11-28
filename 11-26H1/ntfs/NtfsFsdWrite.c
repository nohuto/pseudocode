/*
 * XREFs of NtfsFsdWrite @ 0x140017F10
 * Callers:
 *     <none>
 * Callees:
 *     NtfsProcessException @ 0x140002350 (NtfsProcessException.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSetTopLevelWithoutIrpContext @ 0x140016958 (NtfsSetTopLevelWithoutIrpContext.c)
 *     NtfsPagingFileIoOnNewStack @ 0x14001698C (NtfsPagingFileIoOnNewStack.c)
 *     NtfsRestoreTopLevelIrpWithoutContext @ 0x1400169E4 (NtfsRestoreTopLevelIrpWithoutContext.c)
 *     NtfsCommonWriteOnNewStack @ 0x140016A1C (NtfsCommonWriteOnNewStack.c)
 *     NtfsFreeIoContext @ 0x140016D10 (NtfsFreeIoContext.c)
 *     NtfsPagingFileIo @ 0x140016E90 (NtfsPagingFileIo.c)
 *     NtfsInitializeIrpContextInternal @ 0x140018490 (NtfsInitializeIrpContextInternal.c)
 *     NtfsInitializeTopLevelIrp @ 0x1400188B0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsPreRequestProcessingExtend @ 0x140019110 (NtfsPreRequestProcessingExtend.c)
 *     NtfsExceptionFilter @ 0x140024D00 (NtfsExceptionFilter.c)
 *     NtfsCommonWrite @ 0x140026524 (NtfsCommonWrite.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsCheckpointForLogFileFull @ 0x14014BBA0 (NtfsCheckpointForLogFileFull.c)
 *     NtfsCompleteMdl @ 0x140225604 (NtfsCompleteMdl.c)
 *     NtfsWaitForOplockCompletionEvent @ 0x140263C58 (NtfsWaitForOplockCompletionEvent.c)
 */

__int64 __fastcall NtfsFsdWrite(__int64 a1, __int64 a2)
{
  unsigned int v3; // edi
  _DWORD *v4; // rbx
  _DWORD *v5; // r15
  __int64 v6; // rdx
  unsigned __int64 v7; // r8
  __int64 v8; // rcx
  __int64 v9; // r14
  __int64 v10; // rsi
  char v11; // al
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rax
  int v15; // eax
  unsigned int v16; // eax
  unsigned __int64 v17; // r14
  unsigned int v18; // eax
  __int64 v19; // r9
  char v20; // bl
  int v22; // eax
  void *v23; // rsp
  _DWORD v24[164]; // [rsp+0h] [rbp-290h] BYREF
  char v25; // [rsp+290h] [rbp+0h]
  int v26; // [rsp+294h] [rbp+4h]
  unsigned __int64 v27; // [rsp+298h] [rbp+8h] BYREF
  int v28; // [rsp+2A0h] [rbp+10h] BYREF
  unsigned int v29; // [rsp+2A4h] [rbp+14h]
  ULONG_PTR BugCheckParameter2; // [rsp+2A8h] [rbp+18h]
  unsigned __int64 v31; // [rsp+2B0h] [rbp+20h]
  unsigned __int64 v32; // [rsp+2B8h] [rbp+28h] BYREF
  __int64 v33; // [rsp+2C0h] [rbp+30h]
  unsigned __int64 HighLimit; // [rsp+2C8h] [rbp+38h] BYREF
  unsigned __int64 LowLimit; // [rsp+2D0h] [rbp+40h] BYREF
  _DWORD *v36; // [rsp+2D8h] [rbp+48h]
  __int64 v37; // [rsp+2E0h] [rbp+50h]
  __int64 v38; // [rsp+2E8h] [rbp+58h]
  unsigned __int64 v39; // [rsp+2F0h] [rbp+60h]
  unsigned __int64 v40; // [rsp+2F8h] [rbp+68h]
  _OWORD v41[2]; // [rsp+300h] [rbp+70h] BYREF
  __int64 v42; // [rsp+320h] [rbp+90h]

  v37 = a2;
  memset(v41, 0, sizeof(v41));
  v42 = 0LL;
  v3 = 0;
  v4 = 0LL;
  BugCheckParameter2 = 0LL;
  v25 = 0;
  LOWORD(v29) = 0;
  v28 = 0;
  v5 = 0LL;
  v36 = 0LL;
  v6 = a2 + 184;
  v33 = v6;
  v7 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v6 + 48LL) + 24LL);
  v31 = v7;
  v39 = v7;
  if ( v7 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(v7 + 184) + 4LL) & 4) == 0
      || (v22 = *(_DWORD *)(v7 + 200), v25 = 1, (v22 & 0x10) == 0) )
    {
      v25 = 0;
    }
  }
  v8 = *(_QWORD *)(*(_QWORD *)v6 + 40LL);
  v9 = v8 + 384;
  if ( *(_WORD *)(v8 + 2) < 0x33C0u )
    v9 = 0LL;
  v10 = NtfsInitializeTopLevelIrp(v41, 0LL, v9);
  v38 = v10;
  if ( !v25 )
  {
    IoIsOperationSynchronous((PIRP)a2);
    v3 = NtfsInitializeIrpContextInternal((PIRP)a2);
    v27 = 12288LL;
    if ( v3 == -1073741670
      && (v27 = 12288LL, IoIsOperationSynchronous((PIRP)a2))
      && (v27 = 12288LL, (*(_DWORD *)(a2 + 16) & 2) != 0)
      && (v27 = 12288LL, *(_DWORD *)(*(_QWORD *)v33 + 8LL) <= 0x1000u) )
    {
      v23 = alloca(656LL);
      v4 = v24;
      BugCheckParameter2 = (ULONG_PTR)v24;
      v27 = (unsigned __int64)v24;
      memset(v24, 0, sizeof(v24));
      v3 = NtfsInitializeIrpContextInternal((PIRP)a2);
      if ( !v3 )
        *(_WORD *)(v27 + 2) = 656;
      v27 = 12944LL;
    }
    else
    {
      v4 = (_DWORD *)BugCheckParameter2;
    }
    if ( (v3 & 0x80000000) != 0 )
    {
      if ( NtfsStatusDebugFlags
        && v3 < 0xFFFFFFED
        && v3 != -1073741802
        && v3 != -1073741807
        && v3 + 2147483643 > 1
        && v3 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v3, 0x260328u);
      }
      NtfsExtendedCompleteRequestInternal(0LL, a2, v3, a2 != 0, (v3 & 0x80000000) == 0);
      return v3;
    }
    v11 = *((_BYTE *)v4 + 33);
    if ( (v11 & 2) != 0 && (v11 & 4) == 0 )
      *(_QWORD *)(a2 + 8) = 0LL;
    KeEnterCriticalRegion();
    v14 = *(_QWORD *)(v10 + 32);
    if ( !v14 )
    {
      *(_DWORD *)(v10 + 4) = 1397118030;
      *(_QWORD *)(v10 + 32) = v4;
      v4[3] |= 0x100000u;
      IoSetTopLevelIrp((PIRP)v10);
      if ( !*(_BYTE *)(v10 + 1) )
      {
        v15 = v4[108];
        goto LABEL_15;
      }
      v14 = *(_QWORD *)(*(_QWORD *)(v10 + 24) + 32LL);
    }
    v15 = v4[108] | *(_DWORD *)(v14 + 436);
LABEL_15:
    v16 = v15 & 0xFFFFFBFF;
    v4[108] = v16;
    v4[109] |= v16;
    *((_QWORD *)v4 + 18) = *(_QWORD *)(v10 + 32);
    if ( *(_BYTE *)(v9 + 10496) )
      *((LARGE_INTEGER *)v4 + 62) = KeQueryPerformanceCounter(0LL);
    v17 = v27;
LABEL_18:
    v40 = v17;
    while ( !v25 )
    {
      if ( v3 == -1073741432 )
      {
        NtfsCheckpointForLogFileFull(v4);
      }
      else if ( v3 == 871 )
      {
        *(_BYTE *)(*(_QWORD *)v33 + 3LL) &= ~1u;
        v19 = *((_QWORD *)v4 + 26) + 8LL;
        v24[162] = 0;
        NtfsWaitForOplockCompletionEvent(v12, a2, v13, v19);
        v26 = 0;
        NtfsFreeIoContext((__int64)v4);
        v3 = *(_DWORD *)(a2 + 48);
        v26 = v3;
        if ( (v3 & 0x80000000) != 0 )
        {
          if ( NtfsStatusDebugFlags
            && v3 < 0xFFFFFFED
            && v3 != -1073741802
            && v3 != -1073741807
            && v3 + 2147483643 > 1
            && v3 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal((__int64)v4, v3, 0x2603A7u);
          }
          NtfsExtendedCompleteRequestInternal((__int64)v4, a2, v3, v37 != 0, 0);
          goto LABEL_53;
        }
      }
      else if ( (unsigned __int8)CcIsCacheManagerCallbackNeeded(v3) )
      {
        v28 = 8;
        v29 = v3;
        CcErrorCallbackRoutine(&v28);
      }
      if ( v4 )
        NtfsPreRequestProcessingExtend(v4, v3);
      if ( (*((_BYTE *)v4 + 33) & 4) != 0 )
      {
        v18 = NtfsCompleteMdl(v4, a2);
      }
      else
      {
        if ( !v5 )
        {
          v5 = &v24[140];
          v36 = &v24[140];
        }
        HighLimit = 0LL;
        LowLimit = 0LL;
        IoGetStackLimits(&LowLimit, &HighLimit);
        if ( (unsigned __int64)&HighLimit - LowLimit <= v17 )
          v18 = NtfsCommonWriteOnNewStack((__int64)v4, a2, (__int64)v5, v31);
        else
          v18 = NtfsCommonWrite((int)v4, a2);
      }
      v3 = v18;
      v26 = v18;
      if ( !v18
        || v18 != 871
        && v18 != -1073741608
        && v18 != -1073741432
        && !(unsigned __int8)CcIsCacheManagerCallbackNeeded(v18)
        || (_OWORD *)v10 != v41 )
      {
        goto LABEL_53;
      }
    }
    if ( (_OWORD *)v10 == v41 )
      v20 = 0;
    else
      v20 = NtfsSetTopLevelWithoutIrpContext(v10);
    v32 = 0LL;
    v27 = 0LL;
    IoGetStackLimits(&v27, &v32);
    if ( (unsigned __int64)&v32 - v27 <= 0x2000 )
      NtfsPagingFileIoOnNewStack(a2, v31);
    else
      NtfsPagingFileIo(a2, v31);
    if ( v20 )
      NtfsRestoreTopLevelIrpWithoutContext();
    v3 = 259;
    v26 = 259;
LABEL_53:
    KeLeaveCriticalRegion();
    return v3;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(v31 + 184) + 4LL) & 1) == 0 )
  {
    KeEnterCriticalRegion();
    v17 = 12288LL;
    goto LABEL_18;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 0x26034Eu);
  NtfsExtendedCompleteRequestInternal(0LL, a2, -1073741533, a2 != 0, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 0x26034Fu);
  return 3221225763LL;
}
