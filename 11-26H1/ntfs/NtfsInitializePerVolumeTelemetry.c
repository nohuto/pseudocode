/*
 * XREFs of NtfsInitializePerVolumeTelemetry @ 0x140266DF0
 * Callers:
 *     NtfsMountVolume @ 0x1401DAEC8 (NtfsMountVolume.c)
 * Callees:
 *     memset @ 0x14005A640 (memset.c)
 *     FsLibIoFailureInitializeTable @ 0x140266F88 (FsLibIoFailureInitializeTable.c)
 */

_OWORD *__fastcall NtfsInitializePerVolumeTelemetry(__int64 a1)
{
  POOL_TYPE v2; // esi
  PVOID PoolWithTag; // rax
  PVOID v4; // rax
  _OWORD *result; // rax

  FsLibIoFailureInitializeTable(a1 + 9472, (unsigned int)PoolType);
  v2 = PoolType;
  if ( a1 != -9576 )
  {
    *(_DWORD *)(a1 + 9612) = 0;
    *(_DWORD *)(a1 + 9616) = 1;
    *(_QWORD *)(a1 + 9624) = 0LL;
    *(_DWORD *)(a1 + 9632) = 0;
    KeInitializeEvent((PRKEVENT)(a1 + 9640), SynchronizationEvent, 0);
    *(_QWORD *)(a1 + 9576) = ExAllocatePoolWithTag((POOL_TYPE)(v2 | 0x400), 0x640uLL, 0x6554744Eu);
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x68uLL, 0x6554744Eu);
  *(_QWORD *)(a1 + 9672) = PoolWithTag;
  memset(PoolWithTag, 0, 0x68uLL);
  v4 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x1F0uLL, 0x6554744Eu);
  *(_QWORD *)(a1 + 9680) = v4;
  memset(v4, 0, 0x1F0uLL);
  result = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x30uLL, 0x6554744Eu);
  *(_QWORD *)(a1 + 9688) = result;
  *result = 0LL;
  result[1] = 0LL;
  result[2] = 0LL;
  *(_QWORD *)(a1 + 8840) = 0LL;
  *(_QWORD *)(a1 + 8848) = 0LL;
  *(_QWORD *)(a1 + 8856) = 0LL;
  *(_QWORD *)(a1 + 8864) = 0LL;
  *(_QWORD *)(a1 + 8872) = 0LL;
  *(_QWORD *)(a1 + 8880) = 0LL;
  *(_QWORD *)(a1 + 8888) = 0LL;
  *(_QWORD *)(a1 + 8896) = 0LL;
  *(_QWORD *)(a1 + 8904) = 0LL;
  *(_QWORD *)(a1 + 8912) = 0LL;
  *(_QWORD *)(a1 + 8576) = 0LL;
  *(_QWORD *)(a1 + 8568) = 0LL;
  *(_QWORD *)(a1 + 8936) = 0LL;
  return result;
}
