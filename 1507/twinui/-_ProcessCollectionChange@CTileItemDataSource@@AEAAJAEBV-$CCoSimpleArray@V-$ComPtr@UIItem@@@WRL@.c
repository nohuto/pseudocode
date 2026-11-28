/*
 * XREFs of ?_ProcessCollectionChange@CTileItemDataSource@@AEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UIItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIItem@@@WRL@Microsoft@@@@@@PEAV?$CCoSimpleArray@VCTileLayoutData@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VCTileLayoutData@@@@@@1@Z @ 0x180125540
 * Callers:
 *     ?_HandleCollectionChanged@CTileItemDataSource@@AEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z @ 0x180125A0C (-_HandleCollectionChanged@CTileItemDataSource@@AEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800616F8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?_FindDelta@CTileItemDataSource@@AEAAJAEBV?$CCoSimpleArray@UTILE_ITEM_DATA@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTILE_ITEM_DATA@@@@@@PEAV2@PEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@1@Z @ 0x180125448 (-_FindDelta@CTileItemDataSource@@AEAAJAEBV-$CCoSimpleArray@UTILE_ITEM_DATA@@$0PPPPPPPO@V-$CSimpl.c)
 *     ?_ProcessItemsDeleted@CTileItemDataSource@@AEAAXAEBV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@@Z @ 0x1801258BC (-_ProcessItemsDeleted@CTileItemDataSource@@AEAAXAEBV-$CCoSimpleArray@I$0PPPPPPPO@V-$CSimpleArray.c)
 *     ?_GetLayoutDataForTileItemDataArray@CTileItemDataSource@@AEAAJAEBV?$CCoSimpleArray@UTILE_ITEM_DATA@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTILE_ITEM_DATA@@@@@@PEAV?$CCoSimpleArray@VCTileLayoutData@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VCTileLayoutData@@@@@@@Z @ 0x180125910 (-_GetLayoutDataForTileItemDataArray@CTileItemDataSource@@AEAAJAEBV-$CCoSimpleArray@UTILE_ITEM_DA.c)
 *     ?ReplaceTiles@CTileCollection@@UEAAJAEBV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@@Z @ 0x1801262F0 (-ReplaceTiles@CTileCollection@@UEAAJAEBV-$CCoSimpleArray@I$0PPPPPPPO@V-$CSimpleArrayStandardComp.c)
 *     ?_RehashTable@?$CSimpleHashTable@IUTILE_ITEM_DATA@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJI@Z @ 0x180127150 (-_RehashTable@-$CSimpleHashTable@IUTILE_ITEM_DATA@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompar.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x18012739C (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAJ_K0@Z @ 0x1801273D0 (-_EnsureCapacity@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardComp.c)
 *     ?RemoveAll@?$CTSimpleArray@UTILE_ITEM_DATA@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UTILE_ITEM_DATA@@@@V?$CSimpleArrayStandardCompareHelper@UTILE_ITEM_DATA@@@@V?$CSimpleArrayStandardMergeHelper@UTILE_ITEM_DATA@@@@@@QEAAXXZ @ 0x180127960 (-RemoveAll@-$CTSimpleArray@UTILE_ITEM_DATA@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UTILE_ITEM_DATA@@@@V.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@IUTILE_ITEM_DATA@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBI@Z @ 0x180127D1C (-s_LookupEntry@-$CSimpleHashTable@IUTILE_ITEM_DATA@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompa.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@IUTILE_ITEM_DATA@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBIAEBUTILE_ITEM_DATA@@PEAU2@@Z @ 0x1801BE78C (-_AddUpdateItem@-$CSimpleHashTable@IUTILE_ITEM_DATA@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyComp.c)
 *     ?_RemoveDuplicatedCommandingSuggestion@CTileItemDataSource@@AEAAJAEAV?$CCoSimpleArray@UTILE_ITEM_DATA@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTILE_ITEM_DATA@@@@@@@Z @ 0x1802B3174 (-_RemoveDuplicatedCommandingSuggestion@CTileItemDataSource@@AEAAJAEAV-$CCoSimpleArray@UTILE_ITEM.c)
 */

