/*
 * XREFs of ?_AddUpdateItem@?$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBKAEBURawInputRegistrationInfo@CRawInputProvider@@PEAU23@@Z @ 0x1800A214C
 * Callers:
 *     ?RegisterForRawInput@CRawInputProvider@@UEAAJPEAUIUnknown@@W4RAW_INPUT_TYPE@@PEAK@Z @ 0x1800A2000 (-RegisterForRawInput@CRawInputProvider@@UEAAJPEAUIUnknown@@W4RAW_INPUT_TYPE@@PEAK@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180032210 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_EnsureSet@?$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJXZ @ 0x1800A22F4 (-_EnsureSet@-$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V-$CDefaultHashPoli.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBK@Z @ 0x1800AC898 (-s_LookupEntry@-$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V-$CDefaultHashP.c)
 *     ?_RehashTable@?$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJI@Z @ 0x1802D002C (-_RehashTable@-$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V-$CDefaultHashPo.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned long,CRawInputProvider::RawInputRegistrationInfo,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
        __int64 a1,
        __int64 a2,
        _DWORD *a3,
        __int64 a4)
{
  __int64 result; // rax
  __int64 v8; // rdx
  __int64 v9; // rax
  _DWORD *v10; // rdi

  result = CSimpleHashTable<unsigned long,CRawInputProvider::RawInputRegistrationInfo,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::_EnsureSet();
  if ( (int)result < 0 )
    return result;
  v8 = *(unsigned int *)(a1 + 4);
  if ( *(_DWORD *)a1 > *(_DWORD *)(a1 + 4) >> 1 )
  {
    v8 = (unsigned int)(2 * v8 - 1);
    goto LABEL_5;
  }
  if ( *(_DWORD *)(a1 + 8) > (unsigned int)v8 >> 2 )
  {
LABEL_5:
    result = CSimpleHashTable<unsigned long,CRawInputProvider::RawInputRegistrationInfo,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::_RehashTable(
               a1,
               v8);
    if ( (int)result < 0 )
      return result;
  }
  v9 = CSimpleHashTable<unsigned long,CRawInputProvider::RawInputRegistrationInfo,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
         *(_QWORD *)(a1 + 16),
         *(unsigned int *)(a1 + 4),
         a3);
  v10 = (_DWORD *)v9;
  if ( *(_DWORD *)v9 == 1 )
    return 2147942487LL;
  if ( *(_DWORD *)v9 == 2 )
    --*(_DWORD *)(a1 + 8);
  if ( v9 )
  {
    *(_DWORD *)(v9 + 4) = *a3;
    *(_DWORD *)(v9 + 8) = *(_DWORD *)a4;
    *(_DWORD *)(v9 + 12) = *(_DWORD *)(a4 + 4);
    *(_QWORD *)(v9 + 16) = *(_QWORD *)(a4 + 8);
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)(v9 + 16));
    v10[6] = *(_DWORD *)(a4 + 16);
    *v10 = 1;
  }
  ++*(_DWORD *)a1;
  return 0LL;
}
