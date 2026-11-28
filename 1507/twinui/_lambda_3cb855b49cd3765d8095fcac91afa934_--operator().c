/*
 * XREFs of _lambda_3cb855b49cd3765d8095fcac91afa934_::operator() @ 0x18058AFD0
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_6e0d184de0d1f0e59b015910dcf8317f_@@@?$CSimpleHashTable@IVCTileExpiryStatus@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_6e0d184de0d1f0e59b015910dcf8317f_@@AEBIAEAVCTileExpiryStatus@@@Z @ 0x18058A8A0 (--$s_EnumAdaptor@V_lambda_6e0d184de0d1f0e59b015910dcf8317f_@@@-$CSimpleHashTable@IVCTileExpirySt.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?ShouldBeExpired@CTileExpiryStatus@@QEBA_NAEBU_FILETIME@@@Z @ 0x18059014C (-ShouldBeExpired@CTileExpiryStatus@@QEBA_NAEBU_FILETIME@@@Z.c)
 *     ?SetTileExpiryPerformed@CTileExpirationStatusMap@@QEAAJI@Z @ 0x18059A3AC (-SetTileExpiryPerformed@CTileExpirationStatusMap@@QEAAJI@Z.c)
 */

char __fastcall lambda_3cb855b49cd3765d8095fcac91afa934_::operator()(__int64 a1, unsigned int a2, FILETIME *a3)
{
  __int64 v5; // rdi
  __int64 v6; // rdi
  LPVOID pv; // [rsp+30h] [rbp+8h] BYREF

  if ( CTileExpiryStatus::ShouldBeExpired(a3, *(FILETIME **)a1) )
  {
    CTileExpirationStatusMap::SetTileExpiryPerformed((CTileExpirationStatusMap *)(*(_QWORD *)(a1 + 8) + 384LL), a2);
    v5 = *(_QWORD *)(a1 + 8);
    if ( *(_QWORD *)(v5 + 64) )
    {
      pv = 0LL;
      v6 = *(_QWORD *)(v5 + 96);
      CoTaskMemFree(0LL);
      if ( (*(int (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v6 + 32LL))(v6, a2, &pv) >= 0 )
        (*(void (__fastcall **)(_QWORD, LPVOID))(**(_QWORD **)(*(_QWORD *)(a1 + 8) + 64LL) + 200LL))(
          *(_QWORD *)(*(_QWORD *)(a1 + 8) + 64LL),
          pv);
      CoTaskMemFree(pv);
    }
  }
  return 1;
}
