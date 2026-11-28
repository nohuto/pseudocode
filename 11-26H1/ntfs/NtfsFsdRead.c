/*
 * XREFs of NtfsFsdRead @ 0x140018A80
 * Callers:
 *     <none>
 * Callees:
 *     NtfsProcessException @ 0x140002350 (NtfsProcessException.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPagingFileIoOnNewStack @ 0x14001698C (NtfsPagingFileIoOnNewStack.c)
 *     NtfsPagingFileIo @ 0x140016E90 (NtfsPagingFileIo.c)
 *     NtfsInitializeIrpContextInternal @ 0x140018490 (NtfsInitializeIrpContextInternal.c)
 *     NtfsInitializeTopLevelIrp @ 0x1400188B0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsPreRequestProcessingExtend @ 0x140019110 (NtfsPreRequestProcessingExtend.c)
 *     NtfsCommonRead @ 0x140019640 (NtfsCommonRead.c)
 *     NtfsExceptionFilter @ 0x140024D00 (NtfsExceptionFilter.c)
 *     NtfsCommonReadOnNewStack @ 0x1400351EC (NtfsCommonReadOnNewStack.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsCheckpointForLogFileFull @ 0x14014BBA0 (NtfsCheckpointForLogFileFull.c)
 *     NtfsCompleteMdl @ 0x140225604 (NtfsCompleteMdl.c)
 */

__int64 __fastcall NtfsFsdRead(__int64 a1, __int64 a2)
{
  _DWORD *v3; // r15
  __int64 v4; // rcx
  int v5; // eax
  unsigned __int64 v6; // rdi
  __int64 v7; // rax
  bool v8; // bl
  ULONG_PTR v9; // r14
  BOOLEAN IsOperationSynchronous; // al
  unsigned int v11; // ebx
  __int64 v12; // rdx
  ULONG_PTR v13; // rsi
  int v14; // edx
  int v15; // edx
  unsigned int v16; // edx
  PIRP TopLevelIrp; // rax
  void *v19; // rsp
  __int64 v20; // [rsp-30h] [rbp-260h] BYREF
  _DWORD v21[140]; // [rsp+0h] [rbp-230h] BYREF
  int v22; // [rsp+230h] [rbp+0h]
  ULONG_PTR BugCheckParameter2; // [rsp+238h] [rbp+8h] BYREF
  int v24; // [rsp+240h] [rbp+10h] BYREF
  unsigned int v25; // [rsp+244h] [rbp+14h]
  unsigned __int64 LowLimit; // [rsp+248h] [rbp+18h] BYREF
  unsigned __int64 HighLimit; // [rsp+250h] [rbp+20h] BYREF
  _DWORD *v28; // [rsp+258h] [rbp+28h]
  unsigned __int64 v29; // [rsp+260h] [rbp+30h] BYREF
  __int64 v30; // [rsp+268h] [rbp+38h]
  unsigned __int64 v31; // [rsp+270h] [rbp+40h]
  _OWORD v32[2]; // [rsp+278h] [rbp+48h] BYREF
  __int64 v33; // [rsp+298h] [rbp+68h]

  v30 = a2;
  memset(v32, 0, sizeof(v32));
  v33 = 0LL;
  BugCheckParameter2 = 0LL;
  LOWORD(v25) = 0;
  v24 = 0;
  v3 = 0LL;
  v28 = 0LL;
  v4 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL);
  v5 = 1;
  v6 = *(_QWORD *)(v4 + 24);
  if ( v6 )
  {
    v7 = *(_QWORD *)(v4 + 32);
    if ( !v7 )
      goto LABEL_6;
    v5 = *(unsigned __int8 *)(v7 + 88);
  }
  if ( ((v5 - 2) & 0xFFFFFFFC) != 0 || v5 == 3 )
    v6 = 0LL;
