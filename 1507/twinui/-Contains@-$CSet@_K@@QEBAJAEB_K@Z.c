/*
 * XREFs of ?Contains@?$CSet@_K@@QEBAJAEB_K@Z @ 0x1802F4954
 * Callers:
 *     _lambda_a04c9a6b39de4e8956c2466b3435da84_::operator() @ 0x180149248 (_lambda_a04c9a6b39de4e8956c2466b3435da84_--operator().c)
 * Callees:
 *     ?s_LookupEntry@?$CSimpleHashTable@PEAUIItem@@KV?$CDefaultHashPolicy@PEAUIItem@@@@V?$CDefaultKeyCompare@PEAUIItem@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEAUIItem@@@Z @ 0x1802EA8BC (-s_LookupEntry@-$CSimpleHashTable@PEAUIItem@@KV-$CDefaultHashPolicy@PEAUIItem@@@@V-$CDefaultKeyC.c)
 */

__int64 __fastcall CSet<unsigned __int64>::Contains(__int64 *a1, unsigned __int8 *a2)
{
  __int64 v2; // rax
  __int64 v3; // rcx

  v2 = *a1;
  if ( *a1 && (v3 = *(_QWORD *)(v2 + 16)) != 0 )
    return *(_DWORD *)CSimpleHashTable<IItem *,unsigned long,CDefaultHashPolicy<IItem *>,CDefaultKeyCompare<IItem *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                        v3,
                        *(_DWORD *)(v2 + 4),
                        a2) != 1
         ? 0x8002802B
         : 0;
  else
    return 2147647531LL;
}
