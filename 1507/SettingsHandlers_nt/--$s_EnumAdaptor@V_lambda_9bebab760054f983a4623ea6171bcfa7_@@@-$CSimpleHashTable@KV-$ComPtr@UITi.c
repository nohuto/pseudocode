/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_9bebab760054f983a4623ea6171bcfa7_@@@?$CSimpleHashTable@KV?$ComPtr@UITilePropertyInfo@@@WRL@Microsoft@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_9bebab760054f983a4623ea6171bcfa7_@@AEBKAEAV?$ComPtr@UITilePropertyInfo@@@WRL@Microsoft@@@Z @ 0x18024FFBC
 * Callers:
 *     _lambda_baa2029db22e8b1694aee1901adb8c93_::operator() @ 0x180250D68 (_lambda_baa2029db22e8b1694aee1901adb8c93_--operator().c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     _lambda_9bebab760054f983a4623ea6171bcfa7_::operator() @ 0x180250A44 (_lambda_9bebab760054f983a4623ea6171bcfa7_--operator().c)
 */

__int64 __fastcall CSimpleHashTable<unsigned long,Microsoft::WRL::ComPtr<ITilePropertyInfo>,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_9bebab760054f983a4623ea6171bcfa7_>(
        __int64 a1,
        unsigned int *a2,
        __int64 *a3)
{
  __int64 v6; // [rsp+40h] [rbp+18h] BYREF

  v6 = *a3;
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
  return (unsigned __int8)lambda_9bebab760054f983a4623ea6171bcfa7_::operator()(a1, *a2, &v6);
}
