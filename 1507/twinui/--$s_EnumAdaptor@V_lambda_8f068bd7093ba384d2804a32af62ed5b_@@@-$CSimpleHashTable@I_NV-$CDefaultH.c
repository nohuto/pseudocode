/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_8f068bd7093ba384d2804a32af62ed5b_@@@?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_8f068bd7093ba384d2804a32af62ed5b_@@AEBIAEA_N@Z @ 0x18058A8DC
 * Callers:
 *     ??$Enumerate@I_NV_lambda_641bce2ecee0997c46803a59f4c537f4_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_641bce2ecee0997c46803a59f4c537f4_@@@Z @ 0x18058A364 (--$Enumerate@I_NV_lambda_641bce2ecee0997c46803a59f4c537f4_@@@SimpleHashTableHelpers@@YA_NAEBV-$C.c)
 * Callees:
 *     ?_AddUpdateItem@?$CSimpleHashTable@IIV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBI0PEAI@Z @ 0x1802B2EBC (-_AddUpdateItem@-$CSimpleHashTable@IIV-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare@I@@VCDefault.c)
 */

_BOOL8 __fastcall CSimpleHashTable<unsigned int,bool,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_8f068bd7093ba384d2804a32af62ed5b_>(
        __int64 *a1,
        int *a2,
        __int64 a3)
{
  __int64 v3; // rax
  _DWORD **v4; // rbx
  int v6; // [rsp+40h] [rbp+8h] BYREF
  __int64 v7; // [rsp+50h] [rbp+18h] BYREF

  v7 = a3;
  v6 = *a2;
  v3 = *a1;
  LODWORD(v7) = 1;
  v4 = *(_DWORD ***)v3;
  **v4 = CSimpleHashTable<unsigned int,unsigned int,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
           **(void ****)(*(_QWORD *)v3 + 8LL),
           1,
           &v6,
           &v7);
  return **v4 >= 0;
}
