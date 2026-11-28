/*
 * XREFs of ?_UpdateNewlyRealizedTiles@CTileModel@@AEAAJAEBV?$CSimpleHashTable@IIV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV?$CSet@I@@@Z @ 0x18011344C
 * Callers:
 *     ?SetRealizedTiles@CTileModel@@UEAAJAEBV?$CSimpleHashTable@IIV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@@Z @ 0x1801139B0 (-SetRealizedTiles@CTileModel@@UEAAJAEBV-$CSimpleHashTable@IIV-$CDefaultHashPolicy@I@@V-$CDefault.c)
 * Callees:
 *     ?_UpdateNewlyRealizedTiles@CTileModel@@AEAAJ_KPEAIAEBV?$CSet@I@@PEAV2@@Z @ 0x180113370 (-_UpdateNewlyRealizedTiles@CTileModel@@AEAAJ_KPEAIAEBV-$CSet@I@@PEAV2@@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x18012739C (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAJ_K0@Z @ 0x1801273D0 (-_EnsureCapacity@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardComp.c)
 *     ?RemoveAll@?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x1802B5D30 (-RemoveAll@-$CSimpleHashTable@I_NV-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare@I@@VCDefaultResi.c)
 *     ??$s_EnumAdaptor@V_lambda_cc64e54ce3627e994cf9907a76ba3189_@@@?$CSimpleHashTable@IIV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_cc64e54ce3627e994cf9907a76ba3189_@@AEBIAEAI@Z @ 0x1802B95E8 (--$s_EnumAdaptor@V_lambda_cc64e54ce3627e994cf9907a76ba3189_@@@-$CSimpleHashTable@IIV-$CDefaultHa.c)
 */

__int64 __fastcall CTileModel::_UpdateNewlyRealizedTiles(__int64 a1, unsigned int *a2, _DWORD **a3)
{
  _DWORD *v3; // rax
  unsigned int v4; // ebx
  __int64 v8; // rdx
  int v9; // eax
  int v10; // edx
  unsigned int updated; // eax
  void *v12; // rdi
  unsigned int v14; // edi
  __int64 v15; // rax
  _QWORD v16[2]; // [rsp+30h] [rbp-30h] BYREF
  __int64 v17; // [rsp+40h] [rbp-20h] BYREF
  unsigned __int64 v18; // [rsp+48h] [rbp-18h]
  __int64 v19; // [rsp+50h] [rbp-10h]
  __int64 v20; // [rsp+58h] [rbp-8h]
  unsigned int v21; // [rsp+A0h] [rbp+40h] BYREF
  void *v22; // [rsp+A8h] [rbp+48h] BYREF

  v3 = *a3;
  v4 = 0;
  v21 = 0;
  if ( v3 && *v3 || *(_BYTE *)(a1 + 208) )
  {
    v8 = *a2;
    v17 = 0LL;
    v18 = 0LL;
    v19 = 0LL;
    v20 = 0LL;
    v9 = CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::_EnsureCapacity(
           &v17,
           v8);
    v21 = v9;
    if ( v9 >= 0 )
    {
      v10 = 1;
      v16[0] = &v21;
      v16[1] = &v17;
      if ( *((_QWORD *)a2 + 2) )
      {
        v14 = 0;
        do
        {
          if ( v14 >= a2[1] )
            break;
          v15 = *((_QWORD *)a2 + 2);
          if ( *(_DWORD *)(v15 + 12LL * v14) == 1 )
            v10 = CSimpleHashTable<unsigned int,unsigned int,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_cc64e54ce3627e994cf9907a76ba3189_>(
                    v16,
                    v15 + 4 + 12LL * v14,
                    v15 + 8 + 12LL * v14);
          ++v14;
        }
        while ( v10 );
        v9 = v21;
      }
      if ( v9 >= 0 )
      {
        v22 = 0LL;
        updated = CTileModel::_UpdateNewlyRealizedTiles(a1, v18, v17, a3, &v22);
        v12 = v22;
        v21 = updated;
        if ( v22 )
        {
          CSimpleHashTable<unsigned int,bool,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(v22);
          operator delete(v12);
        }
      }
    }
    CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll(&v17);
    return v21;
  }
  return v4;
}
