/*
 * XREFs of MiDemoteLocalLargePage
 * Callers:
 *     MiGetPage
 *     MiPreemptivePageDemote
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiCacheAttributeHasValue
 *     MiChangePageAttribute
 *     MiChangePageHeatImmediate
 *     MiGetPage
 *     MiGetPfnPageSizeIndex
 *     MiInsertDemotedPages
 *     MiUpdatePageFileHighInPte
 */

unsigned __int64 __fastcall MiDemoteLocalLargePage(__int64 a1, unsigned int a2, int a3)
{
  unsigned int v3; // ebx
  __int64 v4; // r11
  int v5; // r12d
  __int64 v6; // rdi
  __int64 v7; // rbp
  __int64 v8; // rcx
  __int64 v9; // rax
  unsigned __int64 v10; // r9
  unsigned int v11; // r15d
  unsigned int v12; // r14d
  unsigned __int64 v14; // r13
  int v15; // edi
  int v16; // r8d
  unsigned int v17; // edi
  unsigned int v18; // r11d
  int v19; // r13d
  int v20; // r14d
  signed __int32 v21; // r10d
  unsigned int v22; // eax
  int v23; // r12d
  __int64 Page; // rcx
  unsigned __int8 CurrentIrql; // cl
  int v27; // ebx
  __int64 v28; // r15
  __int64 v29; // rax
  unsigned int v30; // eax
  int v31; // edx
  unsigned int v32; // ebx
  unsigned int v33; // edi
  BOOL v34; // r14d
  unsigned __int64 v35; // rsi
  volatile signed __int64 *v36; // r8
  signed __int64 v37; // rax
  unsigned __int64 v38; // r9
  signed __int64 v39; // rcx
  signed __int64 v40; // rtt
  int v41; // edx
  char v42; // r8
  unsigned int v43; // [rsp+20h] [rbp-68h]
  int v44; // [rsp+28h] [rbp-60h]
  int v45; // [rsp+2Ch] [rbp-5Ch]
  unsigned int v46; // [rsp+34h] [rbp-54h]
  __int64 v47; // [rsp+38h] [rbp-50h]
  unsigned __int8 v48; // [rsp+40h] [rbp-48h]
  __int64 v49; // [rsp+48h] [rbp-40h]
  int v51; // [rsp+A0h] [rbp+18h]
  int v52; // [rsp+A8h] [rbp+20h]

  v3 = a2;
  v4 = a1;
  if ( (a3 & 0x4000) != 0 )
  {
    return 0LL;
  }
  v5 = a2 & 0x30000;
  v44 = a2 & 0x30000;
  if ( (a2 & 0x30000) == 0 )
  {
    return 0LL;
  }
  v6 = *(_QWORD *)(a1 + 16) + 56320LL * ((a2 >> 9) & 0x3F);
  v7 = HIWORD(a2) & 3;
  v51 = (a2 >> 18) & 3;
  v47 = v6;
  if ( v5 == 196608 )
  {
    if ( (((a2 & 0xC0000) - 0x40000) & 0xFFFBFFFF) != 0 )
    {
      v10 = 16LL;
      v9 = 0LL;
    }
    else
    {
      v8 = *(int *)(*(_QWORD *)(v6 + 13896) + 17368LL);
      if ( (unsigned int)v8 >= 0x10 )
      {
        v8 = 16LL;
      }
      v9 = 0LL;
      v10 = v8 * (unsigned int)(dword_140E2DB40[v7] - 1);
      if ( v10 < 0x10 )
      {
        v10 = 16LL;
      }
    }
  }
  else
  {
    v9 = (a2 >> 15) & 1;
    if ( v5 == 0x20000 )
    {
      v10 = 16LL;
    }
    else
    {
      v10 = 4LL;
      if ( v5 != 0x10000 )
      {
        v10 = 1LL;
      }
    }
  }
  v49 = (unsigned int)v7;
  if ( *(_QWORD *)(v6 + 8 * (((a2 >> 18) & 3) + ((unsigned __int64)(unsigned int)v7 << 7) + 3 * v9) + 24) >= v10 )
  {
    return 0LL;
  }
  if ( (a3 & 0x8000) != 0 )
  {
    v11 = 3;
  }
  else
  {
    v11 = 0;
    if ( (a3 & 0x800) != 0 )
    {
      v11 = 2;
    }
  }
  if ( v11 >= (unsigned int)v7 )
  {
    return 0LL;
  }
  v46 = HIWORD(a2) & 3;
  v12 = a3 & 0xFFFFFFDF;
  v52 = (a2 >> 18) & 3;
  v14 = a2;
  if ( (a3 & 1) != 0 )
  {
    v15 = 226820;
    v48 = 17;
    v16 = 226828;
  }
  else
  {
    CurrentIrql = KeGetCurrentIrql();
    v48 = CurrentIrql;
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
      v4 = a1;
    }
    v15 = 226821;
    v16 = 226829;
  }
  if ( (((v3 & 0xC0000) - 0x40000) & 0xFFFBFFFF) == 0
    || v5 == 196608
    || (v3 = v3 & 0xFFF3FFFF | 0x40000, v52 = 1, Page = MiGetPage(v4, v3, v12 | v16), Page == -1) )
  {
    v17 = v12 | v15;
    v45 = v7;
    if ( v5 == 196608 )
    {
      v3 &= ~0x8000u;
    }
    v18 = (unsigned __int8)a2;
    v19 = (v14 >> 16) & 3;
    while ( 1 )
    {
      do
      {
        v7 = (unsigned int)(v7 - 1);
        v43 = v3;
        v20 = ((_DWORD)v7 << 16) ^ v3;
        v21 = _InterlockedExchangeAdd((volatile signed __int32 *)(v47 + ((unsigned __int64)(unsigned int)v7 << 10)), 1u);
        if ( MiPageSizes[v19] << 8 <= (unsigned __int64)MiPageSizes[v7] )
        {
          LOBYTE(v22) = v21;
        }
        else
        {
          v22 = ((v18 % dword_140E2DB40[v49]) >> (LOBYTE(MiLargePageShifts[v7]) - LOBYTE(MiLargePageShifts[v19]))) | v21 & -MiPageColorDivisors[v7];
        }
        v17 &= ~8u;
        v23 = (unsigned __int8)(v3 ^ v22);
        v3 ^= (((_DWORD)v7 << 16) ^ v3) & 0x30000 ^ v23;
        if ( !(_DWORD)v7 || (_DWORD)v7 == 1 && (unsigned int)(v52 - 1) > 1 )
        {
          v17 |= 8u;
        }
        Page = MiGetPage(a1, v3, v17);
        if ( Page != -1 )
        {
          v27 = 1;
          goto LABEL_44;
        }
        v18 = (unsigned __int8)a2;
      }
      while ( (_DWORD)v7 != v11 );
      if ( v44 != 196608 || (v3 & 0x8000) != 0 )
      {
        break;
      }
      LODWORD(v7) = v45;
      v3 = v43 ^ (a2 ^ v3 ^ v20) & 0x30000 ^ v23 | 0x8000;
    }
    if ( v48 < 2u )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v48);
      }
      __writecr8(v48);
    }
    return 0LL;
  }
  v27 = 0;
