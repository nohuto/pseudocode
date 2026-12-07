/*
 * XREFs of MiApplyCommitDelay
 * Callers:
 *     MiChargeCommitSlow
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeWaitForSingleObject
 */

void __fastcall MiApplyCommitDelay(__int64 a1, char a2, __int64 a3)
{
  KIRQL v4; // al
  LONG *v5; // rdi
  KIRQL v6; // al
  int v7; // ecx
  int v8; // ecx
  LARGE_INTEGER Timeout; // [rsp+58h] [rbp+20h] BYREF

  if ( (a2 & 4) == 0 )
  {
    Timeout.QuadPart = 0LL;
    if ( (KeGetCurrentThread()->ApcState.Process[3].ActiveGroupsMask.Masks[1] & 0x100000000000LL) == 0
      && KeGetCurrentIrql() < 2u
      && a3 != *(_QWORD *)(a1 + 17224)
      && *(_DWORD *)(a1 + 2804) )
    {
      v5 = (LONG *)(a1 + 2112);
      v6 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 2112));
      v7 = *(_DWORD *)(a1 + 2800);
      if ( v7 )
      {
        v8 = v7 + 1;
      }
      else
      {
        *(_WORD *)(a1 + 2808) = 0;
        *(_BYTE *)(a1 + 2810) = 6;
        *(_DWORD *)(a1 + 2812) = 0;
        *(_QWORD *)(a1 + 2824) = a1 + 2816;
        *(_QWORD *)(a1 + 2816) = a1 + 2816;
        v8 = 1;
      }
      *(_DWORD *)(a1 + 2800) = v8;
      if ( v6 == 17 )
      {
        ExReleaseSpinLockExclusiveFromDpcLevel(v5);
      }
      else
      {
        ExReleaseSpinLockExclusive(v5, v6);
      }
      Timeout.QuadPart = -100000LL;
      KeWaitForSingleObject((PVOID)(a1 + 2808), Executive, 0, 0, &Timeout);
      v4 = ExAcquireSpinLockExclusive(v5);
      --*(_DWORD *)(a1 + 2800);
      if ( v4 == 17 )
      {
        ExReleaseSpinLockExclusiveFromDpcLevel(v5);
      }
      else
      {
        ExReleaseSpinLockExclusive(v5, v4);
      }
    }
  }
}
