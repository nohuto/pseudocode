/*
 * XREFs of ?BeginHighChurnUpdates@CTileModel@@UEAAXXZ @ 0x180113660
 * Callers:
 *     ?OnManipulationStarted@CTileController@@UEAAJXZ @ 0x1801159E0 (-OnManipulationStarted@CTileController@@UEAAJXZ.c)
 * Callees:
 *     ??$Enumerate@I_NV_lambda_e237efb9b9145bb7fcdf3b31b6dc3c59_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_e237efb9b9145bb7fcdf3b31b6dc3c59_@@@Z @ 0x1802B3858 (--$Enumerate@I_NV_lambda_e237efb9b9145bb7fcdf3b31b6dc3c59_@@@SimpleHashTableHelpers@@YA_NAEBV-$C.c)
 *     ?RemoveAll@?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x1802B5D30 (-RemoveAll@-$CSimpleHashTable@I_NV-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare@I@@VCDefaultResi.c)
 */

void __fastcall CTileModel::BeginHighChurnUpdates(CTileModel *this)
{
  char *v2; // rdi
  __int64 v3; // rcx
  __int64 v4; // rcx
  _QWORD v5[3]; // [rsp+20h] [rbp-18h] BYREF
  int v6; // [rsp+40h] [rbp+8h] BYREF

  if ( ++*((_QWORD *)this + 18) == 1LL )
  {
    v2 = (char *)this + 152;
    v3 = *((_QWORD *)this + 19);
    if ( v3 )
      CSimpleHashTable<unsigned int,bool,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(v3);
    v6 = 0;
    v4 = *((_QWORD *)this + 12);
    v5[0] = &v6;
    v5[1] = v2;
    if ( v4 )
      SimpleHashTableHelpers::Enumerate<unsigned int,bool,_lambda_e237efb9b9145bb7fcdf3b31b6dc3c59_>(v4, v5);
  }
}
