/*
 * XREFs of MiUnlinkSubsectionWaitBlock
 * Callers:
 *     MiAllocateFileExtents
 *     MiChangingSubsectionProtos
 *     MiPurgeSubsection
 *     MiSubsectionProtosCreated
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     KeLeaveCriticalRegion
 */

void __fastcall MiUnlinkSubsectionWaitBlock(__int64 *a1, __int64 a2, int a3)
{
  __int64 v3; // rdi
  KIRQL v6; // dl
  _QWORD *v7; // r8
  _QWORD *v8; // rcx
  __int64 v9; // rax

  v3 = *a1;
  if ( a3 )
  {
    v6 = 17;
  }
  else
  {
    v6 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v3 + 72));
  }
  v7 = 0LL;
  if ( (*(_DWORD *)(v3 + 56) & 0x20) != 0 )
  {
    v8 = *(_QWORD **)(v3 + 80);
  }
  else
  {
    v8 = (_QWORD *)a1[3];
  }
  while ( v8 && v8 != (_QWORD *)a2 )
  {
    v7 = v8;
    v8 = (_QWORD *)*v8;
  }
  v9 = *v8;
  if ( v7 )
  {
    *v7 = v9;
  }
  else if ( (*(_DWORD *)(v3 + 56) & 0x20) != 0 )
  {
    *(_QWORD *)(v3 + 80) = v9;
  }
  else
  {
    a1[3] = v9;
  }
  *(_DWORD *)(a2 + 16) &= ~1u;
  if ( v6 != 17 )
  {
    ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(v3 + 72), v6);
    KeLeaveCriticalRegion();
    *(_DWORD *)(a2 + 16) &= ~8u;
  }
}
