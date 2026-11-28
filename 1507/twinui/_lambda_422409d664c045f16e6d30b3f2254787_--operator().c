/*
 * XREFs of _lambda_422409d664c045f16e6d30b3f2254787_::operator() @ 0x18058B110
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_4a073f4475286096c988fbcdd9616763_@@@?$CSimpleHashTable@IVCTileRetry@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_4a073f4475286096c988fbcdd9616763_@@AEBIAEAVCTileRetry@@@Z @ 0x18058A85C (--$s_EnumAdaptor@V_lambda_4a073f4475286096c988fbcdd9616763_@@@-$CSimpleHashTable@IVCTileRetry@@V.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetItemPtr@?$CSimpleHashTable@IVCTileRetry@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAJAEBIPEAPEAVCTileRetry@@@Z @ 0x180599DB8 (-GetItemPtr@-$CSimpleHashTable@IVCTileRetry@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare@I@@V.c)
 */

char __fastcall lambda_422409d664c045f16e6d30b3f2254787_::operator()(__int64 a1, unsigned int a2, const FILETIME *a3)
{
  __int64 v5; // rdi
  __int64 v6; // rdi
  __int64 v7; // rcx
  LPVOID pv; // [rsp+40h] [rbp+8h] BYREF
  __int64 v10; // [rsp+50h] [rbp+18h] BYREF

  if ( CompareFileTime(*(const FILETIME **)a1, a3) >= 0 )
  {
    v5 = *(_QWORD *)(a1 + 8);
    if ( *(_QWORD *)(v5 + 64) )
    {
      pv = 0LL;
      v6 = *(_QWORD *)(v5 + 96);
      CoTaskMemFree(0LL);
      if ( (*(int (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v6 + 32LL))(v6, a2, &pv) >= 0 )
        (*(void (__fastcall **)(_QWORD, LPVOID, _QWORD))(**(_QWORD **)(*(_QWORD *)(a1 + 8) + 64LL) + 192LL))(
          *(_QWORD *)(*(_QWORD *)(a1 + 8) + 64LL),
          pv,
          0LL);
      CoTaskMemFree(pv);
    }
    v7 = *(_QWORD *)(a1 + 8) + 416LL;
    LODWORD(pv) = a2;
    if ( (int)CSimpleHashTable<unsigned int,CTileRetry,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItemPtr(
                v7,
                &pv,
                &v10) >= 0 )
      *(_BYTE *)(v10 + 12) = 1;
  }
  return 1;
}