LABEL_44:
  v28 = 48 * Page - 0x220000000000LL;
  v29 = *(_QWORD *)(v28 + 16);
  if ( qword_140E2DB00 && (v29 & 0x10) == 0 )
  {
    HIDWORD(v29) &= HIDWORD(qword_140E2DB08);
  }
  if ( HIDWORD(v29) == -3 && (dword_140E36988 & 1) != 0 )
  {
    MiChangePageHeatImmediate(Page, v7, 1);
    *(_QWORD *)(v28 + 16) = MiUpdatePageFileHighInPte(*(_QWORD *)(v28 + 16), 0);
  }
  if ( v27 )
  {
    v30 = *(_DWORD *)(v28 + 32);
    v31 = (v30 >> 22) & 3;
    v32 = v31;
    if ( (_DWORD)v7 || (v34 = 0, (v30 & 0xC00000) != 0x400000) )
    {
      v33 = v51;
      if ( v31 != v51 )
      {
        v32 = v51;
      }
      v34 = v31 != v51;
      if ( (_DWORD)v7 == 1 && !MiCacheAttributeHasValue(v51) )
      {
        if ( MiCacheAttributeHasValue(v41) )
        {
          v34 = 0;
        }
        else
        {
          v32 = 1;
        }
      }
    }
    else
    {
      v33 = v51;
    }
    v35 = v28
        + 48
        * (MiPageSizes[(unsigned int)(v7 + 1)]
         * (unsigned __int64)((unsigned __int8)a2 % (unsigned int)dword_140E2DB40[HIWORD(a2) & 3])
         % MiPageSizes[v7]);
    MiInsertDemotedPages(v47, v28, v35, v46);
    if ( v34 )
    {
      MiChangePageAttribute(v35, v32, 16);
    }
    MiGetPfnPageSizeIndex(v35);
  }
  else
  {
    v33 = v51;
    v35 = v28;
  }
  v36 = (volatile signed __int64 *)(v47 + 8 * (((unsigned int)v7 < 2) + 1763LL));
  v37 = *v36;
  do
  {
    v38 = (v37 ^ (v37 - 1)) & 0xFFFFFFFFFFFF0000uLL;
    v39 = (v37 - 1) ^ v38;
    if ( (_WORD)v37 == 1 )
    {
      v39 = (v37 - 1) ^ (v37 ^ v38 ^ (v39 + 0x10000)) & 0xFFFFFFFFFFFF0000uLL;
    }
    v40 = v37;
    v37 = _InterlockedCompareExchange64(v36, v39, v37);
  }
  while ( v40 != v37 );
  if ( v48 < 2u )
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v48);
    }
    __writecr8(v48);
  }
  if ( ((*(_DWORD *)(v35 + 32) >> 22) & 3) != v33 )
  {
    v42 = 0;
    if ( v48 >= 2u )
    {
      v42 = 16;
    }
    MiChangePageAttribute(v35, v33, v42);
  }
  return v35;
}
