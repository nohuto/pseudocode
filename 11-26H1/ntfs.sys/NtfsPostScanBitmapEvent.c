/*
 * XREFs of NtfsPostScanBitmapEvent
 * Callers:
 *     NtfsScanEntireBitmap
 * Callees:
 *     NtfsPostSpecial
 *     NtfsStatusTraceAndDebugInternal
 */

void __fastcall NtfsPostScanBitmapEvent(__int64 a1, int a2, int a3, int a4, int a5)
{
  _DWORD *PoolWithTag; // rax
  void *v10; // rcx

  PoolWithTag = ExAllocatePoolWithTag(PoolType, 0x10uLL, 'BStN');
  v10 = PoolWithTag;
  if ( PoolWithTag )
  {
    *PoolWithTag = a2;
    PoolWithTag[1] = a3;
    PoolWithTag[2] = a4;
    PoolWithTag[3] = a5;
    NtfsPostSpecial(a1, *(_QWORD *)(a1 + 104), (__int64 (__fastcall *)(int))&NtfsScanBitmapEventWorker, PoolWithTag, 31);
    v10 = 0LL;
  }
  if ( v10 )
  {
    ExFreePoolWithTag(v10, 0);
  }
}
