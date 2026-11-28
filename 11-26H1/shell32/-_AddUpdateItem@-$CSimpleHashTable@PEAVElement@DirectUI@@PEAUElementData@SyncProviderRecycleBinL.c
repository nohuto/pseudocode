/*
 * XREFs of ?_AddUpdateItem@?$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@SyncProviderRecycleBinLinks@@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEAVElement@DirectUI@@AEBQEAUElementData@SyncProviderRecycleBinLinks@@PEAPEAU45@@Z @ 0x180291278
 * Callers:
 *     ?UpdateLocation@SyncProviderRecycleBinLinks@@QEAAJPEAUIShellFolder@@@Z @ 0x18012ED04 (-UpdateLocation@SyncProviderRecycleBinLinks@@QEAAJPEAUIShellFolder@@@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18005CB88 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x1800E8498 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@SyncProviderRecycleBinLinks@@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEAVElement@DirectUI@@@Z @ 0x180291350 (-s_LookupEntry@-$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@SyncProviderRecycleBinLi.c)
 *     ?_RehashTable@?$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@SyncProviderRecycleBinLinks@@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJI@Z @ 0x1803CA670 (-_RehashTable@-$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@SyncProviderRecycleBinLin.c)
 */

__int64 __fastcall CSimpleHashTable<DirectUI::Element *,SyncProviderRecycleBinLinks::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        _QWORD *a4)
{
  _DWORD *v5; // rdi
  _QWORD *v6; // r9
  unsigned __int64 v9; // rcx
  __int64 result; // rax
  void *v11; // rcx
  void **v12; // r9
  __int64 v13; // rdx
  __int64 v14; // rax
  unsigned __int64 v15; // [rsp+50h] [rbp+8h] BYREF

  v5 = (_DWORD *)(a1 + 4);
  v6 = (_QWORD *)(a1 + 16);
  if ( !*(_QWORD *)(a1 + 16) )
  {
    v9 = (unsigned int)*v5;
    *v6 = 0LL;
    v15 = 0LL;
    result = ULongLongMult(v9, 0x18uLL, &v15);
    if ( (int)result < 0 )
      return result;
    result = CTLocalAllocPolicy::Alloc(v11, 64, v15, v12);
    if ( (int)result < 0 )
      return result;
  }
  v13 = (unsigned int)*v5;
  if ( *(_DWORD *)a1 > *v5 >> 1 )
  {
    v13 = (unsigned int)(2 * v13 - 1);
    goto LABEL_7;
  }
  if ( *(_DWORD *)(a1 + 8) > (unsigned int)v13 >> 2 )
  {
LABEL_7:
    result = CSimpleHashTable<DirectUI::Element *,SyncProviderRecycleBinLinks::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::_RehashTable(
               a1,
               v13);
    if ( (int)result < 0 )
      return result;
  }
  v14 = CSimpleHashTable<DirectUI::Element *,SyncProviderRecycleBinLinks::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
          *(_QWORD *)(a1 + 16),
          (unsigned int)*v5,
          a3);
  if ( *(_DWORD *)v14 == 1 )
    return 2147942487LL;
  if ( *(_DWORD *)v14 == 2 )
    --*(_DWORD *)(a1 + 8);
  if ( v14 )
  {
    *(_QWORD *)(v14 + 8) = *a3;
    *(_QWORD *)(v14 + 16) = *a4;
    *(_DWORD *)v14 = 1;
  }
  ++*(_DWORD *)a1;
  return 0LL;
}
