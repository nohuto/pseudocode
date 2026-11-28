/*
 * XREFs of NtfsFsdDirectoryControl @ 0x14019F840
 * Callers:
 *     <none>
 * Callees:
 *     NtfsProcessException @ 0x140002350 (NtfsProcessException.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1400168C0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeIrpContextInternal @ 0x140018490 (NtfsInitializeIrpContextInternal.c)
 *     NtfsInitializeTopLevelIrp @ 0x1400188B0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsPreRequestProcessingExtend @ 0x140019110 (NtfsPreRequestProcessingExtend.c)
 *     NtfsGetVcbFromIrp @ 0x14001E520 (NtfsGetVcbFromIrp.c)
 *     NtfsExceptionFilter @ 0x140024D00 (NtfsExceptionFilter.c)
 *     NtfsCheckpointForLogFileFull @ 0x14014BBA0 (NtfsCheckpointForLogFileFull.c)
 *     NtfsCommonDirectoryControl @ 0x14019F970 (NtfsCommonDirectoryControl.c)
 */

__int64 __fastcall NtfsFsdDirectoryControl(__int64 a1, _IRP *a2)
{
  __int64 VcbFromIrp; // rax
  BOOLEAN IsOperationSynchronous; // al
  PVOID v5; // rdi
  unsigned int v7; // [rsp+20h] [rbp-48h]
  _OWORD v8[2]; // [rsp+28h] [rbp-40h] BYREF
  __int64 v9; // [rsp+48h] [rbp-20h]
  PVOID StartContext; // [rsp+80h] [rbp+18h] BYREF
  ULONG_PTR v11; // [rsp+88h] [rbp+20h]

  memset(v8, 0, sizeof(v8));
  v9 = 0LL;
  StartContext = 0LL;
  KeEnterCriticalRegion();
  VcbFromIrp = NtfsGetVcbFromIrp((__int64)a2);
  v11 = NtfsInitializeTopLevelIrp((__int64)v8, 3, VcbFromIrp);
  IsOperationSynchronous = IoIsOperationSynchronous(a2);
  NtfsInitializeIrpContextInternal(a2, IsOperationSynchronous, 1, (__int64 *)&StartContext);
  v5 = StartContext;
  NtfsUpdateIrpContextWithTopLevel((__int64)StartContext, v11);
  if ( v5 )
    NtfsPreRequestProcessingExtend((__int64)v5, 0);
  v7 = NtfsCommonDirectoryControl(v5, (int)a2);
  KeLeaveCriticalRegion();
  return v7;
}
