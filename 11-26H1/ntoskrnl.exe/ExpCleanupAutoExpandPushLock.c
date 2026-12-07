/*
 * XREFs of ExpCleanupAutoExpandPushLock
 * Callers:
 *     FsRtlFreeAePushLock
 * Callees:
 *     ExpSaAllocatorFree
 *     KeLeaveGuardedRegion
 */

void __fastcall ExpCleanupAutoExpandPushLock(__int64 a1)
{
  int v1; // r8d
  unsigned __int64 v2; // r8
  unsigned int v3; // eax
  unsigned int v4; // ecx
  __int64 v5; // rdx
  struct _KTHREAD *CurrentThread; // rax
  __int64 v7; // rdx
  struct _KTHREAD *v8; // rcx

  v1 = *(_DWORD *)(a1 + 8);
  if ( (v1 & 1) != 0 )
  {
    v2 = v1 & 0xFFFFFFF8;
    v3 = ((unsigned int)v2 >> 13) & 0x3FFFF;
    _BitScanReverse(&v4, v3);
    v5 = v3 ^ (1 << v4);
    CurrentThread = KeGetCurrentThread();
    v7 = *(_QWORD *)(*(_QWORD *)(ExSaPageGroupDescriptorArray + 8LL * (v4 - 2)) + 8 * v5 + 8);
    v8 = *(struct _KTHREAD **)(v7 + 16);
    --CurrentThread->SpecialApcDisable;
    ExpSaAllocatorFree(v8, v7, v2, 2u);
    KeLeaveGuardedRegion();
  }
}
