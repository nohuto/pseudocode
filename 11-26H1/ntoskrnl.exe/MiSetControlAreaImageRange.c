/*
 * XREFs of MiSetControlAreaImageRange
 * Callers:
 *     MiBuildImageControlArea
 *     MiFreeRelocations
 *     MiSelectImageBase
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 */

void __fastcall MiSetControlAreaImageRange(LONG *a1, __int64 a2, int a3)
{
  KIRQL v6; // al
  bool v7; // zf
  int v8; // ecx
  LONG *v9; // rcx

  if ( a3 )
  {
    v6 = 17;
  }
  else
  {
    v6 = ExAcquireSpinLockExclusive(a1 + 18);
  }
  v7 = *(_QWORD *)a2 == -1LL;
  a1[22] = *(_DWORD *)a2;
  v8 = a1[23];
  if ( !v7 )
  {
    v8 = a1[23] ^ (unsigned __int16)(*(_WORD *)(a2 + 8) ^ v8);
  }
  a1[23] = v8;
  if ( !a3 )
  {
    v9 = a1 + 18;
    if ( v6 == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v9);
    }
    else
    {
      ExReleaseSpinLockExclusive(v9, v6);
    }
  }
}
