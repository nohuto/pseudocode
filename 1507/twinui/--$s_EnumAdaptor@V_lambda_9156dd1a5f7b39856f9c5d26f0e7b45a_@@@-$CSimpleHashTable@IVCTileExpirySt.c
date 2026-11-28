/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_9156dd1a5f7b39856f9c5d26f0e7b45a_@@@?$CSimpleHashTable@IVCTileExpiryStatus@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_9156dd1a5f7b39856f9c5d26f0e7b45a_@@AEBIAEAVCTileExpiryStatus@@@Z @ 0x18058A92C
 * Callers:
 *     ?OnCheckForTileExpiry@CTileController@@UEAAJXZ @ 0x18058D710 (-OnCheckForTileExpiry@CTileController@@UEAAJXZ.c)
 * Callees:
 *     _lambda_d67f9020bb2324e8204b9e7faf2d38a6_::operator() @ 0x18058B660 (_lambda_d67f9020bb2324e8204b9e7faf2d38a6_--operator().c)
 */

_BOOL8 __fastcall CSimpleHashTable<unsigned int,CTileExpiryStatus,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_9156dd1a5f7b39856f9c5d26f0e7b45a_>(
        __int64 **a1,
        unsigned int *a2,
        __int64 *a3)
{
  __int64 *v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF
  char v8; // [rsp+28h] [rbp-10h]

  v3 = *a1;
  v4 = *a2;
  v7 = *a3;
  v5 = *v3;
  v8 = *((_BYTE *)a3 + 8);
  return (unsigned __int8)lambda_d67f9020bb2324e8204b9e7faf2d38a6_::operator()(v5, v4, &v7) != 0;
}
