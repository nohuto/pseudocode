/*
 * XREFs of ?IsExpirable@CTileExpiryStatus@@QEBA_NXZ @ 0x18059A260
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_a62199406d5c9bfb903c86409cdcee5f_@@@?$CSimpleHashTable@IVCTileExpiryStatus@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_a62199406d5c9bfb903c86409cdcee5f_@@AEBIAEAVCTileExpiryStatus@@@Z @ 0x18059A198 (--$s_EnumAdaptor@V_lambda_a62199406d5c9bfb903c86409cdcee5f_@@@-$CSimpleHashTable@IVCTileExpirySt.c)
 *     ?RemoveTile@CTileExpirationStatusMap@@QEAAJI@Z @ 0x18059A29C (-RemoveTile@CTileExpirationStatusMap@@QEAAJI@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall CTileExpiryStatus::IsExpirable(const FILETIME *this)
{
  LONG v2; // eax
  char v3; // dl
  FILETIME FileTime2; // [rsp+30h] [rbp+8h] BYREF

  FileTime2 = 0LL;
  v2 = CompareFileTime(this, &FileTime2);
  v3 = 0;
  if ( v2 )
    return LOBYTE(this[1].dwLowDateTime) == 0;
  return v3;
}
