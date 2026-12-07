/*
 * XREFs of MiFinishPageFileExtension
 * Callers:
 *     MiAttemptPageFileExtension
 *     MiStoreExtendVirtualPagefile
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeSetEvent
 *     MiCoalescePageFileBitmapsCache
 *     MiUpdateReserveClusterInfo
 *     RtlClearBits
 */

void __fastcall MiFinishPageFileExtension(__int64 a1, __int64 a2, ULONG a3)
{
  LONG *v3; // rdi
  KIRQL v7; // al
  __int64 v8; // r15
  ULONG v9; // r14d
  KIRQL v10; // bp
  char v11; // si

  v3 = (LONG *)(a2 + 200);
  v7 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a2 + 200));
  v8 = *(_QWORD *)(a2 + 80);
  v9 = *(_DWORD *)a2;
  v10 = v7;
  RtlClearBits((PRTL_BITMAP)(v8 + 8), *(_DWORD *)a2, a3);
  if ( (*(_BYTE *)(a2 + 172) & 0x40) == 0 )
  {
    RtlClearBits((PRTL_BITMAP)(v8 + 24), v9, a3);
  }
  *(_DWORD *)a2 += a3;
  *(_DWORD *)(a2 + 12) += a3;
  *(_DWORD *)(a2 + 20) += a3;
  v11 = *(_BYTE *)(a2 + 174) & 1;
  if ( (*(_BYTE *)(a2 + 172) & 0x40) == 0 )
  {
    ++*(_DWORD *)(a2 + 96);
    MiCoalescePageFileBitmapsCache(a2, 0, v9);
    MiUpdateReserveClusterInfo(*(_QWORD *)(a2 + 224), 0LL, 0);
  }
  if ( v10 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v3);
  }
  else
  {
    ExReleaseSpinLockExclusive(v3, v10);
  }
  if ( v11 )
  {
    KeSetEvent((PRKEVENT)(a1 + 1024), 0, 0);
  }
}
