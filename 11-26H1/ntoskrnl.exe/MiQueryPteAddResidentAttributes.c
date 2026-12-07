/*
 * XREFs of MiQueryPteAddResidentAttributes
 * Callers:
 *     MiQueryPteAttributes
 *     MiQueryPteLarge
 * Callees:
 *     MiGetPfnProtection
 *     MiGetPfnSlabType
 *     MiGetProtectionFromPte
 *     MiGetProtoPteAddress
 *     MiGetValidAweProtection
 *     MiGetWsleContents
 *     MiIsDecayPfn
 *     MiIsPageOnBadList
 *     MiPageToNode
 */

__int64 __fastcall MiQueryPteAddResidentAttributes(__int64 BugCheckParameter3, unsigned __int64 a2, __int64 a3)
{
  ULONG_PTR v6; // r15
  int v7; // r12d
  __int64 v8; // rsi
  __int64 v9; // rbp
  _DWORD *v10; // rdx
  ULONG_PTR v11; // r14
  unsigned int v12; // eax
  unsigned __int64 v13; // r8
  __int64 v14; // r8
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 result; // rax
  __int64 v18; // r14
  unsigned int v19; // r8d
  __int64 v20; // r11
  unsigned __int64 v21; // r10
  unsigned int v22; // r8d
  __int64 v23; // rcx
  __int64 v24; // rsi
  unsigned __int64 v25; // rcx
  int PfnProtection; // eax
  __int64 v27; // rcx
  __int64 v28; // rax
  unsigned __int64 v29; // rdx
  unsigned __int64 v30; // rcx
  __int64 v31; // r9
  int ProtectionFromPte; // eax
  int ValidAweProtection; // eax
  _QWORD *v34; // rcx
  unsigned __int64 v35; // rdx
  unsigned __int64 v36; // r8
  __int64 v37; // [rsp+58h] [rbp+10h] BYREF

  v6 = *(_QWORD *)(*(_QWORD *)(a3 + 40) + 32LL);
  v7 = *(_DWORD *)(v6 + 48);
  if ( a2 > qword_140E2DB60 )
  {
    LODWORD(v8) = 0;
LABEL_3:
    v9 = 0LL;
    v10 = (_DWORD *)(a3 + 36);
    goto LABEL_4;
  }
  v27 = 6 * a2;
  v8 = (*(_QWORD *)(48 * a2 - 0x21FFFFFFFFD8LL) >> 54) & 1LL;
  if ( ((*(_QWORD *)(48 * a2 - 0x21FFFFFFFFD8LL) >> 54) & 1) == 0 )
  {
    goto LABEL_3;
  }
  v10 = (_DWORD *)(a3 + 36);
  v9 = 8 * v27 - 0x220000000000LL;
  if ( *(_DWORD *)(a3 + 36) == 3 && (*(_QWORD *)(8 * v27 - 0x21FFFFFFFFD8LL) & 0x10000000000LL) != 0 )
  {
    *v10 = 2;
  }
LABEL_4:
  v11 = a2 & ~(MiPageSizes[*v10] - 1);
  v12 = MiPageToNode(v11);
  v13 = ((unsigned __int64)v12 << 16) ^ (*(_QWORD *)(a3 + 8) ^ ((unsigned __int64)v12 << 16)) & 0xFFFFFFFFFFC0FFFFuLL;
  *(_QWORD *)(a3 + 8) = v13;
  if ( !(_DWORD)v8 )
  {
    v14 = v13 | 0x400000;
    v15 = (BugCheckParameter3 & 0x800) != 0 ? 4LL : 1LL;
    if ( BugCheckParameter3 >= 0 )
    {
      v15 = (BugCheckParameter3 & 0x800) != 0 ? 6LL : 3LL;
    }
    v16 = 16LL * (unsigned int)MmProtectToValue[v15];
    result = v16 ^ (v14 ^ v16) & 0xFFFFFFFFFFFF800FuLL;
    goto LABEL_8;
  }
  v18 = 48 * v11;
  *(_QWORD *)(a3 + 8) = (*(_QWORD *)(v18 - 0x21FFFFFFFFD8LL) >> 63 << 15) | *(_QWORD *)(a3 + 8) & 0xFFFFFFFFFFFF7FFFuLL;
  v19 = *(_DWORD *)(v18 - 0x21FFFFFFFFE0LL);
  v20 = 0x2AAAAAAAAAAAAAABLL;
  if ( (*(_QWORD *)(v18 - 0x21FFFFFFFFD8LL) & 0x20000000000000LL) != 0 )
  {
    v22 = 5;
    v21 = 0xFFFFDE0000000000uLL;
  }
  else
  {
    v21 = 0xFFFFDE0000000000uLL;
    if ( (*(_DWORD *)(v18 - 0x21FFFFFFFFE0LL) & 0x8000000) != 0
      && ((unsigned __int64)(v18 - 0x220000000000LL) < 0xFFFFDE0000000000uLL
       || v18 - 0x220000000000LL >= (unsigned __int64)(48 * qword_140E2DB60 - 0x21FFFFFFFFD0LL)
       || MiIsDecayPfn(v18 / 48, (__int64)((unsigned __int128)(v18 * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 3)
       || (v19 & 0x70000) != 0x60000 && (unsigned int)MiGetPfnSlabType(v31) == 9) )
    {
      v22 = 5;
    }
    else
    {
      v22 = HIBYTE(v19);
    }
  }
  v23 = (unsigned __int64)v22 << 24;
  *(_QWORD *)(a3 + 8) = v23 ^ (*(_QWORD *)(a3 + 8) ^ v23) & 0xFFFFFFFFF8FFFFFFuLL;
  if ( (*(_DWORD *)(v9 + 32) & 0x40000000) != 0 || MiIsPageOnBadList(v9) )
  {
    *(_QWORD *)(a3 + 8) |= 0x80000000uLL;
  }
  v24 = 7LL;
  if ( (*(_DWORD *)(a3 + 8) & 0x800000) != 0
    || (*(_QWORD *)(v9 + 40) & 0x10000000000LL) != 0
    || ((*(_QWORD *)(v9 + 40) >> 60) & 7) == 1 && *(__int64 *)(v9 + 40) < 0 )
  {
    ProtectionFromPte = MiGetProtectionFromPte(v6, BugCheckParameter3);
    *(_QWORD *)(a3 + 8) = (16LL * (unsigned int)MmProtectToValue[ProtectionFromPte]) ^ (*(_QWORD *)(a3 + 8) ^ (16LL * (unsigned int)MmProtectToValue[ProtectionFromPte])) & 0xFFFFFFFFFFFF800FuLL | 0x400000;
    result = 0xFFFFDE0000000028uLL;
    if ( *(__int64 *)(v18 - 0x21FFFFFFFFD8LL) < 0 )
    {
      if ( (*(_QWORD *)(v18 - 0x21FFFFFFFFE8LL) & 0x3FFFFFFFFFFFFFFFuLL) < 7 )
      {
        v24 = *(_QWORD *)(v18 - 0x21FFFFFFFFE8LL) & 0x3FFFFFFFFFFFFFFFLL;
      }
      result = 2 * v24;
      v30 = (2 * v24) ^ (*(_QWORD *)(a3 + 8) ^ (2 * v24)) & 0xFFFFFFFFFFFFFFF1uLL | 0x40000000;
      goto LABEL_33;
    }
  }
  else
  {
    if ( ((*(_QWORD *)(v9 + 40) >> 60) & 7) == 1 )
    {
      if ( !qword_140E36940 )
      {
        goto LABEL_55;
      }
      if ( ((*(_QWORD *)(v9 + 40) >> 60) & 7) != 1 )
      {
        goto LABEL_55;
      }
      v34 = (_QWORD *)qword_140E36940;
      v35 = ((unsigned __int64)((unsigned __int128)((__int64)(v9 - v21) * (__int128)v20) >> 64) >> 63)
          + ((__int64)((unsigned __int128)((__int64)(v9 - v21) * (__int128)v20) >> 64) >> 3);
      if ( !qword_140E36940 )
      {
        goto LABEL_55;
      }
      do
      {
        v36 = v34[3];
        if ( v35 < v36 )
        {
          v34 = (_QWORD *)*v34;
        }
        else
        {
          if ( v35 - v36 < v34[4] )
          {
            break;
          }
          v34 = (_QWORD *)v34[1];
        }
      }
      while ( v34 );
      if ( v34 )
      {
        ValidAweProtection = (*(_DWORD *)(v9 + 16) >> 5) & 0x1F;
      }
      else
      {
LABEL_55:
        ValidAweProtection = MiGetValidAweProtection(v6, BugCheckParameter3);
      }
      result = (16LL * (unsigned int)MmProtectToValue[ValidAweProtection]) ^ (*(_QWORD *)(a3 + 8) ^ (16LL * (unsigned int)MmProtectToValue[ValidAweProtection])) & 0xFFFFFFFFFFFF800FuLL | 0x400000;
      goto LABEL_8;
    }
    if ( (MiGetWsleContents(v23, *(_QWORD *)(a3 + 16)) & 0xF) == 8 )
    {
      *(_QWORD *)(a3 + 8) |= 0x400000uLL;
    }
    if ( *(__int64 *)(v9 + 40) >= 0 )
    {
      v28 = *(_QWORD *)(a3 + 8);
      v29 = v28 & 0xFFFFFFFFFFFF8001uLL;
      *(_QWORD *)(a3 + 8) = v28 & 0xFFFFFFFFFFFFFFF1uLL;
      result = (*(_DWORD *)(v9 + 16) >> 5) & 0x1F;
      v30 = v29 | (16LL * (MmProtectToValue[result] & 0x7FF));
LABEL_33:
      *(_QWORD *)(a3 + 8) = v30;
      return result;
    }
    if ( (*(_QWORD *)(v9 + 24) & 0x3FFFFFFFFFFFFFFFuLL) < 7 )
    {
      v24 = *(_QWORD *)(v9 + 24) & 0x3FFFFFFFFFFFFFFFLL;
    }
    v25 = (2 * v24) ^ (*(_QWORD *)(a3 + 8) ^ (2 * v24)) & 0xFFFFFFFFFFFFFFF1uLL;
    *(_QWORD *)(a3 + 8) = v25;
    PfnProtection = MiGetPfnProtection(v25, *(_QWORD *)(a3 + 16), v9);
    result = (16LL * (unsigned int)MmProtectToValue[PfnProtection]) ^ (*(_QWORD *)(a3 + 8) ^ (16LL
                                                                                            * (unsigned int)MmProtectToValue[PfnProtection])) & 0xFFFFFFFFFFFF800FuLL;
    *(_QWORD *)(a3 + 8) = result;
    if ( *(_BYTE *)(a3 + 32) )
    {
      result |= 0x40000000uLL;
LABEL_8:
      *(_QWORD *)(a3 + 8) = result;
      return result;
    }
    if ( (v7 & 0x80000) == 0 )
    {
      result = MiGetProtoPteAddress(v6, *(_QWORD *)(a3 + 16) >> 12, 8, &v37);
      if ( result == (*(_QWORD *)(v9 + 8) | 0x8000000000000000uLL) )
      {
        *(_QWORD *)(a3 + 8) |= 0x40000000uLL;
      }
    }
  }
  return result;
}
