/*
 * XREFs of NtfsFsdDirectoryControl
 * Callers:
 *     <none>
 * Callees:
 *     NtfsCheckpointForLogFileFull
 *     NtfsCommonDirectoryControl
 *     NtfsExceptionFilter
 *     NtfsGetVcbFromIrp
 *     NtfsInitializeIrpContextInternal
 *     NtfsInitializeTopLevelIrp
 *     NtfsPreRequestProcessingExtend
 *     NtfsProcessException
 *     NtfsUpdateIrpContextWithTopLevel
 */

__int64 __fastcall NtfsFsdDirectoryControl(__int64 a1, _IRP *a2)
{
  __int64 VcbFromIrp; // rax
  BOOLEAN IsOperationSynchronous; // al
  _QWORD *v5; // rdi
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
  NtfsInitializeIrpContextInternal(a2, IsOperationSynchronous, 1, (GUID **)&StartContext);
  v5 = StartContext;
  NtfsUpdateIrpContextWithTopLevel((__int64)StartContext, v11);
  if ( v5 )
  {
    NtfsPreRequestProcessingExtend((__int64)v5, 0);
  }
  v7 = NtfsCommonDirectoryControl(v5, a2);
  KeLeaveCriticalRegion();
  return v7;
}
