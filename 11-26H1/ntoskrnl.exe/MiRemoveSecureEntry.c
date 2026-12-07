/*
 * XREFs of MiRemoveSecureEntry
 * Callers:
 *     MiUnmapLockedPagesInUserSpace
 *     MmUnsecureVirtualMemory
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExFreePoolWithTag
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiUnsecureVirtualMemoryAgainstWrites
 *     MiWriteVadFlags
 */

void __fastcall MiRemoveSecureEntry(ULONG_PTR BugCheckParameter2, _QWORD *P)
{
  LONG *v2; // r15
  unsigned int v5; // edi
  int v6; // ebp
  _QWORD *v7; // r14
  KIRQL v8; // r12
  _WORD *v9; // r8
  unsigned __int64 v10; // rdx
  __int64 v11; // rcx

  v2 = (LONG *)(BugCheckParameter2 + 64);
  v5 = 0;
  v6 = 0;
  v7 = 0LL;
  v8 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(BugCheckParameter2 + 64));
  v9 = (_WORD *)(*(_QWORD *)(BugCheckParameter2 + 56) & 0xFFFFFFFFFFFFFFF0uLL);
  if ( v9 )
  {
    while ( 1 )
    {
      if ( v9[4] == 2 && v5 <= 1 )
      {
        ++v5;
      }
      if ( v9 == (_WORD *)P )
      {
        v11 = *(_QWORD *)v9;
        v6 = 1;
        if ( v7 )
        {
          *v7 = v11;
        }
        else
        {
          *(_QWORD *)(BugCheckParameter2 + 56) = v11 | *(_QWORD *)(BugCheckParameter2 + 56) & 0xFLL;
        }
      }
      if ( v5 > 1 && v6 )
      {
        break;
      }
      v7 = v9;
      v9 = *(_WORD **)v9;
      if ( !v9 )
      {
        if ( v5 == 1 )
        {
          MiWriteVadFlags(BugCheckParameter2, 1, 0);
        }
        break;
      }
    }
  }
  if ( v8 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v2);
  }
  else
  {
    ExReleaseSpinLockExclusive(v2, v8);
  }
  if ( !v6 )
  {
    KeBugCheckEx(0x1Au, 0x15001uLL, BugCheckParameter2, (ULONG_PTR)(P + 3), 0LL);
  }
  v10 = P[3];
  if ( (v10 & 0x10) != 0 )
  {
    MiUnsecureVirtualMemoryAgainstWrites(BugCheckParameter2, v10, P[4]);
  }
  ExFreePoolWithTag(P, 0);
}
