/*
 * XREFs of MiSectionCreated
 * Callers:
 *     MiCreateNewSection
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeAbPostRelease
 *     MiInitializeNewImageSectionProtos
 */

__int64 __fastcall MiSectionCreated(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 v3; // rbp
  LONG *v4; // r14
  __int64 *v7; // rdi
  __int64 v8; // rdi
  int v9; // r15d
  __int64 v10; // r13
  __int64 *v11; // rsi
  __int64 v13; // rcx
  KIRQL OldIrql; // [rsp+60h] [rbp+8h]

  v3 = *(_QWORD *)(a1 + 56);
  v4 = (LONG *)(a2 + 72);
  OldIrql = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a2 + 72));
  if ( (*(_DWORD *)(&KeGetCurrentThread()[1].SwapListEntry + 1) & 0x2000000) != 0 )
  {
    *(_DWORD *)(a2 + 56) |= 0x200u;
  }
  v7 = *(__int64 **)(v3 + 40);
  if ( (*(_DWORD *)(a2 + 56) & 0x20) != 0 )
  {
    v8 = v7[2];
    v10 = 0LL;
    v9 = 1;
    ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v8 + 72));
    *(_QWORD *)(a2 + 80) = *(_QWORD *)(v8 + 80);
  }
  else
  {
    v8 = *v7;
    v9 = 0;
    ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v8 + 72));
    v10 = *(_QWORD *)(v8 + 80);
  }
  *(_QWORD *)(a2 + 64) = *(_QWORD *)(v8 + 64);
  ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140E2CB80);
  v11 = *(__int64 **)(v3 + 40);
  if ( v9 )
  {
    v11[2] = a2;
    v11 = 0LL;
  }
  else
  {
    if ( (*(_DWORD *)(a2 + 56) & 0x30000000) != 0 && (*(_DWORD *)a1 & 0x8000) == 0 )
    {
      v13 = *(_QWORD *)(*(_QWORD *)(v3 + 40) + 16LL);
      if ( v13 )
      {
        if ( (*(_DWORD *)(v13 + 56) & 3) != 0 || (*(_DWORD *)(v13 + 56) & 0x30000000) == 0x10000000 )
        {
          *(_DWORD *)(a2 + 56) = *(_DWORD *)(a2 + 56) & 0xCFFFFFFF | 0x20000000;
        }
      }
    }
    *v11 = a2;
    *(_DWORD *)(a2 + 56) &= ~2u;
  }
  ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E2CB80);
  ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v8 + 72));
  if ( OldIrql == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v4);
  }
  else
  {
    ExReleaseSpinLockExclusive(v4, OldIrql);
  }
  if ( v9 )
  {
    MiInitializeNewImageSectionProtos(a2, a3);
  }
  else
  {
    KeAbPostRelease((ULONG_PTR)v11);
  }
  return v10;
}
