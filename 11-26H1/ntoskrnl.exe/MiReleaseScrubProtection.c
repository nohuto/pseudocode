/*
 * XREFs of MiReleaseScrubProtection
 * Callers:
 *     MiScrubLargePage
 * Callees:
 *     MiRemoveFaultNode
 *     MiSafeLockAnyPfn
 *     MiStopPageAccessor
 *     MiUnlockAnyPfn
 *     MiZeroPageWorkMapping
 */

void __fastcall MiReleaseScrubProtection(__int64 a1, int a2)
{
  int v2; // ebp
  unsigned __int64 v4; // rdi
  char v6; // si
  ULONG_PTR v7; // rcx

  v2 = *(_DWORD *)(a1 + 8);
  v4 = *(_QWORD *)a1;
  if ( a2 )
  {
    v6 = 0;
  }
  else
  {
    v6 = MiSafeLockAnyPfn(*(_QWORD *)a1, v2);
  }
  if ( (**(_QWORD **)(a1 + 128) & 1) == 0 )
  {
    if ( v2 == 1 )
    {
      v7 = qword_140E2EFC0 + 8 * ((v4 >> 18) & 0x3FFFFF);
    }
    else
    {
      v7 = 48 * v4 - 0x220000000000LL;
    }
    MiStopPageAccessor(v7, 0);
    MiZeroPageWorkMapping(*(_DWORD *)(a1 + 12), *(_QWORD *)(a1 + 120), 0);
  }
  if ( !a2 && v6 != 17 )
  {
    MiUnlockAnyPfn(v4, v2, v6);
  }
  MiRemoveFaultNode(a1 + 40, 0);
}
