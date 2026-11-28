/*
 * XREFs of NtfsPostScanBitmapEvent @ 0x140259124
 * Callers:
 *     NtfsScanEntireBitmap @ 0x14013B0A0 (NtfsScanEntireBitmap.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPostSpecial @ 0x140259264 (NtfsPostSpecial.c)
 */

void __fastcall NtfsPostScanBitmapEvent(__int64 a1, int a2, int a3, int a4, int a5)
{
  _DWORD *PoolWithTag; // rax
  void *v10; // rcx

  PoolWithTag = ExAllocatePoolWithTag(PoolType, 0x10uLL, 0x4253744Eu);
  v10 = PoolWithTag;
  if ( PoolWithTag )
  {
    *PoolWithTag = a2;
    PoolWithTag[1] = a3;
    PoolWithTag[2] = a4;
    PoolWithTag[3] = a5;
    NtfsPostSpecial(a1, *(_QWORD *)(a1 + 104), (unsigned int)NtfsScanBitmapEventWorker, (_DWORD)PoolWithTag, 31);
    v10 = 0LL;
  }
  if ( v10 )
    ExFreePoolWithTag(v10, 0);
}
