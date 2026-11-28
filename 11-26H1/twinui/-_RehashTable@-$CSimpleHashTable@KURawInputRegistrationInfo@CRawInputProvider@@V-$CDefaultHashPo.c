/*
 * XREFs of ?_RehashTable@?$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJI@Z @ 0x1802D002C
 * Callers:
 *     ?_AddUpdateItem@?$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBKAEBURawInputRegistrationInfo@CRawInputProvider@@PEAU23@@Z @ 0x1800A214C (-_AddUpdateItem@-$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V-$CDefaultHash.c)
 * Callees:
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x18006A8C8 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800AC36C (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBK@Z @ 0x1800AC898 (-s_LookupEntry@-$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V-$CDefaultHashP.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned long,CRawInputProvider::RawInputRegistrationInfo,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::_RehashTable(
        __int64 a1,
        unsigned int a2)
{
  void *v2; // rbp
  void *v5; // rcx
  int v6; // edi
  int v7; // eax
  unsigned int i; // esi
  __int64 v9; // r12
  __int64 v10; // r14
  _OWORD *v11; // rax
  unsigned __int64 v13; // [rsp+60h] [rbp+18h] BYREF
  void *v14; // [rsp+68h] [rbp+20h] BYREF

  v2 = 0LL;
  v14 = 0LL;
  v13 = 0LL;
  v6 = ULongLongMult(a2, 0x20uLL, &v13);
  if ( v6 >= 0 )
  {
    v7 = CTLocalAllocPolicy::Alloc(v5, 64, v13, &v14);
    v2 = v14;
    v6 = v7;
  }
  if ( v6 >= 0 )
  {
    for ( i = 0; i < *(_DWORD *)(a1 + 4); ++i )
    {
      v9 = *(_QWORD *)(a1 + 16);
      v10 = 32LL * i;
      if ( *(_DWORD *)(v10 + v9) == 1 )
      {
        v11 = (_OWORD *)CSimpleHashTable<unsigned long,CRawInputProvider::RawInputRegistrationInfo,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                          (__int64)v2,
                          a2,
                          (_DWORD *)(v10 + v9 + 4));
        *v11 = *(_OWORD *)(v10 + v9);
        v11[1] = *(_OWORD *)(v10 + v9 + 16);
      }
    }
    LocalFree(*(HLOCAL *)(a1 + 16));
    *(_QWORD *)(a1 + 16) = v2;
    *(_DWORD *)(a1 + 4) = a2;
    *(_DWORD *)(a1 + 8) = 0;
  }
  return (unsigned int)v6;
}