LABEL_6:
  v31 = v6;
  if ( !v6 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, 0x1C02B5u);
    NtfsExtendedCompleteRequestInternal(0LL, a2, -1073741808, a2 != 0, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, 0x1C02B6u);
    return 3221225488LL;
  }
  v8 = (*(_DWORD *)(*(_QWORD *)(v6 + 184) + 4LL) & 4) != 0 && (*(_DWORD *)(v6 + 200) & 0x10) != 0;
  v9 = NtfsInitializeTopLevelIrp((__int64)v32, 2 * (*(_BYTE *)(a2 + 16) & 2u), *(_QWORD *)(v6 + 192));
  if ( v8 )
  {
    KeEnterCriticalRegion();
    if ( (_OWORD *)v9 == v32 && !*(_QWORD *)(v9 + 32) )
    {
      *(_BYTE *)(v9 + 2) = 1;
      *(_DWORD *)(v9 + 4) = 1397118030;
      IoSetTopLevelIrp((PIRP)v9);
    }
    v29 = 0LL;
    LowLimit = 0LL;
    IoGetStackLimits(&LowLimit, &v29);
    if ( (unsigned __int64)&v29 - LowLimit <= 0x2000 )
      NtfsPagingFileIoOnNewStack(a2, v6);
    else
      NtfsPagingFileIo(a2, v6);
    if ( (_OWORD *)v9 == v32 )
    {
      TopLevelIrp = IoGetTopLevelIrp();
      *((_BYTE *)TopLevelIrp + 2) = 0;
      *((_DWORD *)TopLevelIrp + 1) = 0;
      *((_QWORD *)TopLevelIrp + 4) = 0LL;
      IoSetTopLevelIrp(*((PIRP *)TopLevelIrp + 3));
    }
    KeLeaveCriticalRegion();
    return 259LL;
  }
  IsOperationSynchronous = IoIsOperationSynchronous((PIRP)a2);
  v11 = NtfsInitializeIrpContextInternal((_IRP *)a2, IsOperationSynchronous, 0, (__int64 *)&BugCheckParameter2);
  if ( v11 == -1073741670
    && IoIsOperationSynchronous((PIRP)a2)
    && (*(_DWORD *)(a2 + 16) & 2) != 0
    && *(_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL) <= 0x1000u )
  {
    v19 = alloca(560LL);
    BugCheckParameter2 = (ULONG_PTR)v21;
    if ( &v20 != (__int64 *)-48LL )
      memset(v21, 0, 0x228uLL);
    v11 = NtfsInitializeIrpContextInternal((_IRP *)a2, 1, 0, (__int64 *)&BugCheckParameter2);
  }
  if ( (v11 & 0x80000000) != 0 )
  {
    if ( NtfsStatusDebugFlags
      && v11 < 0xFFFFFFED
      && v11 != -1073741802
      && v11 != -1073741807
      && v11 + 2147483643 > 1
      && v11 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v11, 0x1C02D8u);
    }
    NtfsExtendedCompleteRequestInternal(0LL, a2, v11, a2 != 0, (v11 & 0x80000000) == 0);
    return v11;
  }
  KeEnterCriticalRegion();
  v12 = *(_QWORD *)(v9 + 32);
  v13 = BugCheckParameter2;
  if ( v12 )
  {
    v14 = *(_DWORD *)(v12 + 436);
    goto LABEL_15;
  }
  *(_DWORD *)(v9 + 4) = 1397118030;
  *(_QWORD *)(v9 + 32) = v13;
  *(_DWORD *)(v13 + 12) |= 0x100000u;
  IoSetTopLevelIrp((PIRP)v9);
  if ( *(_BYTE *)(v9 + 1) )
  {
    v14 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 24) + 32LL) + 436LL);
LABEL_15:
    v15 = *(_DWORD *)(v13 + 432) | v14;
    goto LABEL_16;
  }
  v15 = *(_DWORD *)(v13 + 432);
LABEL_16:
  v16 = v15 & 0xFFFFFBFF;
  *(_DWORD *)(v13 + 432) = v16;
  *(_DWORD *)(v13 + 436) |= v16;
  *(_QWORD *)(v13 + 144) = *(_QWORD *)(v9 + 32);
  if ( *(_BYTE *)(*(_QWORD *)(v6 + 192) + 10496LL) )
    *(LARGE_INTEGER *)(v13 + 496) = KeQueryPerformanceCounter(0LL);
  while ( 1 )
  {
    if ( v11 == -1073741432 )
    {
      NtfsCheckpointForLogFileFull(v13);
    }
    else if ( (unsigned __int8)CcIsCacheManagerCallbackNeeded(v11) )
    {
      v24 = 8;
      v25 = v11;
      CcErrorCallbackRoutine(&v24);
    }
    if ( !v13 )
      goto LABEL_36;
    NtfsPreRequestProcessingExtend(v13, v11);
    if ( (*(_BYTE *)(v13 + 33) & 4) == 0 )
    {
      if ( !v3 )
      {
        v3 = &v21[116];
        v28 = &v21[116];
      }
      HighLimit = 0LL;
      LowLimit = 0LL;
      IoGetStackLimits(&LowLimit, &HighLimit);
      if ( (unsigned __int64)&HighLimit - LowLimit <= 0x3000 )
        v22 = NtfsCommonReadOnNewStack(v13, a2, v3, v6);
      else
        v22 = NtfsCommonRead(v13, a2, v3);
      v11 = v22;
      goto LABEL_36;
    }
    v11 = NtfsCompleteMdl(v13, a2);
    v22 = v11;
    if ( (*(_DWORD *)(v6 + 512) & 0x1000000) != 0 )
      break;
LABEL_36:
    if ( !v11 || v11 != -1073741608 && v11 != -1073741432 && !(unsigned __int8)CcIsCacheManagerCallbackNeeded(v11) )
      goto LABEL_37;
  }
  v11 = -1073741816;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(v13, 0xC0000008, 0x1C034Fu);
  NtfsExtendedCompleteRequestInternal(v13, a2, -1073741816, v30 != 0, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000008, 0x1C0350u);
  v22 = -1073741816;
LABEL_37:
  KeLeaveCriticalRegion();
  return v11;
}
