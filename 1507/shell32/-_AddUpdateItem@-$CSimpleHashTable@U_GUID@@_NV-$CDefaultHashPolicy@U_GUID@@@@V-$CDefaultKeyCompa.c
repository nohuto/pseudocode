/*
 * XREFs of ?_AddUpdateItem@?$CSimpleHashTable@U_GUID@@_NV?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBU_GUID@@AEB_NPEA_N@Z @ 0x1805C180C
 * Callers:
 *     ?Add@?$CSet@U_GUID@@@@QEAAJAEBU_GUID@@@Z @ 0x1805C147C (-Add@-$CSet@U_GUID@@@@QEAAJAEBU_GUID@@@Z.c)
 * Callees:
 *     ?_RehashTable@?$CSimpleHashTable@U_GUID@@_NV?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJI@Z @ 0x1805C18B8 (-_RehashTable@-$CSimpleHashTable@U_GUID@@_NV-$CDefaultHashPolicy@U_GUID@@@@V-$CDefaultKeyCompare.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@U_GUID@@_NV?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBU_GUID@@@Z @ 0x1805C1984 (-s_LookupEntry@-$CSimpleHashTable@U_GUID@@_NV-$CDefaultHashPolicy@U_GUID@@@@V-$CDefaultKeyCompar.c)
 *     ?_EnsureSet@?$CSimpleHashTable@U_GUID@@_NV?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJXZ @ 0x1805C8838 (-_EnsureSet@-$CSimpleHashTable@U_GUID@@_NV-$CDefaultHashPolicy@U_GUID@@@@V-$CDefaultKeyCompare@U.c)
 */

__int64 __fastcall CSimpleHashTable<_GUID,bool,CDefaultHashPolicy<_GUID>,CDefaultKeyCompare<_GUID>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
        __int64 a1,
        __int64 a2,
        _OWORD *a3,
        _BYTE *a4)
{
  int v7; // ecx
  unsigned int v8; // r10d
  __int64 v9; // rdx
  __int64 v10; // rax

  v7 = CSimpleHashTable<_GUID,bool,CDefaultHashPolicy<_GUID>,CDefaultKeyCompare<_GUID>,CDefaultResizePolicy,CDefaultRehashPolicy>::_EnsureSet();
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
  v7 = CSimpleHashTable<_GUID,bool,CDefaultHashPolicy<_GUID>,CDefaultKeyCompare<_GUID>,CDefaultResizePolicy,CDefaultRehashPolicy>::_RehashTable(
         a1,
         v9);
LABEL_7:
  if ( v7 >= 0 )
  {
    v10 = CSimpleHashTable<_GUID,bool,CDefaultHashPolicy<_GUID>,CDefaultKeyCompare<_GUID>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
            *(_QWORD *)(a1 + 16),
            *(unsigned int *)(a1 + 4),
            a3);
    if ( *(_DWORD *)v10 == 1 )
    {
      return (unsigned int)-2147024809;
    }
    else
    {
      if ( *(_DWORD *)v10 == 2 )
        --*(_DWORD *)(a1 + 8);
      *(_OWORD *)(v10 + 4) = *a3;
      *(_BYTE *)(v10 + 20) = *a4;
      *(_DWORD *)v10 = 1;
      ++*(_DWORD *)a1;
      return 0;
    }
  }
  return (unsigned int)v7;
}
