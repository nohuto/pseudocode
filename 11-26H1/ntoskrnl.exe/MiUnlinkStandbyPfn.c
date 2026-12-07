/*
 * XREFs of MiUnlinkStandbyPfn
 * Callers:
 *     MmCopyToCachedPage
 * Callees:
 *     MiCanPfnOriginalPteBeLost
 *     MiDiscardTransitionPfnEx
 *     MiGetPfnSlabType
 *     MiGetSubsectionFromPte
 *     MiIsDecayPfn
 *     MiMakeValidPte
 *     MiSetSubsectionModified
 *     MiUnlinkPageFromListEx
 */

__int64 __fastcall MiUnlinkStandbyPfn(unsigned __int64 *a1, char a2)
{
  unsigned __int64 v2; // rbx
  __int64 v5; // rbx
  __int64 v6; // rdi
  unsigned __int64 v7; // rbp
  unsigned __int64 v8; // r9
  int v9; // r8d
  unsigned __int64 ValidPte; // rax
  unsigned __int64 v11; // r8
  unsigned __int64 v12; // rbx
  int v13; // esi
  int v14; // r9d
  int v16; // r8d
  unsigned int v17; // r10d
  __int64 v18; // rax
  _DWORD *SubsectionFromPte; // rax
  int v20; // r11d

  v2 = *a1;
  if ( qword_140E2DB00 )
  {
    if ( (v2 & 0x10) != 0 )
    {
      v2 &= ~0x10uLL;
    }
    else
    {
      v2 &= qword_140E2DB08;
    }
  }
  v5 = (v2 >> 12) & 0xFFFFFFFFFFLL;
  v6 = 48 * v5;
  if ( (*(_BYTE *)(48 * v5 - 0x21FFFFFFFFDELL) & 0x20) != 0 )
  {
    return 2LL;
  }
  v7 = v6 - 0x220000000000LL;
  if ( (MiUnlinkPageFromListEx(v6 - 0x220000000000LL, 0) & 3) != 0 )
  {
    MiDiscardTransitionPfnEx(v6 - 0x220000000000LL, 0);
    return 1LL;
  }
  else
  {
    *(_DWORD *)(v6 - 0x21FFFFFFFFE0LL) = (*(_DWORD *)(v6 - 0x21FFFFFFFFE0LL) + 1) ^ (*(_DWORD *)(v6 - 0x21FFFFFFFFE0LL) ^ (*(_DWORD *)(v6 - 0x21FFFFFFFFE0LL) + 1)) & 0xFFFF0000;
    *(_DWORD *)(v6 - 0x21FFFFFFFFE0LL) = *(_DWORD *)(v6 - 0x21FFFFFFFFE0LL) & 0xFFF8FFFF | 0x60000;
    *(_QWORD *)(v6 - 0x21FFFFFFFFE8LL) = *(_QWORD *)(v6 - 0x21FFFFFFFFE8LL) & 0xC000000000000000uLL | 1;
    v8 = 0xFFFFDE0000000028uLL;
    if ( (a2 & 2) != 0 )
    {
      if ( (v16 = *(_DWORD *)(v6 - 0x21FFFFFFFFE0LL),
            v17 = 0x2000000,
            (*(_QWORD *)(v6 - 0x21FFFFFFFFD8LL) & 0x20000000000000LL) != 0)
        || (*(_DWORD *)(v6 - 0x21FFFFFFFFE0LL) & 0x8000000) != 0
        && (v7 < 0xFFFFDE0000000000uLL
         || v7 >= 48 * qword_140E2DB60 - 0x21FFFFFFFFD0LL
         || MiIsDecayPfn(v6 / 48, (__int64)((unsigned __int128)(v6 * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 3)
         || (v16 & 0x70000) != v20 && (unsigned int)MiGetPfnSlabType(v6 - 0x220000000000LL) == 9)
        || (v16 & 0x7000000u) > v17 )
      {
        if ( (*(_QWORD *)(v6 + v8) & 0x20000000000000LL) == 0 )
        {
          *(_DWORD *)(v6 - 0x21FFFFFFFFE0LL) = v17 | *(_DWORD *)(v6 - 0x21FFFFFFFFE0LL) & 0xFAFFFFFF;
        }
      }
    }
    v9 = (*(_DWORD *)(v6 - 0x21FFFFFFFFF0LL) >> 5) & 7;
    if ( (*(_DWORD *)(v6 - 0x21FFFFFFFFE0LL) & 0xC00000) != 0 )
    {
      if ( (*(_DWORD *)(v6 - 0x21FFFFFFFFE0LL) & 0xC00000) == 0x800000 )
      {
        v9 |= 0x18u;
      }
    }
    else
    {
      v9 |= 8u;
    }
    ValidPte = MiMakeValidPte(0LL, v5, v9);
    v11 = 0xFFFFDE0000000028uLL;
    v12 = ValidPte;
    if ( (a2 & 4) == 0 || (*(_QWORD *)(v6 - 0x21FFFFFFFFD8LL) & 0x20000000000000LL) == 0 )
    {
      v13 = *(_DWORD *)(v6 - 0x21FFFFFFFFE0LL);
      v14 = 1024;
      if ( *(__int64 *)(v6 - 0x21FFFFFFFFD8LL) < 0
        && (*(_QWORD *)(v6 - 0x21FFFFFFFFF0LL) & 0x400000000000400LL) == 0x400 )
      {
        SubsectionFromPte = (_DWORD *)MiGetSubsectionFromPte(*(_QWORD *)(v6 - 0x21FFFFFFFFF0LL));
        if ( (*(_DWORD *)(*(_QWORD *)SubsectionFromPte + 56LL) & 0x820) == 0x20 && (SubsectionFromPte[8] & 0x20000) == 0 )
        {
          KeBugCheckEx(0x1Au, 0x8840uLL, v6 - 0x220000000000LL, 0LL, 1uLL);
        }
      }
      if ( *(__int64 *)(v6 + v11) < 0
        && (*(_DWORD *)(v6 - 0x21FFFFFFFFF0LL) & v14) != 0
        && (*(_QWORD *)(v6 - 0x21FFFFFFFFE8LL) & 0x4000000000000000LL) == 0 )
      {
        v18 = MiGetSubsectionFromPte(*(_QWORD *)(v6 - 0x21FFFFFFFFF0LL));
        if ( (*(_DWORD *)(*(_QWORD *)v18 + 56LL) & 0x20) == 0 && (*(_DWORD *)(v18 + 152) & 1) == 0 )
        {
          MiSetSubsectionModified((__int64 *)v18, 0);
        }
      }
      if ( (v13 & 0x80000) != 0
        && MiCanPfnOriginalPteBeLost(v6 - 0x220000000000LL)
        && (v13 & 0x100000) == 0
        && (*(_BYTE *)(v6 - 0x21FFFFFFFFF0LL) & 8) != 0 )
      {
        *(_QWORD *)(v6 - 0x21FFFFFFFFF0LL) &= ~8uLL;
      }
      *(_DWORD *)(v6 - 0x21FFFFFFFFE0LL) = v13 | 0x100000;
      v12 |= 0x42uLL;
    }
    *a1 = v12;
    return 0LL;
  }
}