__int64 __fastcall CTileItemDataSource::_ProcessCollectionChange(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rsi
  unsigned __int64 v5; // r12
  __int64 v6; // rbx
  __int64 v7; // r15
  int Delta; // ebx
  unsigned __int64 v9; // rsi
  __int64 v10; // rcx
  __int64 v11; // rdi
  __int64 v12; // r14
  _DWORD *v13; // rdx
  unsigned __int64 v14; // rdi
  unsigned __int64 v15; // rsi
  unsigned __int64 v16; // r13
  __int64 v17; // r14
  _DWORD *v18; // rdi
  __int64 v19; // rdx
  __int64 v20; // rsi
  __int64 v21; // r15
  __int64 v22; // r15
  __int64 (__fastcall *v23)(_QWORD, __int64 *); // rdi
  int v24; // eax
  __int64 v25; // rdi
  __int64 v26; // rcx
  __int64 *v27; // rdx
  __int64 v28; // rcx
  unsigned __int64 v30; // rcx
  int v31; // eax
  __int64 v32; // r14
  int updated; // eax
  __int64 v34; // [rsp+30h] [rbp-79h] BYREF
  __int64 v35; // [rsp+38h] [rbp-71h]
  __int64 v36; // [rsp+40h] [rbp-69h]
  __int64 v37; // [rsp+48h] [rbp-61h]
  __int64 v38; // [rsp+50h] [rbp-59h] BYREF
  unsigned __int64 v39; // [rsp+58h] [rbp-51h]
  __int64 v40; // [rsp+60h] [rbp-49h]
  __int64 v41; // [rsp+68h] [rbp-41h]
  __int64 v42; // [rsp+70h] [rbp-39h] BYREF
  __int64 v43; // [rsp+78h] [rbp-31h]
  __int64 v44; // [rsp+80h] [rbp-29h]
  __int64 v45; // [rsp+88h] [rbp-21h]
  __int64 v46; // [rsp+90h] [rbp-19h] BYREF
  unsigned __int64 v47; // [rsp+98h] [rbp-11h]
  __int64 v48; // [rsp+A0h] [rbp-9h]
  __int64 v49; // [rsp+A8h] [rbp-1h]
  __int64 v50; // [rsp+B0h] [rbp+7h] BYREF
  unsigned __int64 v51; // [rsp+B8h] [rbp+Fh]
  __int64 v52; // [rsp+C0h] [rbp+17h]
  __int64 v53; // [rsp+C8h] [rbp+1Fh]

  v4 = *(_QWORD *)(a1 + 64);
  v5 = 0LL;
  v6 = *(_QWORD *)(a1 + 72);
  v7 = a1;
  v38 = 0LL;
  v39 = 0LL;
  v40 = 0LL;
  v41 = 0LL;
  Delta = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64 *))(*(_QWORD *)v4 + 24LL))(v4, a2, v6, &v38);
  if ( Delta >= 0 )
  {
    if ( *(_DWORD *)(v7 + 80) == 3 )
      CTileItemDataSource::_RemoveDuplicatedCommandingSuggestion(v7, &v38);
    v50 = 0LL;
    v51 = 0LL;
    v52 = 0LL;
    v53 = 0LL;
    v46 = 0LL;
    v47 = 0LL;
    v48 = 0LL;
    v49 = 0LL;
    v42 = 0LL;
    v43 = 0LL;
    v44 = 0LL;
    v45 = 0LL;
    Delta = CTileItemDataSource::_FindDelta(v7, &v38, (__int64)&v50, (__int64)&v42, (__int64)&v46);
    if ( Delta >= 0 )
    {
      v34 = 0LL;
      v35 = 0LL;
      v36 = 0LL;
      v37 = 0LL;
      v9 = 0LL;
      Delta = CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::_EnsureCapacity(
                &v34,
                v39);
      if ( v39 )
      {
        v10 = v35;
        v11 = 0LL;
        do
        {
          if ( Delta < 0 )
            break;
          v12 = v38;
          Delta = 0;
          if ( v10 == v37 )
          {
            v31 = CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::_EnsureCapacity(
                    &v34,
                    v10 + 1);
            v10 = v35;
            Delta = v31;
            if ( v31 < 0 )
              continue;
          }
          v35 = ++v10;
          v13 = (_DWORD *)(v34 - 4 + 4 * v10);
          if ( v13 )
          {
            *v13 = *(_DWORD *)(v12 + v11);
            v10 = v35;
          }
          ++v9;
          v11 += 80LL;
        }
        while ( v9 < v39 );
      }
      v14 = v47;
      v15 = 0LL;
      if ( v47 )
      {
        v32 = v46;
        do
        {
          if ( Delta < 0 )
            break;
          updated = CSimpleHashTable<unsigned int,TILE_ITEM_DATA,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                      v7 + 16,
                      0LL,
                      v32,
                      v32);
          ++v15;
          v32 += 80LL;
          Delta = updated;
        }
        while ( v15 < v14 );
      }
      v16 = v51;
      if ( v51 )
      {
        v17 = v50;
        while ( 1 )
        {
          if ( Delta < 0 )
            goto LABEL_34;
          v18 = (_DWORD *)(v7 + 16);
          Delta = 0;
          if ( !*(_QWORD *)(v7 + 32) )
          {
            v30 = *(unsigned int *)(v7 + 20);
            *(_QWORD *)(v7 + 32) = 0LL;
            if ( is_mul_ok(v30, 0x58uLL) )
              Delta = CTLocalAllocPolicy::Alloc((void *)v30, 64, 88 * v30, (void **)(v7 + 32));
            else
              Delta = -2147024362;
          }
          if ( Delta >= 0 )
            break;
LABEL_29:
          ++v5;
          v17 += 80LL;
          if ( v5 >= v16 )
            goto LABEL_30;
        }
        v19 = *(unsigned int *)(v7 + 20);
        if ( *v18 > *(_DWORD *)(v7 + 20) >> 1 )
        {
          v19 = (unsigned int)(2 * v19 - 1);
        }
        else if ( *(_DWORD *)(v7 + 24) <= (unsigned int)v19 >> 2 )
        {
          goto LABEL_20;
        }
        Delta = CSimpleHashTable<unsigned int,TILE_ITEM_DATA,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::_RehashTable(
                  v7 + 16,
                  v19);
LABEL_20:
        if ( Delta >= 0 )
        {
          v20 = CSimpleHashTable<unsigned int,TILE_ITEM_DATA,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                  *(_QWORD *)(v7 + 32),
                  *(unsigned int *)(v7 + 20),
                  v17);
          if ( *(_DWORD *)v20 == 1 )
          {
            Delta = -2147024809;
          }
          else
          {
            if ( *(_DWORD *)v20 == 2 )
              --*(_DWORD *)(v7 + 24);
            *(_DWORD *)(v20 + 4) = *(_DWORD *)v17;
            *(_OWORD *)(v20 + 8) = *(_OWORD *)v17;
            *(_OWORD *)(v20 + 24) = *(_OWORD *)(v17 + 16);
            *(_OWORD *)(v20 + 40) = *(_OWORD *)(v17 + 32);
            *(_QWORD *)(v20 + 56) = *(_QWORD *)(v17 + 48);
            v21 = *(_QWORD *)(v17 + 56);
            *(_QWORD *)(v20 + 64) = v21;
            if ( v21 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 8LL))(v21);
            v22 = *(_QWORD *)(v17 + 64);
            *(_QWORD *)(v20 + 72) = v22;
            if ( v22 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 8LL))(v22);
            v7 = a1;
            *(_BYTE *)(v20 + 80) = *(_BYTE *)(v17 + 72);
            *(_DWORD *)v20 = 1;
            ++*v18;
            Delta = 0;
          }
        }
        goto LABEL_29;
      }
