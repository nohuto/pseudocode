/*
 * XREFs of MiUnlinkAccelerator
 * Callers:
 *     MiDeleteHardwareAccelerators
 *     MiDereferenceAccelerator
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiWakeList
 */

__int64 __fastcall MiUnlinkAccelerator(__int64 *a1)
{
  __int64 v2; // rcx
  __int64 **v3; // rax
  __int64 v4; // rbx

  v2 = *a1;
  if ( *(__int64 **)(v2 + 8) != a1 || (v3 = (__int64 **)a1[1], *v3 != a1) )
  {
    __fastfail(3u);
  }
  *v3 = (__int64 *)v2;
  *(_QWORD *)(v2 + 8) = v3;
  --dword_140E368C0;
  v4 = *(_QWORD *)(384LL * *((unsigned int *)a1 + 6) + qword_140E2DA78 + 376);
  ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v4 + 64));
  --*(_WORD *)(v4 + 18);
  --*(_WORD *)(v4 + 24);
  --word_140E2DA6A;
  --word_140E2DA70;
  ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v4 + 64));
  return MiWakeList((_QWORD *)a1[5]);
}
