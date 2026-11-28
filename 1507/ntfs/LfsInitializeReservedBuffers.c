/*
 * XREFs of LfsInitializeReservedBuffers @ 0x1C011EB30
 * Callers:
 *     LfsInitializeLogFileService @ 0x1C011E9D4 (LfsInitializeLogFileService.c)
 *     LfsOpenLogFile @ 0x1C0120380 (LfsOpenLogFile.c)
 * Callees:
 *     memset @ 0x1C0026280 (memset.c)
 *     LfsCleanupReservedBuffers @ 0x1C01E51A8 (LfsCleanupReservedBuffers.c)
 */

__int64 __fastcall LfsInitializeReservedBuffers(_QWORD *a1)
{
  PVOID PoolWithTag; // rax
  int v3; // ebx
  PVOID v4; // rax

  memset(a1, 0, 0x70uLL);
  a1[5] = 0LL;
  *((_DWORD *)a1 + 12) = 0;
  *((_DWORD *)a1 + 8) = 1;
  KeInitializeEvent((PRKEVENT)(a1 + 7), SynchronizationEvent, 0);
  KeInitializeEvent((PRKEVENT)(a1 + 11), NotificationEvent, 1u);
  PoolWithTag = ExAllocatePoolWithTag(PagedPool, 0x10000uLL, 0x5373664Cu);
  v3 = 0;
  *a1 = PoolWithTag;
  if ( !PoolWithTag )
    v3 = -1073741670;
  v4 = ExAllocatePoolWithTag(PagedPool, 0x10000uLL, 0x5373664Cu);
  a1[1] = v4;
  if ( !v4 )
    v3 = -1073741670;
  if ( v3 < 0 )
    LfsCleanupReservedBuffers(a1);
  return (unsigned int)v3;
}
