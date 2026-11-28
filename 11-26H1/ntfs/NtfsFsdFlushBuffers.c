/*
 * XREFs of NtfsFsdFlushBuffers @ 0x1402146A0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsProcessException @ 0x140002350 (NtfsProcessException.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1400168C0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeIrpContextInternal @ 0x140018490 (NtfsInitializeIrpContextInternal.c)
 *     NtfsInitializeTopLevelIrp @ 0x1400188B0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsPreRequestProcessingExtend @ 0x140019110 (NtfsPreRequestProcessingExtend.c)
 *     NtfsGetVcbFromIrp @ 0x14001E520 (NtfsGetVcbFromIrp.c)
 *     NtfsExceptionFilter @ 0x140024D00 (NtfsExceptionFilter.c)
 *     NtfsCheckpointForLogFileFull @ 0x14014BBA0 (NtfsCheckpointForLogFileFull.c)
 */

__int64 __fastcall NtfsFsdFlushBuffers(__int64 a1, __int64 a2)
{
  unsigned int v3; // ebx
  __int128 v4; // rdi
  LARGE_INTEGER PerformanceCounter; // r14
  __int64 VcbFromIrp; // rax
  ULONG_PTR v7; // r15
  BOOLEAN IsOperationSynchronous; // al
  NTSTATUS v9; // eax
  _OWORD Parameter[2]; // [rsp+48h] [rbp-80h] BYREF
  __int64 v12; // [rsp+68h] [rbp-60h]
  _OWORD v13[2]; // [rsp+70h] [rbp-58h] BYREF
  __int64 v14; // [rsp+90h] [rbp-38h]
  __int64 v15; // [rsp+E0h] [rbp+18h] BYREF
  ULONG_PTR v16; // [rsp+E8h] [rbp+20h]

  *((_QWORD *)&v4 + 1) = a2;
  memset(v13, 0, sizeof(v13));
  v14 = 0LL;
  v3 = 0;
  *(_QWORD *)&v4 = 0LL;
  v15 = 0LL;
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  KeEnterCriticalRegion();
  VcbFromIrp = NtfsGetVcbFromIrp(a2);
  v7 = NtfsInitializeTopLevelIrp((__int64)v13, 0, VcbFromIrp);
  v16 = v7;
  do
  {
    if ( (_QWORD)v4 )
    {
      if ( v3 == -1073741432 )
        NtfsCheckpointForLogFileFull(v4);
    }
    else
    {
      IsOperationSynchronous = IoIsOperationSynchronous(*((PIRP *)&v4 + 1));
      NtfsInitializeIrpContextInternal(*((_IRP **)&v4 + 1), IsOperationSynchronous, 1, &v15);
      *(_QWORD *)&v4 = v15;
      NtfsUpdateIrpContextWithTopLevel(v15, v7);
      if ( *(_BYTE *)(*(_QWORD *)(v4 + 104) + 10496LL) )
      {
        *(LARGE_INTEGER *)(v4 + 496) = PerformanceCounter;
        *(_DWORD *)(v4 + 504) = 22;
      }
    }
    NtfsPreRequestProcessingExtend(v4, v3);
    Parameter[1] = 0LL;
    v12 = 0LL;
    Parameter[0] = v4;
    v9 = KeExpandKernelStackAndCalloutEx(
           (PEXPAND_STACK_CALLOUT)NtfsCommonFlushBuffersCallout,
           Parameter,
           0x3000uLL,
           0,
           **((PVOID **)NtfsReserveStacksFlush + *(unsigned int *)(*(_QWORD *)(v4 + 104) + 8000LL) + 2));
    v3 = v9;
    if ( v9 < 0 )
    {
      if ( v9 == -1073741801 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x110189u);
        v3 = -1073741670;
      }
      if ( NtfsStatusDebugFlags
        && v3 < 0xFFFFFFED
        && v3 != -1073741802
        && v3 != -1073741807
        && v3 + 2147483643 > 1
        && v3 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(v4, v3, 0x11019Cu);
      }
      NtfsExtendedCompleteRequestInternal(v4, *((__int64 *)&v4 + 1), v3, a2 != 0, (v3 & 0x80000000) == 0);
    }
    else
    {
      v3 = v12;
      if ( NtfsStatusDebugFlags
        && (_DWORD)v12
        && (_DWORD)v12 != 294
        && (unsigned int)(v12 - 298) > 1
        && (unsigned int)v12 < 0xFFFFFFED
        && (_DWORD)v12 != -1073741608
        && (_DWORD)v12 != -1073741802
        && (_DWORD)v12 != -1073741807
        && (unsigned int)(v12 + 2147483643) > 1
        && (_DWORD)v12 != 259 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v12, 0x1101A4u);
        v3 = v12;
      }
    }
  }
  while ( v3 == -1073741608 || v3 == -1073741432 );
  KeLeaveCriticalRegion();
  return v3;
}
