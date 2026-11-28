/*
 * XREFs of NtfsFsdFlushBuffers @ 0x1C00FDD30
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
 *     NtfsCommonFlushBuffersOnNewStack @ 0x1C00FDE48 (NtfsCommonFlushBuffersOnNewStack.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01031B4 (NtfsCheckpointForLogFileFull.c)
 */

__int64 __fastcall NtfsFsdFlushBuffers(__int64 a1, _IRP *a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rdi
  ULONG_PTR v5; // r14
  BOOLEAN IsOperationSynchronous; // al
  _BYTE v8[64]; // [rsp+28h] [rbp-40h] BYREF
  __int64 v9; // [rsp+80h] [rbp+18h] BYREF
  ULONG_PTR v10; // [rsp+88h] [rbp+20h]

  memset(v8, 0, 40);
  v3 = 0;
  v4 = 0LL;
  v9 = 0LL;
  KeEnterCriticalRegion();
  v5 = NtfsInitializeTopLevelIrp((__int64)v8, 0, 0);
  v10 = v5;
  do
  {
    if ( v4 )
    {
      if ( v3 == -1073741432 )
        NtfsCheckpointForLogFileFull(v4);
    }
    else
    {
      IsOperationSynchronous = IoIsOperationSynchronous(a2);
      NtfsInitializeIrpContext((__int64)a2, IsOperationSynchronous, 1, (void **)&v9);
      v4 = v9;
      NtfsUpdateIrpContextWithTopLevel(v9, v5);
    }
    if ( v4 )
      NtfsPreRequestProcessingExtend(v4, v3);
    v3 = NtfsCommonFlushBuffersOnNewStack(v4, a2);
  }
  while ( v3 == -1073741608 || v3 == -1073741432 );
  KeLeaveCriticalRegion();
  return v3;
}
