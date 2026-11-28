/*
 * XREFs of IppPathRandomizeIdentifiers @ 0x14001A3DC
 * Callers:
 *     IppAllocatePathUnderLock @ 0x140019FDC (IppAllocatePathUnderLock.c)
 * Callees:
 *     RngGetBufferRngPoolUnderLock @ 0x14001A468 (RngGetBufferRngPoolUnderLock.c)
 */

void __fastcall IppPathRandomizeIdentifiers(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  KSPIN_LOCK *v5; // rbp
  __int64 v6; // rdi
  __int64 v7; // rdx
  KIRQL v8; // r14

  v2 = *(_QWORD *)(a2 + 40);
  v5 = (KSPIN_LOCK *)(v2 + 23024);
  v6 = v2 + 23008;
  v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 23024));
  if ( !TcpipGlobalDisableRandomFlowLabel && *(__int64 **)(a2 + 40) == &Ipv6Global )
    RngGetBufferRngPoolUnderLock(v6, v7, a1 + 124);
  RngGetBufferRngPoolUnderLock(v6, v7, a1 + 128);
  KeReleaseSpinLock(v5, v8);
}
