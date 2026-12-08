/*
 * XREFs of MiUpdateLargePageBitMap
 * Callers:
 *     MiActOnPartitionNodePages
 *     MiChangePagesPartitionId
 *     MiCompleteMemoryAddition
 *     MiCreateBootSlabEntries
 *     MiCreateEnclaveRegions
 *     MiCreatePartitionPages
 *     MiDeleteDynamicPfns
 *     MiDeleteSubsectionLargePages
 *     MiDemotePfnListChain
 *     MiDemoteSlabEntry
 *     MiDemoteValidLargePageOneLevel
 *     MiFindContiguousPagesFinish
 *     MiFindLargeNodePage
 *     MiFreeBootPageTable
 *     MiFreeContiguousLargePageRun
 *     MiFreeContiguousPages
 *     MiFreeLargePageMemory
 *     MiFreeLargeZeroPages
 *     MiFreeMdlPageRun
 *     MiGetFastLargePages
 *     MiLinkPoolCommitChain
 *     MiMarkLargePagePte
 *     MiMarkLargePageRanges
 *     MiRebuildLargePage
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     RtlClearBitsEx
 *     RtlSetBitsEx
 */

void __fastcall MiUpdateLargePageBitMap(__int64 a1, unsigned __int64 a2, unsigned __int64 a3, char a4)
{
  __int64 v5; // r14
  __int64 v7; // rbp
  _BOOL8 v8; // r8
  int v9; // ecx
  int v10; // r9d
  int v11; // r11d
  int v12; // r13d
  __int64 v13; // r15
  unsigned __int64 v14; // rbx
  unsigned __int64 *v15; // r12
  unsigned __int64 v16; // rsi
  unsigned __int64 v17; // rdi
  unsigned __int64 v18; // rax
  unsigned __int8 v19; // al
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // r10
  unsigned __int64 v23; // r11
  bool v24; // zf
  unsigned __int64 v25; // r8
  _RTL_BITMAP_EX *v26; // rcx
  unsigned __int64 v27; // r8
  __int64 v28; // rax
  unsigned __int64 v29; // rbx
  __int64 v30; // r13
  unsigned __int64 v31; // r10
  __int64 *v32; // rax
  __int64 *v33; // rcx
  __int64 v34; // r8
  __int64 *v35; // r9
  unsigned __int64 v36; // rdx
  bool v37; // zf
  __int64 v38; // rsi
  __int64 v39; // r11
  __int64 v40; // rbp
  unsigned __int64 v41; // r14
  unsigned __int64 v42; // rdx
  unsigned __int64 v43; // rax
  __int64 *v44; // rax
  __int64 *v45; // rcx
  __int64 v46; // r11
  __int64 v47; // rdx
  __int64 v48; // r10
  __int64 v49; // r8
  unsigned __int64 v50; // r11
  __int64 *i; // rax
  __int64 v52; // r8
  __int64 v53; // rdi
  __int64 v54; // rsi
  __int64 v55; // r9
  unsigned __int64 v56; // rbp
  __int64 *j; // rax
  __int64 v58; // rdx
  int v59; // [rsp+20h] [rbp-48h]
  int v60; // [rsp+24h] [rbp-44h]
  int v61; // [rsp+28h] [rbp-40h]
  int v62; // [rsp+2Ch] [rbp-3Ch]
  KIRQL OldIrql; // [rsp+80h] [rbp+18h]
  int v65; // [rsp+88h] [rbp+20h]

  LODWORD(v5) = 2;
  v7 = a1;
  v8 = (a4 & 2) != 0;
  if ( a3 < 0x200 )
  {
    return;
  }
  v61 = 0;
  v9 = a4 & 1;
  OldIrql = 17;
  v10 = a4 & 4;
  v60 = v9;
  v65 = v10;
  v11 = v9;
  while ( 1 )
  {
    v12 = v5;
    v5 = (unsigned int)(v5 - 1);
    v13 = 16LL * (unsigned int)v5;
    v59 = v5;
    if ( !*(_QWORD *)(v13 + v7 + 16712) )
    {
      break;
    }
    v62 = MiLargePageShifts[v5];
    v14 = a2 >> v62;
    v15 = (unsigned __int64 *)(v13 + v7 + 16712);
    v16 = (~(MiPageSizes[v5] - 1) & (a3 + MiPageSizes[v5] + a2 - 1)) >> v62;
    v17 = v16 - (a2 >> v62);
    if ( v8 )
    {
      goto LABEL_19;
    }
    v18 = *v15;
    if ( !v11 )
    {
      if ( v14 >= v18 )
      {
        goto LABEL_32;
      }
      if ( v17 <= 1 )
      {
        if ( v17 == 1 )
        {
          v19 = !_bittest64((const signed __int64 *)(*(_QWORD *)(v13 + v7 + 16720) + 8 * (v14 >> 6)), v14 & 0x3F);
          goto LABEL_10;
        }
        goto LABEL_32;
      }
      if ( v18 - v14 < v17 )
      {
        goto LABEL_32;
      }
      v20 = *(_QWORD *)(v13 + v7 + 16720);
      v21 = 8 * (v14 >> 6);
      v22 = *(_QWORD *)(v20 + v21);
      v23 = 8 * ((v16 - 1) >> 6);
      if ( v21 == v23 )
      {
        v24 = ((0xFFFFFFFFFFFFFFFFuLL >> (64 - (unsigned __int8)v17) << v14) & v22) == 0;
LABEL_18:
        v10 = v65;
        v19 = v24;
        goto LABEL_10;
      }
      if ( ((-1LL << v14) & v22) != 0 )
      {
        goto LABEL_31;
      }
      v32 = (__int64 *)(v20 + v21 + 8);
      v33 = (__int64 *)(v20 + v23);
      while ( 1 )
      {
        v34 = *v32;
        if ( v32 == v33 )
        {
          break;
        }
        if ( v34 )
        {
          goto LABEL_31;
        }
        ++v32;
      }
      v37 = ((0xFFFFFFFFFFFFFFFFuLL >> ~((unsigned __int8)v16 - 1)) & v34) == 0;
LABEL_48:
      v10 = v65;
      v19 = v37;
      goto LABEL_10;
    }
    if ( v14 >= v18 )
    {
      goto LABEL_32;
    }
    if ( v17 > 1 )
    {
      if ( v18 - v14 < v17 )
      {
        goto LABEL_32;
      }
      v47 = *(_QWORD *)(v13 + v7 + 16720);
      v48 = 8 * (v14 >> 6);
      v49 = *(_QWORD *)(v47 + v48);
      v50 = 8 * ((v16 - 1) >> 6);
      if ( v48 == v50 )
      {
        v24 = (v49 & (0xFFFFFFFFFFFFFFFFuLL >> (64 - (unsigned __int8)v17) << v14)) == 0xFFFFFFFFFFFFFFFFuLL >> (64 - (unsigned __int8)v17) << v14;
        goto LABEL_18;
      }
      if ( ((-1LL << v14) & v49) != -1LL << v14 )
      {
LABEL_31:
        v10 = v65;
LABEL_32:
        v19 = 0;
        goto LABEL_10;
      }
      for ( i = (__int64 *)(v47 + v48 + 8); ; ++i )
      {
        v52 = *i;
        if ( i == (__int64 *)(v47 + v50) )
        {
          break;
        }
        if ( v52 != -1 )
        {
          goto LABEL_31;
        }
      }
      v37 = (v52 & (0xFFFFFFFFFFFFFFFFuLL >> ~((unsigned __int8)v16 - 1))) == 0xFFFFFFFFFFFFFFFFuLL >> ~((unsigned __int8)v16 - 1);
      goto LABEL_48;
    }
    if ( v17 != 1 )
    {
      goto LABEL_32;
    }
    v19 = _bittest64((const signed __int64 *)(*(_QWORD *)(v13 + v7 + 16720) + 8 * (v14 >> 6)), v14 & 0x3F);
LABEL_10:
    if ( v19 )
    {
      break;
    }
LABEL_19:
    if ( !v61 )
    {
      v61 = 1;
      if ( v10 )
      {
        ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140E2DD40);
      }
      else
      {
        OldIrql = ExAcquireSpinLockExclusive(&dword_140E2DD40);
      }
    }
    v25 = v16 - v14;
    v26 = (_RTL_BITMAP_EX *)(v13 + v7 + 16712);
    if ( v60 )
    {
      RtlSetBitsEx(v26, v14, v25);
    }
    else
    {
      RtlClearBitsEx(v26, v14, v25);
    }
    if ( !(_DWORD)v5 )
    {
      break;
    }
    v27 = (unsigned __int64)MiPageSizes[v12 - 2] >> v62;
    v28 = ~(v27 - 1);
    v29 = v28 & v14;
    v30 = v28 & (v16 + v27 - 1);
    v31 = v30 - v29;
    if ( v60 )
    {
      if ( v29 >= *v15 )
      {
        goto LABEL_39;
      }
      if ( v27 <= 1 )
      {
        if ( v27 != 1
          || (v35 = (__int64 *)(v13 + v7 + 16720),
              !_bittest64((const signed __int64 *)(*v35 + 8 * (v29 >> 6)), v29 & 0x3F)) )
        {
LABEL_39:
          v31 -= v27;
          if ( !v31 )
          {
            break;
          }
          v29 += v27;
          v35 = (__int64 *)(v13 + v7 + 16720);
        }
LABEL_41:
        v36 = v30 - v27;
        if ( v30 - v27 < *v15 )
        {
          if ( v27 <= 1 )
          {
            if ( v27 != 1 || !_bittest64((const signed __int64 *)(*v35 + 8 * (v36 >> 6)), ((_BYTE)v30 - 1) & 0x3F) )
            {
              goto LABEL_45;
            }
LABEL_46:
            LODWORD(v5) = v59;
            goto LABEL_26;
          }
          if ( *v15 - v36 >= v27 )
          {
            v53 = *v35;
            v54 = 8 * (v36 >> 6);
            v55 = *(_QWORD *)(*v35 + v54);
            v56 = 8 * ((unsigned __int64)(v30 - 1) >> 6);
            if ( v54 != v56 )
            {
              if ( ((-1LL << v36) & v55) != -1LL << v36 )
              {
                goto LABEL_45;
              }
              for ( j = (__int64 *)(v53 + v54 + 8); ; ++j )
              {
                v58 = *j;
                if ( j == (__int64 *)(v53 + v56) )
                {
                  break;
                }
                if ( v58 != -1 )
                {
                  goto LABEL_45;
                }
              }
              if ( ((0xFFFFFFFFFFFFFFFFuLL >> ~((unsigned __int8)v30 - 1)) & v58) != 0xFFFFFFFFFFFFFFFFuLL >> ~((unsigned __int8)v30 - 1) )
              {
                goto LABEL_45;
              }
              goto LABEL_46;
            }
            if ( ((0xFFFFFFFFFFFFFFFFuLL >> (64 - (unsigned __int8)v27) << v36) & v55) == 0xFFFFFFFFFFFFFFFFuLL >> (64 - (unsigned __int8)v27) << v36 )
            {
              goto LABEL_46;
            }
          }
        }
LABEL_45:
        v31 -= v27;
        if ( !v31 )
        {
          break;
        }
        goto LABEL_46;
      }
      if ( *v15 - v29 < v27 )
      {
        goto LABEL_39;
      }
      v35 = (__int64 *)(v13 + v7 + 16720);
      v38 = 8 * (v29 >> 6);
      v39 = *v35;
      v40 = *(_QWORD *)(*v35 + v38);
      v41 = 8 * ((v29 + v27 - 1) >> 6);
      if ( v38 == v41 )
      {
        v42 = 0xFFFFFFFFFFFFFFFFuLL >> (64 - (unsigned __int8)v27) << v29;
        v43 = v40 & v42;
LABEL_53:
        if ( v43 == v42 )
        {
          goto LABEL_41;
        }
      }
      else if ( (v40 & (-1LL << v29)) == -1LL << v29 )
      {
        v44 = (__int64 *)(v39 + v38 + 8);
        v45 = (__int64 *)(v39 + v41);
        while ( 1 )
        {
          v46 = *v44;
          if ( v44 == v45 )
          {
            break;
          }
          if ( v46 != -1 )
          {
            goto LABEL_54;
          }
          ++v44;
        }
        v42 = 0xFFFFFFFFFFFFFFFFuLL >> ~((unsigned __int8)v29 + (unsigned __int8)v27 - 1);
        v43 = v46 & v42;
        goto LABEL_53;
      }
LABEL_54:
      v7 = a1;
      goto LABEL_39;
    }
LABEL_26:
    v11 = v60;
    v7 = a1;
    LODWORD(v8) = v60;
    v10 = v65;
    a2 = v29 << v62;
    a3 = v31 << v62;
  }
  if ( v61 )
  {
    if ( OldIrql == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E2DD40);
    }
    else
    {
      ExReleaseSpinLockExclusive(&dword_140E2DD40, OldIrql);
    }
  }
}
