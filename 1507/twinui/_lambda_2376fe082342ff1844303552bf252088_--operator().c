/*
 * XREFs of _lambda_2376fe082342ff1844303552bf252088_::operator() @ 0x180148AC4
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_2376fe082342ff1844303552bf252088_@@@?$CSimpleHashTable@IVCTileLayoutData@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_2376fe082342ff1844303552bf252088_@@AEBIAEAVCTileLayoutData@@@Z @ 0x1802DC160 (--$s_EnumAdaptor@V_lambda_2376fe082342ff1844303552bf252088_@@@-$CSimpleHashTable@IVCTileLayoutDa.c)
 * Callees:
 *     ?GetItem@?$CSimpleHashTable@IVCTileLayoutData@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBIAEAVCTileLayoutData@@@Z @ 0x1802B9AE0 (-GetItem@-$CSimpleHashTable@IVCTileLayoutData@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare@I@.c)
 *     ??9@YA_NAEBVCTileLayoutData@@0@Z @ 0x1802DC29C (--9@YA_NAEBVCTileLayoutData@@0@Z.c)
 */

bool __fastcall lambda_2376fe082342ff1844303552bf252088_::operator()(__int64 *a1, int a2, __int64 a3)
{
  __int64 v4; // rcx
  int v7; // [rsp+20h] [rbp-40h] BYREF
  __int64 v8; // [rsp+28h] [rbp-38h]
  __int64 v9; // [rsp+30h] [rbp-30h]
  int v10; // [rsp+38h] [rbp-28h]
  int v11; // [rsp+3Ch] [rbp-24h]
  int v12; // [rsp+40h] [rbp-20h]
  int v13; // [rsp+44h] [rbp-1Ch]
  int v14; // [rsp+48h] [rbp-18h]
  int v15; // [rsp+4Ch] [rbp-14h]
  __int64 v16; // [rsp+50h] [rbp-10h]
  int v17; // [rsp+78h] [rbp+18h] BYREF

  v17 = a2;
  v11 = 1;
  v7 = 0;
  v4 = *a1;
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0;
  v12 = -1;
  v13 = -1;
  v14 = 0;
  v15 = 1;
  v16 = 0LL;
  if ( (int)CSimpleHashTable<unsigned int,CTileLayoutData,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
              v4 + 240,
              &v17,
              &v7) < 0 )
    *(_BYTE *)a1[1] = 1;
  else
    *(_BYTE *)a1[1] = operator!=(a3, &v7);
  return *(_BYTE *)a1[1] == 0;
}
