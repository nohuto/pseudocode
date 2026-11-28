/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_d863f75c27f4f9aad403513c13cac4db_@@@?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_d863f75c27f4f9aad403513c13cac4db_@@AEB_KAEAPEAVCGridGroup@@@Z @ 0x1802CC834
 * Callers:
 *     ?UpdateGroupBounds@CTileView@@UEAAJXZ @ 0x18011A480 (-UpdateGroupBounds@CTileView@@UEAAJXZ.c)
 * Callees:
 *     _lambda_f2bf091da10f19fc17721daf8712370c_::operator() @ 0x1802CD1A8 (_lambda_f2bf091da10f19fc17721daf8712370c_--operator().c)
 */

_BOOL8 __fastcall CSimpleHashTable<unsigned __int64,CGridGroup *,CDefaultHashPolicy<unsigned __int64>,CDefaultKeyCompare<unsigned __int64>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_d863f75c27f4f9aad403513c13cac4db_>(
        _QWORD **a1,
        _QWORD *a2,
        _QWORD *a3)
{
  return (unsigned __int8)lambda_f2bf091da10f19fc17721daf8712370c_::operator()(**a1, *a2, *a3) != 0;
}
