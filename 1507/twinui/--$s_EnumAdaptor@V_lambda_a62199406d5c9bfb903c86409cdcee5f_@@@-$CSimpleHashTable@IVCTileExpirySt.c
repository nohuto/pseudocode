/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_a62199406d5c9bfb903c86409cdcee5f_@@@?$CSimpleHashTable@IVCTileExpiryStatus@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_a62199406d5c9bfb903c86409cdcee5f_@@AEBIAEAVCTileExpiryStatus@@@Z @ 0x18059A198
 * Callers:
 *     ?RemoveTile@CTileExpirationStatusMap@@QEAAJI@Z @ 0x18059A29C (-RemoveTile@CTileExpirationStatusMap@@QEAAJI@Z.c)
 *     ?SetTileExpiryPerformed@CTileExpirationStatusMap@@QEAAJI@Z @ 0x18059A3AC (-SetTileExpiryPerformed@CTileExpirationStatusMap@@QEAAJI@Z.c)
 *     ?UpdateTile@CTileExpirationStatusMap@@QEAAJIAEBU_FILETIME@@@Z @ 0x18059A474 (-UpdateTile@CTileExpirationStatusMap@@QEAAJIAEBU_FILETIME@@@Z.c)
 * Callees:
 *     ?IsExpirable@CTileExpiryStatus@@QEBA_NXZ @ 0x18059A260 (-IsExpirable@CTileExpiryStatus@@QEBA_NXZ.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned int,CTileExpiryStatus,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_a62199406d5c9bfb903c86409cdcee5f_>(
        const FILETIME ****a1,
        FILETIME a2,
        __int64 a3)
{
  const FILETIME **v3; // rbx
  const FILETIME *v4; // rcx
  LONG v5; // eax
  FILETIME *v6; // rcx
  FILETIME v8; // [rsp+20h] [rbp-18h] BYREF
  char v9; // [rsp+28h] [rbp-10h]
  FILETIME FileTime2; // [rsp+48h] [rbp+10h] BYREF

  FileTime2 = a2;
  v8 = *(FILETIME *)a3;
  v9 = *(_BYTE *)(a3 + 8);
  v3 = **a1;
  if ( CTileExpiryStatus::IsExpirable((CTileExpiryStatus *)&v8) )
  {
    v4 = *v3;
    FileTime2 = v8;
    v5 = CompareFileTime(v4, &stru_1805E0DF0);
    v6 = (FILETIME *)*v3;
    if ( !v5 )
    {
LABEL_5:
      *v6 = FileTime2;
      return 1LL;
    }
    if ( CompareFileTime(v6, &FileTime2) > 0 )
    {
      v6 = (FILETIME *)*v3;
      goto LABEL_5;
    }
  }
  return 1LL;
}
