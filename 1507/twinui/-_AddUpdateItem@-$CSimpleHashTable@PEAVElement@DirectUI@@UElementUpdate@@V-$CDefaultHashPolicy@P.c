/*
 * XREFs of ?_AddUpdateItem@?$CSimpleHashTable@PEAVElement@DirectUI@@UElementUpdate@@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEAVElement@DirectUI@@AEBUElementUpdate@@PEAU4@@Z @ 0x1802FEAC8
 * Callers:
 *     ?_AddUpdate@CElementAnimationGroup@@AEAAJPEAVElement@DirectUI@@AEBUElementUpdate@@@Z @ 0x1802FE938 (-_AddUpdate@CElementAnimationGroup@@AEAAJPEAVElement@DirectUI@@AEBUElementUpdate@@@Z.c)
 * Callees:
 *     ?s_LookupEntry@?$CSimpleHashTable@_KVCTileLayoutData@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEB_K@Z @ 0x1802FC54C (-s_LookupEntry@-$CSimpleHashTable@_KVCTileLayoutData@@V-$CDefaultHashPolicy@_K@@V-$CDefaultKeyCo.c)
 *     ?_EnsureSet@?$CSimpleHashTable@PEAVElement@DirectUI@@UElementUpdate@@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJXZ @ 0x1802FEF54 (-_EnsureSet@-$CSimpleHashTable@PEAVElement@DirectUI@@UElementUpdate@@V-$CDefaultHashPolicy@PEAVE.c)
 *     ?_RehashTable@?$CSimpleHashTable@_KVCTileLayoutData@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJI@Z @ 0x1802FF114 (-_RehashTable@-$CSimpleHashTable@_KVCTileLayoutData@@V-$CDefaultHashPolicy@_K@@V-$CDefaultKeyCom.c)
 */

__int64 __fastcall CSimpleHashTable<DirectUI::Element *,ElementUpdate,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
        __int64 a1,
        __int64 a2,
        unsigned __int8 *a3,
        __int64 a4)
{
  int v7; // ecx
  unsigned int v8; // r9d
  __int64 v9; // rdx
  __int64 v10; // rax

  v7 = CSimpleHashTable<DirectUI::Element *,ElementUpdate,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::_EnsureSet();
  if ( v7 < 0 )
    return (unsigned int)v7;
  v8 = *(_DWORD *)(a1 + 4);
  if ( *(_DWORD *)a1 <= v8 >> 1 )
  {
    if ( *(_DWORD *)(a1 + 8) <= v8 >> 2 )
      goto LABEL_7;
    v9 = v8;
  }
  else
  {
    v9 = 2 * v8 - 1;
  }
  v7 = CSimpleHashTable<unsigned __int64,CTileLayoutData,CDefaultHashPolicy<unsigned __int64>,CDefaultKeyCompare<unsigned __int64>,CDefaultResizePolicy,CDefaultRehashPolicy>::_RehashTable(
         a1,
         v9);
LABEL_7:
  if ( v7 >= 0 )
  {
    v10 = CSimpleHashTable<unsigned __int64,CTileLayoutData,CDefaultHashPolicy<unsigned __int64>,CDefaultKeyCompare<unsigned __int64>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
            *(_QWORD *)(a1 + 16),
            *(_DWORD *)(a1 + 4),
            a3);
    if ( *(_DWORD *)v10 == 1 )
    {
      *(_OWORD *)(v10 + 16) = *(_OWORD *)a4;
      *(_OWORD *)(v10 + 32) = *(_OWORD *)(a4 + 16);
      *(_OWORD *)(v10 + 48) = *(_OWORD *)(a4 + 32);
      *(_QWORD *)(v10 + 64) = *(_QWORD *)(a4 + 48);
    }
    else
    {
      if ( *(_DWORD *)v10 == 2 )
        --*(_DWORD *)(a1 + 8);
      *(_QWORD *)(v10 + 8) = *(_QWORD *)a3;
      *(_OWORD *)(v10 + 16) = *(_OWORD *)a4;
      *(_OWORD *)(v10 + 32) = *(_OWORD *)(a4 + 16);
      *(_OWORD *)(v10 + 48) = *(_OWORD *)(a4 + 32);
      *(_QWORD *)(v10 + 64) = *(_QWORD *)(a4 + 48);
      *(_DWORD *)v10 = 1;
      ++*(_DWORD *)a1;
    }
    return 0;
  }
  return (unsigned int)v7;
}
