/*
 * XREFs of _lambda_d67f9020bb2324e8204b9e7faf2d38a6_::operator() @ 0x18058B660
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_9156dd1a5f7b39856f9c5d26f0e7b45a_@@@?$CSimpleHashTable@IVCTileExpiryStatus@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_9156dd1a5f7b39856f9c5d26f0e7b45a_@@AEBIAEAVCTileExpiryStatus@@@Z @ 0x18058A92C (--$s_EnumAdaptor@V_lambda_9156dd1a5f7b39856f9c5d26f0e7b45a_@@@-$CSimpleHashTable@IVCTileExpirySt.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?ShouldBeExpired@CTileExpiryStatus@@QEBA_NAEBU_FILETIME@@@Z @ 0x18059014C (-ShouldBeExpired@CTileExpiryStatus@@QEBA_NAEBU_FILETIME@@@Z.c)
 *     ?SetTileExpiryPerformed@CTileExpirationStatusMap@@QEAAJI@Z @ 0x18059A3AC (-SetTileExpiryPerformed@CTileExpirationStatusMap@@QEAAJI@Z.c)
 */

char __fastcall lambda_d67f9020bb2324e8204b9e7faf2d38a6_::operator()(__int64 a1, unsigned int a2, FILETIME *a3)
{
  __int64 v5; // rdi
  __int64 v6; // rdi
  LPVOID pv; // [rsp+30h] [rbp+8h] BYREF

  if ( CTileExpiryStatus::ShouldBeExpired(a3, *(FILETIME **)a1) )
  {
    CTileExpirationStatusMap::SetTileExpiryPerformed((CTileExpirationStatusMap *)(*(_QWORD *)(a1 + 8) + 352LL), a2);
    v5 = *(_QWORD *)(a1 + 8);
    if ( *(_QWORD *)(v5 + 64) )
    {
      pv = 0LL;
      v6 = *(_QWORD *)(v5 + 96);
      CoTaskMemFree(0LL);
      if ( (*(int (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v6 + 32LL))(v6, a2, &pv) >= 0 )
        (*(void (__fastcall **)(_QWORD, LPVOID))(**(_QWORD **)(*(_QWORD *)(a1 + 8) + 64LL) + 280LL))(
          *(_QWORD *)(*(_QWORD *)(a1 + 8) + 64LL),
          pv);
      CoTaskMemFree(pv);
    }
  }
  return 1;
}
