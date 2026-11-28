/*
 * XREFs of NtfsFsdDeviceControl @ 0x1C00DA060
 * Callers:
 *     <none>
 * Callees:
 *     NtfsProcessException @ 0x1C0001B90 (NtfsProcessException.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000E150 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContext @ 0x1C000E260 (NtfsInitializeIrpContext.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000E510 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000E5A0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsCallStorageDriver @ 0x1C00108B8 (NtfsCallStorageDriver.c)
 *     NtfsExceptionFilter @ 0x1C001E518 (NtfsExceptionFilter.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01031B4 (NtfsCheckpointForLogFileFull.c)
 *     NtfsCommonDeviceControl @ 0x1C0171F2C (NtfsCommonDeviceControl.c)
 */

__int64 __fastcall NtfsFsdDeviceControl(__int64 a1, _IRP *a2)
{
  __int64 v3; // rax
  int v4; // ecx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rbx
  __int64 v9; // rdx
  int v10; // ecx
  unsigned int v11; // ebx
  __int64 v13; // rax
  __int64 v14; // rdi
  int v15; // [rsp+30h] [rbp-58h]
  ULONG_PTR v16; // [rsp+38h] [rbp-50h]
  _BYTE v17[72]; // [rsp+40h] [rbp-48h] BYREF
  _IRP *v18; // [rsp+98h] [rbp+10h] BYREF
  __int64 v19; // [rsp+A0h] [rbp+18h]
  __int64 v20; // [rsp+A8h] [rbp+20h] BYREF

  v18 = a2;
  v3 = *((_QWORD *)a2 + 23);
  v4 = *(_DWORD *)(v3 + 24);
  if ( v4 == 508004 || v4 == 5488640 )
  {
    memset(v17, 0, 40);
    v20 = 0LL;
    LOBYTE(v19) = IoIsOperationSynchronous(a2);
    KeEnterCriticalRegion();
    v16 = NtfsInitializeTopLevelIrp((__int64)v17, 0, 0);
    NtfsInitializeIrpContext((__int64)a2, v19, 1, (void **)&v20);
    v14 = v20;
    NtfsUpdateIrpContextWithTopLevel(v20, v16);
    if ( v14 )
      NtfsPreRequestProcessingExtend(v14, 0);
    v11 = NtfsCommonDeviceControl(v14);
    KeLeaveCriticalRegion();
    return v11;
  }
  v6 = *(_QWORD *)(v3 + 48);
  v7 = *(_QWORD *)(v6 + 24);
  if ( v7 )
  {
    v8 = *(_QWORD *)(v7 + 176);
    v9 = *(_QWORD *)(v6 + 32);
    if ( !v9 )
    {
LABEL_9:
      v11 = -1073741811;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 721115);
      NtfsExtendedCompleteRequestInternal(0LL, (__int64)a2, -1073741811, 1u, 0);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 721116);
      return v11;
    }
    v10 = *(unsigned __int8 *)(v9 + 88);
  }
  else
  {
    v10 = 1;
    v8 = v19;
  }
  if ( v10 != 4 )
    goto LABEL_9;
  *(_OWORD *)(v3 - 72) = *(_OWORD *)v3;
  *(_OWORD *)(v3 - 56) = *(_OWORD *)(v3 + 16);
  *(_OWORD *)(v3 - 40) = *(_OWORD *)(v3 + 32);
  *(_QWORD *)(v3 - 24) = *(_QWORD *)(v3 + 48);
  *(_BYTE *)(v3 - 69) = 0;
  v13 = *((_QWORD *)a2 + 23);
  *(_QWORD *)(v13 - 16) = DeviceControlCompletionRoutine;
  *(_QWORD *)(v13 - 8) = 0LL;
  *(_BYTE *)(v13 - 69) = -32;
  KeEnterCriticalRegion();
  v15 = NtfsCallStorageDriver(*(_QWORD *)(v8 + 208), (__int64)a2, 0LL, &v18);
  KeLeaveCriticalRegion();
  if ( v15 >= 0 )
    return (unsigned int)v18;
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, v15, 721167);
  NtfsExtendedCompleteRequestInternal(0LL, (__int64)a2, v15, 1u, 0);
  return (unsigned int)v15;
}
