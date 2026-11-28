/*
 * XREFs of ?s_LookupEntry@?$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBK@Z @ 0x18000C6A8
 * Callers:
 *     ?UnregisterForRawInput@CRawInputProvider@@UEAAJK@Z @ 0x180009990 (-UnregisterForRawInput@CRawInputProvider@@UEAAJK@Z.c)
 *     ?_RehashTable@?$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJI@Z @ 0x180009B0C (-_RehashTable@-$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V-$CDefaultHashPo.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBKAEBURawInputRegistrationInfo@CRawInputProvider@@PEAU23@@Z @ 0x180009BB4 (-_AddUpdateItem@-$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V-$CDefaultHash.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSimpleHashTable<unsigned long,CRawInputProvider::RawInputRegistrationInfo,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
        __int64 a1,
        unsigned int a2,
        _DWORD *a3)
{
  unsigned int v6; // eax
  unsigned __int64 i; // r11
  int v8; // r10d
  unsigned int v9; // edx
  int v10; // r8d
  _DWORD *v11; // rcx

  v6 = 314159269;
  for ( i = 0LL; i < 4; ++i )
  {
    v8 = *((unsigned __int8 *)a3 + i);
    v6 ^= (v6 >> 2) + 2080 * v6 + v8;
  }
  v9 = (v6 & 0x7FFFFFFF) % a2;
  v10 = -1;
  while ( 1 )
  {
    v11 = (_DWORD *)(a1 + 32LL * v9);
    if ( *v11 == 2 && v10 == -1 )
    {
      v10 = v9;
      goto LABEL_6;
    }
    if ( !*v11 )
      break;
LABEL_6:
    if ( *v11 == 1 && v11[1] == *a3 )
      return a1 + 32LL * v9;
    v9 = (v9 + 1) % a2;
  }
  if ( v10 != -1 )
    v9 = v10;
  return a1 + 32LL * v9;
}
