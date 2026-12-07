/*
 * XREFs of MiIdentifyResidentPage
 * Callers:
 *     MiIdentifyPfn
 * Callees:
 *     MiGetBaseResidentPage
 *     MiGetLeafPfnBuddy
 *     MiGetLeafVa
 *     MiGetSystemRegionType
 *     MiIdentifyPfnAsNonPagedPool
 */

__int64 __fastcall MiIdentifyResidentPage(__int64 a1, __int64 a2, unsigned __int64 *a3)
{
  __int64 v5; // rbp
  __int64 BaseResidentPage; // rax
  __int64 v7; // r11
  unsigned int v8; // r10d
  unsigned int v9; // ecx
  __int64 v10; // rax
  __int64 v11; // rcx
  unsigned int v12; // r12d
  int v13; // r15d
  __int64 v14; // r8
  __int64 v15; // rbx
  unsigned __int64 v16; // r14
  unsigned __int64 v17; // rax
  unsigned __int64 v19; // rsi
  unsigned __int64 LeafVa; // rbp
  __int64 v21; // rdx
  unsigned __int64 i; // rcx
  unsigned __int64 LeafPfnBuddy; // rax

  v5 = 48 * a1 - 0x220000000000LL;
  BaseResidentPage = MiGetBaseResidentPage(v5);
  v7 = BaseResidentPage;
  v8 = *(_BYTE *)(BaseResidentPage + 34) & 7;
  if ( (*(_QWORD *)(BaseResidentPage + 40) & 0x10000000000LL) != 0 )
  {
    v9 = *(_DWORD *)(BaseResidentPage + 36);
    if ( (v9 & 0x18000000) != 0 )
    {
      v10 = 3 - ((v9 >> 27) & 3);
    }
    else
    {
      v10 = 3LL;
    }
  }
  else
  {
    v10 = 3LL;
  }
  v11 = MiPageSizes[v10];
  v12 = 0;
  v13 = 0;
  v14 = v11 - 1;
  v15 = v11 + (a1 & ~(v11 - 1)) - a1;
  if ( v8 == 6 )
  {
    if ( ((*(_QWORD *)(v7 + 40) >> 60) & 7) == 1 )
    {
      v13 = 1;
    }
    else
    {
      v21 = *(_QWORD *)(v7 + 16) >> 16;
      if ( (*(_QWORD *)(v7 + 16) & 0x400LL) != 0 )
      {
        v21 = *(_QWORD *)(v7 + 16) >> 2;
      }
      if ( (v21 & 1) != 0 )
      {
        *a3 |= 0x80uLL;
      }
    }
    v16 = *(_QWORD *)(v7 + 8);
    if ( v16 )
    {
      if ( ((*(_QWORD *)(v7 + 40) >> 60) & 7) != 1 )
      {
        v16 = *(_QWORD *)(v7 + 8) | 0x8000000000000000uLL;
      }
      for ( i = (__int64)(v16 << 25) >> 16; i >= 0xFFFFF68000000000uLL; i = (__int64)(i << 25) >> 16 )
      {
        if ( i > 0xFFFFF6FFFFFFFFFFuLL )
        {
          break;
        }
        v16 = i;
      }
      v16 += 8 * (a1 & v14);
      if ( MiGetLeafVa(v16) < 0x7FFFFFFF0000LL )
      {
        if ( (*(_QWORD *)v7 & 0xFFFFFFFFFFuLL) <= 0x40000 )
        {
          v8 = 1;
        }
        else
        {
          LeafPfnBuddy = MiGetLeafPfnBuddy((_QWORD *)v7, 1LL);
          if ( (LeafPfnBuddy < 0xFFFFDE0000000000uLL || LeafPfnBuddy >= 48 * qword_140E2DB60 - 0x21FFFFFFFFD0LL)
            && LeafPfnBuddy )
          {
            if ( *(_QWORD *)LeafPfnBuddy != 399680LL )
            {
              v12 = *(_DWORD *)(LeafPfnBuddy + 464);
            }
          }
          else
          {
            v8 = 1;
          }
        }
      }
    }
  }
  else
  {
    v16 = 0LL;
  }
  if ( v7 != v5 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(v7 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  }
  if ( v8 == 6 )
  {
    v19 = *a3 & 0xFFFFFFFFFFFFFE8FuLL | 0x160;
    *a3 = v19;
    if ( v13 )
    {
      *a3 = v19 & 0xFE000000000001F0uLL | 9 | ((unsigned __int64)v12 << 9);
      return v15;
    }
    if ( (unsigned int)MiGetSystemRegionType(v16) == 4 )
    {
      MiIdentifyPfnAsNonPagedPool(a3, v16);
      return v15;
    }
    LeafVa = MiGetLeafVa(v16);
    if ( (unsigned int)MiGetSystemRegionType(LeafVa) == 4 )
    {
      a3[2] = LeafVa;
      *a3 = v19 & 0xFFFFFFFFFFFFFFF0uLL | 5;
      return v15;
    }
    a3[2] = LeafVa & 0xFFFFFFFFFFFFF000uLL;
    if ( LeafVa < 0x7FFFFFFF0000LL )
    {
      v17 = v19 & 0xFE000000000001FDuLL | ((unsigned __int64)v12 << 9) | 0xD;
    }
    else
    {
      v17 = v19 & 0xFFFFFFFFFFFFFFF0uLL | 6;
    }
  }
  else
  {
    if ( v8 == 5 )
    {
      v8 = 1;
    }
    v17 = *a3 & 0xF1FFFFFFFFFFFF8FuLL | (16LL * v8) & 0xF1FFFFFFFFFFFFFFuLL;
  }
  *a3 = v17;
  return v15;
}
