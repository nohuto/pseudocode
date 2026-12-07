/*
 * XREFs of MiQueryVaLargePage
 * Callers:
 *     MiQueryAddressState
 * Callees:
 *     MiGetLeafVa
 *     MiGetProtectionFromPte
 *     MiIsLazyStampedPte
 */

__int64 __fastcall MiQueryVaLargePage(_QWORD *a1, int a2, __int64 a3)
{
  unsigned __int64 v3; // rbx
  int i; // ecx
  ULONG_PTR v8; // r11
  unsigned int v9; // r9d
  signed __int64 v10; // rdx
  unsigned __int64 v11; // r8
  unsigned __int64 v12; // r8
  __int16 v13; // ax
  __int64 v14; // rcx
  int ProtectionFromPte; // r9d

  v3 = a1[2];
  for ( i = 1; i < a2; ++i )
  {
    v3 = ((v3 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  }
  a1[2] = ((v3 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  if ( a1[7] != ((a1[4] >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL )
  {
    return 3221225517LL;
  }
  v8 = a1[3];
  v9 = *(_DWORD *)(v8 + 48);
  v10 = *(_QWORD *)v3;
  if ( (*(_QWORD *)v3 & 1) != 0 )
  {
    v11 = *(_QWORD *)v3;
LABEL_16:
    v12 = (v11 >> 12) & 0xFFFFFFFFFFLL;
    if ( v12 <= qword_140E2DB60 && ((*(_QWORD *)(48 * v12 - 0x21FFFFFFFFD8LL) >> 54) & 1) != 0 )
    {
      v13 = 1023;
      v14 = *(_QWORD *)(48 * v12 - 0x21FFFFFFFFD8LL) >> 43;
    }
    else
    {
      v13 = 2047;
      v14 = (unsigned __int64)*(unsigned int *)(qword_140E2EFC0 + 8 * (v12 >> 18)) >> 4;
    }
    *(_DWORD *)a3 = 4096;
    *(_WORD *)(a3 + 4) = v13 & v14;
    if ( (v9 & 0x1C) == 0xC || (v9 & 0x80000) != 0 && (v9 & 0x200000) != 0 )
    {
      ProtectionFromPte = MiGetProtectionFromPte(v8, v10);
    }
    else
    {
      ProtectionFromPte = (v9 >> 5) & 0x1F;
    }
    *(_DWORD *)(a3 + 8) = ProtectionFromPte;
    goto LABEL_26;
  }
  if ( (v10 & 0x800) != 0 )
  {
    v11 = *(_QWORD *)v3;
    if ( qword_140E2DB00 )
    {
      if ( (v10 & 0x10) != 0 )
      {
        v11 = v10 & 0xFFFFFFFFFFFFFFEFuLL;
      }
      else
      {
        v11 = qword_140E2DB08 & v10;
      }
    }
    goto LABEL_16;
  }
  if ( (v9 & 0x1C) == 0xC && MiIsLazyStampedPte(*(_QWORD *)v3) )
  {
    return 3221225477LL;
  }
  *(_WORD *)(a3 + 4) = **((_WORD **)qword_140E2EF88
                        + HIWORD(KeGetCurrentThread()->ApcState.Process[2].ProcessListEntry.Blink));
  *(_DWORD *)a3 = 4096;
  *(_DWORD *)(a3 + 8) = 16;
LABEL_26:
  *(_QWORD *)(a3 + 16) = MiGetLeafVa(v3 + 8);
  return 0LL;
}
