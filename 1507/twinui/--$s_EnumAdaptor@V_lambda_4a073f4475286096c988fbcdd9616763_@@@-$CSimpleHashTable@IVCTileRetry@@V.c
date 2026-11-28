/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_4a073f4475286096c988fbcdd9616763_@@@?$CSimpleHashTable@IVCTileRetry@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_4a073f4475286096c988fbcdd9616763_@@AEBIAEAVCTileRetry@@@Z @ 0x18058A85C
 * Callers:
 *     ?OnRetryRealization@CTileController@@UEAAJXZ @ 0x18058DE80 (-OnRetryRealization@CTileController@@UEAAJXZ.c)
 * Callees:
 *     _lambda_422409d664c045f16e6d30b3f2254787_::operator() @ 0x18058B110 (_lambda_422409d664c045f16e6d30b3f2254787_--operator().c)
 */

_BOOL8 __fastcall CSimpleHashTable<unsigned int,CTileRetry,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_4a073f4475286096c988fbcdd9616763_>(
        __int64 **a1,
        unsigned int *a2,
        __int64 *a3)
{
  __int64 *v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF
  int v8; // [rsp+28h] [rbp-10h]
  char v9; // [rsp+2Ch] [rbp-Ch]

  v3 = *a1;
  v4 = *a2;
  v7 = *a3;
  v5 = *v3;
  v8 = *((_DWORD *)a3 + 2);
  v9 = *((_BYTE *)a3 + 12);
  return (unsigned __int8)lambda_422409d664c045f16e6d30b3f2254787_::operator()(v5, v4, &v7) != 0;
}
