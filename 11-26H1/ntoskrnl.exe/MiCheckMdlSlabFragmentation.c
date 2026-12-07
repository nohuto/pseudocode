/*
 * XREFs of MiCheckMdlSlabFragmentation
 * Callers:
 *     MiDemoteSlabEntriesDpc
 *     MiFreeUnusedSlabPages
 * Callees:
 *     MiGetSlabCurrentTime
 */

__int64 __fastcall MiCheckMdlSlabFragmentation(__int64 a1, int a2)
{
  unsigned int v3; // r8d
  __int64 v5; // r10
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // r9
  __int64 v8; // rdx
  __int64 v9; // r11
  unsigned __int64 v10; // rbx
  unsigned __int64 v11; // r10
  unsigned __int64 v12; // r9
  signed __int64 v13; // rcx
  unsigned __int64 v15; // r8
  ULONG64 SlabCurrentTime; // rax
  unsigned int v17; // [rsp+50h] [rbp+8h]

  v3 = 0;
  v17 = 0;
  v5 = LODWORD(MiPageSizes[((unsigned __int64)*(unsigned __int16 *)(a1 + 136) >> 3) & 3]);
  v6 = *(_QWORD *)(a1 + 120) * (unsigned int)v5;
  if ( !v6 )
  {
    return v3;
  }
  v7 = *(_QWORD *)(a1 + 96);
  v8 = *(_QWORD *)(a1 + 104);
  if ( v8 )
  {
    if ( v7 < v8 + v5 )
    {
      return v3;
    }
    v7 -= v8;
  }
  v9 = *(_QWORD *)(a1 + 24);
  v10 = 3000000000LL;
  v11 = *(_QWORD *)(v9 + 22464);
  if ( v7 >= v11 / 0xA )
  {
    v15 = *(_QWORD *)(v9 + 22288);
    LOBYTE(v17) = 10;
    if ( v11 > v15 / 0xA )
    {
      if ( v11 > v15 >> 2 )
      {
        if ( v11 <= v15 >> 1 )
        {
          v10 = 600000000LL;
          LOBYTE(v17) = 13;
        }
      }
      else
      {
        v10 = 300000000LL;
        LOBYTE(v17) = 12;
      }
    }
    else
    {
      v10 = 100000000LL;
      LOBYTE(v17) = 11;
    }
    if ( v7 >= (v11 >> 1) + (v11 >> 2) )
    {
      LOBYTE(v17) = 20;
      if ( v10 >= 0x11E1A300 )
      {
        v10 = 300000000LL;
      }
      if ( v11 <= v15 / 0x14 )
      {
        LOBYTE(v17) = 21;
        v10 = 0LL;
      }
    }
    goto LABEL_22;
  }
  v12 = 100 * v7 / v6;
  v13 = 5 * (10 - v6 / 0xFA00);
  if ( v13 < 10 )
  {
    v13 = 10LL;
  }
  if ( v12 > v13 )
  {
    LOBYTE(v17) = 100;
    BYTE2(v17) = v12;
    HIBYTE(v17) = v13;
LABEL_22:
    if ( a2 )
    {
      return v17;
    }
    SlabCurrentTime = MiGetSlabCurrentTime();
    if ( SlabCurrentTime
       - *(_QWORD *)(56320LL * *(unsigned int *)(a1 + 132) + *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL) + 56120) >= v10
      && SlabCurrentTime - *(_QWORD *)(a1 + 168) >= 0x2FAF080
      && (*(_WORD *)(a1 + 138) & 1) == 0 )
    {
      return v17;
    }
    else
    {
      return 0;
    }
  }
  return v3;
}
