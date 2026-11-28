/*
 * XREFs of NtfsFsdWrite @ 0x1C00155C0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsProcessException @ 0x1C0001B90 (NtfsProcessException.c)
 *     NtfsFreeIoContext @ 0x1C0004AF8 (NtfsFreeIoContext.c)
 *     NtfsInitializeIrpContext @ 0x1C000E260 (NtfsInitializeIrpContext.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000E5A0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsCommonWrite @ 0x1C0015A30 (NtfsCommonWrite.c)
 *     NtfsExceptionFilter @ 0x1C001E518 (NtfsExceptionFilter.c)
 *     NtfsSetTopLevelWithoutIrpContext @ 0x1C00219B4 (NtfsSetTopLevelWithoutIrpContext.c)
 *     NtfsRestoreTopLevelIrpWithoutContext @ 0x1C00219DC (NtfsRestoreTopLevelIrpWithoutContext.c)
 *     NtfsPagingFileIo @ 0x1C0024B44 (NtfsPagingFileIo.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01031B4 (NtfsCheckpointForLogFileFull.c)
 *     NtfsCompleteMdl @ 0x1C0165F14 (NtfsCompleteMdl.c)
 */

__int64 __fastcall NtfsFsdWrite(__int64 a1, __int64 a2)
{
  int v3; // edi
  _BYTE *v4; // rsi
  bool v5; // r13
  bool v6; // r12
  ULONG_PTR TopLevelIrp; // r14
  __int64 v8; // r13
  int v9; // ecx
  BOOLEAN IsOperationSynchronous; // al
  __int64 v11; // rax
  unsigned __int32 v12; // eax
  char v13; // di
  void *v15; // rsp
  __int64 v16; // rax
  int v17; // eax
  _BYTE v18[512]; // [rsp+0h] [rbp-230h] BYREF
  char v19; // [rsp+230h] [rbp+0h]
  unsigned __int32 v20; // [rsp+234h] [rbp+4h]
  ULONG_PTR BugCheckParameter2; // [rsp+238h] [rbp+8h] BYREF
  int v22; // [rsp+240h] [rbp+10h]
  _QWORD v23[6]; // [rsp+248h] [rbp+18h] BYREF
  void *v24[2]; // [rsp+278h] [rbp+48h] BYREF

  memset(v23, 0, 40);
  v3 = 0;
  v4 = 0LL;
  BugCheckParameter2 = 0LL;
  v22 = 0;
  v19 = 0;
  v5 = 1;
  v6 = 0;
  TopLevelIrp = (ULONG_PTR)IoGetTopLevelIrp();
  if ( IoWithinStackLimits(TopLevelIrp, 0x28uLL) && (TopLevelIrp & 3) == 0 )
    v6 = *(_DWORD *)(TopLevelIrp + 4) == 1397118030;
  if ( TopLevelIrp )
  {
    if ( TopLevelIrp > 0xFFFF )
    {
      if ( v6 )
      {
        v16 = *(_QWORD *)(TopLevelIrp + 32);
        if ( !v16 || (*(_DWORD *)(v16 + 4) & 0x200) == 0 )
          goto LABEL_6;
      }
      v5 = TopLevelIrp != 2147483650;
    }
    else
    {
      v5 = 0;
    }
  }
  HIDWORD(v23[0]) = 0;
  v23[3] = TopLevelIrp;
  v23[4] = 0LL;
  LOBYTE(v23[0]) = v5;
  BYTE3(v23[0]) = 0;
  if ( v6 )
  {
    *(_OWORD *)&v23[1] = *(_OWORD *)(TopLevelIrp + 8);
    BYTE1(v23[0]) = 1;
    BYTE2(v23[0]) = *(_BYTE *)(TopLevelIrp + 2);
  }
  else
  {
    *(_OWORD *)&v23[1] = 0LL;
    *(_WORD *)((char *)v23 + 1) = 0;
  }
  TopLevelIrp = (ULONG_PTR)v23;
LABEL_6:
  v23[5] = TopLevelIrp;
  v8 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL) + 24LL);
  v24[1] = (void *)v8;
  if ( !v8 )
  {
LABEL_9:
    if ( IoIsOperationSynchronous((PIRP)a2) && (*(_DWORD *)(a2 + 16) & 2) != 0 )
    {
      v15 = alloca(560LL);
      v4 = v18;
      BugCheckParameter2 = (ULONG_PTR)v18;
      v24[0] = v18;
      v3 = NtfsInitializeIrpContext(a2, 1, 0, v24);
      if ( !v3 )
        *((_WORD *)v24[0] + 1) = 560;
      v20 = v3;
    }
    else
    {
      IsOperationSynchronous = IoIsOperationSynchronous((PIRP)a2);
      v3 = NtfsInitializeIrpContext(a2, IsOperationSynchronous, 0, (void **)&BugCheckParameter2);
      v20 = v3;
      v4 = (_BYTE *)BugCheckParameter2;
    }
    if ( v3 < 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, v20, 2490755LL);
      NtfsExtendedCompleteRequestInternal(0LL, a2, v20, 1u, 0);
      return v20;
    }
    if ( (v4[25] & 6) == 2 )
      *(_QWORD *)(a2 + 8) = 0LL;
    KeEnterCriticalRegion();
    v11 = *(_QWORD *)(TopLevelIrp + 32);
    if ( v11 )
    {
      v17 = *(_DWORD *)(v11 + 396);
    }
    else
    {
      *(_DWORD *)(TopLevelIrp + 4) = 1397118030;
      *(_QWORD *)(TopLevelIrp + 32) = v4;
      *((_DWORD *)v4 + 2) |= 0x100000u;
      IoSetTopLevelIrp((PIRP)TopLevelIrp);
      if ( !*(_BYTE *)(TopLevelIrp + 1) )
      {
LABEL_17:
        *((_DWORD *)v4 + 98) &= ~0x400u;
        *((_DWORD *)v4 + 99) |= *((_DWORD *)v4 + 98);
        *((_QWORD *)v4 + 13) = *(_QWORD *)(TopLevelIrp + 32);
        goto LABEL_18;
      }
      v17 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(TopLevelIrp + 24) + 32LL) + 396LL);
    }
    *((_DWORD *)v4 + 98) |= v17;
    goto LABEL_17;
  }
  v9 = *(_DWORD *)(*(_QWORD *)(v8 + 168) + 4LL);
  if ( (v9 & 4) == 0 || (*(_DWORD *)(v8 + 184) & 0x10) == 0 )
  {
    v19 = 0;
    goto LABEL_9;
  }
  v19 = 1;
  if ( (v9 & 1) != 0 )
  {
    v3 = -1073741533;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 2490777LL);
    NtfsExtendedCompleteRequestInternal(0LL, a2, -1073741533, 1u, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 2490778LL);
  }
  else
  {
    KeEnterCriticalRegion();
LABEL_18:
    while ( !v19 )
    {
      if ( v3 == -1073741432 )
      {
        NtfsCheckpointForLogFileFull(v4);
      }
      else if ( v3 == 871 )
      {
        *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) &= ~1u;
        v20 = KeWaitForSingleObject((PVOID)(*((_QWORD *)v4 + 21) + 8LL), Executive, 0, 0, 0LL);
        NtfsFreeIoContext((__int64)v4);
        v3 = *(_DWORD *)(a2 + 48);
        v20 = v3;
        if ( v3 < 0 )
        {
          v3 = v20;
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(BugCheckParameter2, v20, 2490849LL);
          NtfsExtendedCompleteRequestInternal(BugCheckParameter2, a2, v3, 1u, 0);
          goto LABEL_42;
        }
      }
      if ( v4 )
        NtfsPreRequestProcessingExtend((__int64)v4, v3);
      if ( (v4[25] & 4) != 0 )
        v12 = NtfsCompleteMdl(v4, a2);
      else
        v12 = NtfsCommonWrite((int)v4, a2);
      v20 = v12;
      v3 = v12;
      ++v22;
      if ( v12 != -1073741608 && v12 != -1073741432 && v12 != 871 || (_QWORD *)TopLevelIrp != v23 )
        goto LABEL_42;
    }
    if ( (_QWORD *)TopLevelIrp == v23 )
      v13 = 0;
    else
      v13 = NtfsSetTopLevelWithoutIrpContext(TopLevelIrp);
    NtfsPagingFileIo(a2, v8);
    if ( v13 )
      NtfsRestoreTopLevelIrpWithoutContext();
    v3 = 259;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 259LL, 2490806LL);
    v20 = 259;
LABEL_42:
    KeLeaveCriticalRegion();
  }
  return (unsigned int)v3;
}
