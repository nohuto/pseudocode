/*
 * XREFs of MiUnlinkWorkingSet
 * Callers:
 *     MiDeletePartitionResources
 *     MmDeleteProcessAddressSpace
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeWaitForGate
 *     MiUnlinkAllAgingEntries
 */

void __fastcall MiUnlinkWorkingSet(__int64 a1)
{
  __int64 v1; // rdx
  __int64 v2; // rsi
  __int64 v4; // rbx
  LONG *v5; // rbx
  KIRQL v6; // di
  __int128 v7; // [rsp+20h] [rbp-20h] BYREF
  char *v8; // [rsp+30h] [rbp-10h]

  v1 = *(unsigned __int16 *)(a1 + 174);
  v2 = *(_QWORD *)(a1 + 16);
  v8 = 0LL;
  v7 = 0LL;
  v4 = *((_QWORD *)qword_140E2EF88 + v1);
  v8 = (char *)&v7 + 8;
  v5 = (LONG *)(v4 + 21384);
  LOWORD(v7) = 263;
  *((_QWORD *)&v7 + 1) = (char *)&v7 + 8;
  BYTE2(v7) = 6;
  DWORD1(v7) = 0;
  v6 = ExAcquireSpinLockExclusive(v5);
  while ( *(_DWORD *)(v2 + 56) )
  {
    *(_QWORD *)(v2 + 72) = &v7;
    if ( v6 == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v5);
    }
    else
    {
      ExReleaseSpinLockExclusive(v5, v6);
    }
    KeWaitForGate((__int64)&v7, 18, 0);
    ExAcquireSpinLockExclusive(v5);
  }
  MiUnlinkAllAgingEntries(a1);
  *(_QWORD *)(v2 + 72) = MmBadPointer;
  if ( v6 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v5);
  }
  else
  {
    ExReleaseSpinLockExclusive(v5, v6);
  }
}
