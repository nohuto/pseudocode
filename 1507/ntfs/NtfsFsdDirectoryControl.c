/*
 * XREFs of NtfsFsdDirectoryControl @ 0x1C009D830
 * Callers:
 *     <none>
 * Callees:
 *     NtfsProcessException @ 0x1C0001B90 (NtfsProcessException.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000E150 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContext @ 0x1C000E260 (NtfsInitializeIrpContext.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000E510 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000E5A0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsExceptionFilter @ 0x1C001E518 (NtfsExceptionFilter.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsCommonDirectoryControl @ 0x1C009D930 (NtfsCommonDirectoryControl.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01031B4 (NtfsCheckpointForLogFileFull.c)
 */

__int64 __fastcall NtfsFsdDirectoryControl(__int64 a1, _IRP *a2)
{
  BOOLEAN IsOperationSynchronous; // al
  __int64 v4; // rdi
  unsigned int v6; // [rsp+20h] [rbp-48h]
  _BYTE v7[64]; // [rsp+28h] [rbp-40h] BYREF
  __int64 v8; // [rsp+80h] [rbp+18h] BYREF
  ULONG_PTR v9; // [rsp+88h] [rbp+20h]

  memset(v7, 0, 40);
  v8 = 0LL;
  KeEnterCriticalRegion();
  v9 = NtfsInitializeTopLevelIrp((__int64)v7, 1, 1);
  IsOperationSynchronous = IoIsOperationSynchronous(a2);
  NtfsInitializeIrpContext((__int64)a2, IsOperationSynchronous, 1, (void **)&v8);
  v4 = v8;
  NtfsUpdateIrpContextWithTopLevel(v8, v9);
  if ( v4 )
    NtfsPreRequestProcessingExtend(v4, 0);
  v6 = NtfsCommonDirectoryControl(v4, (_DWORD)a2);
  KeLeaveCriticalRegion();
  return v6;
}
