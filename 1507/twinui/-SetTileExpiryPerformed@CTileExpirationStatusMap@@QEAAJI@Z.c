/*
 * XREFs of ?SetTileExpiryPerformed@CTileExpirationStatusMap@@QEAAJI@Z @ 0x18059A3AC
 * Callers:
 *     _lambda_3cb855b49cd3765d8095fcac91afa934_::operator() @ 0x18058AFD0 (_lambda_3cb855b49cd3765d8095fcac91afa934_--operator().c)
 *     _lambda_d67f9020bb2324e8204b9e7faf2d38a6_::operator() @ 0x18058B660 (_lambda_d67f9020bb2324e8204b9e7faf2d38a6_--operator().c)
 * Callees:
 *     ??$s_EnumAdaptor@V_lambda_a62199406d5c9bfb903c86409cdcee5f_@@@?$CSimpleHashTable@IVCTileExpiryStatus@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_a62199406d5c9bfb903c86409cdcee5f_@@AEBIAEAVCTileExpiryStatus@@@Z @ 0x18059A198 (--$s_EnumAdaptor@V_lambda_a62199406d5c9bfb903c86409cdcee5f_@@@-$CSimpleHashTable@IVCTileExpirySt.c)
 *     ?GetItemPtr@?$CSimpleHashTable@IVCTileExpiryStatus@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAJAEBIPEAPEAVCTileExpiryStatus@@@Z @ 0x18059A214 (-GetItemPtr@-$CSimpleHashTable@IVCTileExpiryStatus@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompa.c)
 */

__int64 __fastcall CTileExpirationStatusMap::SetTileExpiryPerformed(const FILETIME *this, int a2)
{
  FILETIME v3; // rax
  FILETIME v4; // rax
  int v5; // edx
  __int64 v6; // rbx
  FILETIME v7; // rax
  FILETIME **v9; // [rsp+20h] [rbp-18h] BYREF
  FILETIME ***v10; // [rsp+28h] [rbp-10h] BYREF
  FILETIME v11; // [rsp+60h] [rbp+28h] BYREF
  int v12; // [rsp+68h] [rbp+30h] BYREF
  FILETIME FileTime1; // [rsp+70h] [rbp+38h] BYREF
  FILETIME *v14; // [rsp+78h] [rbp+40h] BYREF

  v12 = a2;
  if ( (int)CSimpleHashTable<unsigned int,CTileExpiryStatus,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItemPtr(
              (__int64)this,
              (__int64)&v12,
              &v11) >= 0
    && !*(_BYTE *)(*(_QWORD *)&v11 + 8LL) )
  {
    v3 = **(FILETIME **)&v11;
    *(_BYTE *)(*(_QWORD *)&v11 + 8LL) = 1;
    FileTime1 = v3;
    if ( !CompareFileTime(&FileTime1, this + 3) )
    {
      v4 = 0LL;
      v14 = &v11;
      v9 = &v14;
      v10 = &v9;
      v5 = 1;
      v11 = 0LL;
      if ( this[2] )
      {
        v6 = 0LL;
        do
        {
          if ( (unsigned int)v6 >= this->dwHighDateTime )
            break;
          v7 = this[2];
          if ( *(_DWORD *)(*(_QWORD *)&v7 + 20 * v6) == 1 )
            v5 = CSimpleHashTable<unsigned int,CTileExpiryStatus,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_a62199406d5c9bfb903c86409cdcee5f_>(
                   (const FILETIME ****)&v10,
                   (FILETIME)(*(_QWORD *)&v7 + 4LL + 20 * v6),
                   *(_QWORD *)&v7 + 8LL + 20 * v6);
          v6 = (unsigned int)(v6 + 1);
        }
        while ( v5 );
        v4 = v11;
      }
      this[3] = v4;
    }
  }
  return 0LL;
}
