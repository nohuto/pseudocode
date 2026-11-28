/*
 * XREFs of NtfsFsdDeviceControl @ 0x14021D200
 * Callers:
 *     <none>
 * Callees:
 *     NtfsProcessException @ 0x140002350 (NtfsProcessException.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCallStorageDriver @ 0x1400073F0 (NtfsCallStorageDriver.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1400168C0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeIrpContextInternal @ 0x140018490 (NtfsInitializeIrpContextInternal.c)
 *     NtfsInitializeTopLevelIrp @ 0x1400188B0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsPreRequestProcessingExtend @ 0x140019110 (NtfsPreRequestProcessingExtend.c)
 *     NtfsGetVcbFromIrp @ 0x14001E520 (NtfsGetVcbFromIrp.c)
 *     NtfsExceptionFilter @ 0x140024D00 (NtfsExceptionFilter.c)
 *     NtfsCheckpointForLogFileFull @ 0x14014BBA0 (NtfsCheckpointForLogFileFull.c)
 *     NtfsCommonDeviceControl @ 0x14021D4A0 (NtfsCommonDeviceControl.c)
 */

__int64 __fastcall NtfsFsdDeviceControl(__int64 a1, _IRP *a2)
{
  __int64 v3; // rcx
  int v4; // eax
  __int64 VcbFromIrp; // rax
  __int64 v6; // rsi
  int v7; // edi
  __int64 v8; // rax
  __int64 v10; // rax
  unsigned __int64 v11; // rsi
  __int64 v12; // rax
  __int64 v13; // r14
  ULONG_PTR v14; // [rsp+48h] [rbp-50h]
  _OWORD v15[2]; // [rsp+50h] [rbp-48h] BYREF
  __int64 v16; // [rsp+70h] [rbp-28h]
  _IRP *v17; // [rsp+A8h] [rbp+10h] BYREF
  BOOLEAN IsOperationSynchronous; // [rsp+B0h] [rbp+18h]
  __int64 v19; // [rsp+B8h] [rbp+20h] BYREF

  v17 = a2;
  v3 = *((_QWORD *)a2 + 23);
  v4 = *(_DWORD *)(v3 + 24);
  if ( v4 == 508004 || v4 == 5488640 )
  {
    memset(v15, 0, sizeof(v15));
    v16 = 0LL;
    v19 = 0LL;
    IsOperationSynchronous = IoIsOperationSynchronous(a2);
    KeEnterCriticalRegion();
    VcbFromIrp = NtfsGetVcbFromIrp((__int64)a2);
    v14 = NtfsInitializeTopLevelIrp((__int64)v15, 0, VcbFromIrp);
    NtfsInitializeIrpContextInternal(a2, IsOperationSynchronous, 1, &v19);
    v6 = v19;
    NtfsUpdateIrpContextWithTopLevel(v19, v14);
    if ( v6 )
      NtfsPreRequestProcessingExtend(v6, 0);
    v7 = NtfsCommonDeviceControl(v6);
    KeLeaveCriticalRegion();
    return (unsigned int)v7;
  }
  LODWORD(v17) = 0;
  v10 = *(_QWORD *)(v3 + 48);
  v11 = *(_QWORD *)(v10 + 24);
  if ( v11 )
  {
    v12 = *(_QWORD *)(v10 + 32);
    v13 = *(_QWORD *)(v11 + 192);
    if ( v12 )
    {
      if ( *(_BYTE *)(v12 + 88) == 4 )
      {
        *(_OWORD *)(v3 - 72) = *(_OWORD *)v3;
        *(_OWORD *)(v3 - 56) = *(_OWORD *)(v3 + 16);
        *(_OWORD *)(v3 - 40) = *(_OWORD *)(v3 + 32);
        *(_QWORD *)(v3 - 24) = *(_QWORD *)(v3 + 48);
        *(_BYTE *)(v3 - 69) = 0;
        v8 = *((_QWORD *)a2 + 23);
        *(_QWORD *)(v8 - 16) = DeviceControlCompletionRoutine;
        *(_QWORD *)(v8 - 8) = 0LL;
        *(_BYTE *)(v8 - 69) = -32;
        KeEnterCriticalRegion();
        v7 = NtfsCallStorageDriver(0LL, *(_DEVICE_OBJECT **)(v13 + 224), a2, v13, v11, 0LL, (NTSTATUS *)&v17);
        KeLeaveCriticalRegion();
        if ( v7 < 0 )
        {
          if ( NtfsStatusDebugFlags
            && (unsigned int)v7 < 0xFFFFFFED
            && v7 != -1073741802
            && v7 != -1073741807
            && (unsigned int)(v7 + 2147483643) > 1
            && v7 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(0LL, v7, 0xB0115u);
          }
          NtfsExtendedCompleteRequestInternal(0LL, (__int64)a2, v7, a2 != 0LL, v7 >= 0);
        }
        else
        {
          return (unsigned int)v17;
        }
        return (unsigned int)v7;
      }
    }
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xB00DEu);
  NtfsExtendedCompleteRequestInternal(0LL, (__int64)a2, -1073741811, a2 != 0LL, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xB00DFu);
  return 3221225485LL;
}