LABEL_30:
      if ( Delta >= 0 )
      {
        v23 = *(__int64 (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(v7 + 40) + 32LL);
        if ( (char *)v23 == (char *)CTileCollection::ReplaceTiles )
          v24 = CTileCollection::ReplaceTiles(*(_QWORD *)(v7 + 40), &v34);
        else
          v24 = v23(*(_QWORD *)(v7 + 40), &v34);
        Delta = v24;
      }
LABEL_34:
      if ( *(_DWORD *)(v7 + 88) != 1 )
      {
        v25 = *(_QWORD *)(v7 + 48);
        if ( v25 )
        {
          if ( v43 )
            Delta = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)v25 + 40LL))(
                      *(_QWORD *)(v7 + 48),
                      v43,
                      v42);
        }
      }
      CTileItemDataSource::_ProcessItemsDeleted(v7, &v42);
      if ( Delta >= 0 )
      {
        if ( *(_DWORD *)(v7 + 88) == 1 )
          v27 = &v38;
        else
          v27 = &v50;
        Delta = CTileItemDataSource::_GetLayoutDataForTileItemDataArray(v26, v27, a3);
        if ( Delta >= 0 )
          Delta = CTileItemDataSource::_GetLayoutDataForTileItemDataArray(v28, &v46, a4);
      }
      CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll(&v34);
    }
    CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll(&v42);
    CTSimpleArray<TILE_ITEM_DATA,4294967294,CTPolicyCoTaskMem<TILE_ITEM_DATA>,CSimpleArrayStandardCompareHelper<TILE_ITEM_DATA>,CSimpleArrayStandardMergeHelper<TILE_ITEM_DATA>>::RemoveAll(&v46);
    CTSimpleArray<TILE_ITEM_DATA,4294967294,CTPolicyCoTaskMem<TILE_ITEM_DATA>,CSimpleArrayStandardCompareHelper<TILE_ITEM_DATA>,CSimpleArrayStandardMergeHelper<TILE_ITEM_DATA>>::RemoveAll(&v50);
  }
  CTSimpleArray<TILE_ITEM_DATA,4294967294,CTPolicyCoTaskMem<TILE_ITEM_DATA>,CSimpleArrayStandardCompareHelper<TILE_ITEM_DATA>,CSimpleArrayStandardMergeHelper<TILE_ITEM_DATA>>::RemoveAll(&v38);
  return (unsigned int)Delta;
}
