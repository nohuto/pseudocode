/*
 * XREFs of ??0?$CComPtrBase@UIUpdateSession@@@ATL@@IEAA@PEAUIUpdateSession@@@Z @ 0x180213994
 * Callers:
 *     ??0CUpdateSearcher@@QEAA@AEAV?$CComPtr@UIUpdateSession@@@ATL@@@Z @ 0x180214210 (--0CUpdateSearcher@@QEAA@AEAV-$CComPtr@UIUpdateSession@@@ATL@@@Z.c)
 *     ?CreateInstance@CSearchCompletedCallback@@SA?AV?$CComPtr@VCSearchCompletedCallback@@@ATL@@AEBV?$function@$$A6AJPEAUISearchJob@@@Z@std@@@Z @ 0x1802146F4 (-CreateInstance@CSearchCompletedCallback@@SA-AV-$CComPtr@VCSearchCompletedCallback@@@ATL@@AEBV-$.c)
 *     ?StartSearch@CUpdateSearcher@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$function@$$A6AXAEAV?$CComPtr@UIUpdateCollection@@@ATL@@J@Z@3@W4SEARCH_TYPE@1@@Z @ 0x180214C14 (-StartSearch@CUpdateSearcher@@QEAAJAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@s.c)
 *     ?Add@?$CAtlArray@V?$CComQIPtr@UIConnectionInfo@@$1?_GUID_f6eccbfa_d27f_4c1b_9f0e_cf94ccde2b10@@3U__s_GUID@@B@ATL@@V?$CComQIPtrElementTraits@UIConnectionInfo@@$1?_GUID_f6eccbfa_d27f_4c1b_9f0e_cf94ccde2b10@@3U__s_GUID@@B@2@@ATL@@QEAA_KPEAUIConnectionInfo@@@Z @ 0x18021F158 (-Add@-$CAtlArray@V-$CComQIPtr@UIConnectionInfo@@$1-_GUID_f6eccbfa_d27f_4c1b_9f0e_cf94ccde2b10@@3.c)
 *     ?GetConnectionInfoAt@CConnectionInfoList@@UEAAJ_KPEAPEAUIConnectionInfo@@@Z @ 0x18021F660 (-GetConnectionInfoAt@CConnectionInfoList@@UEAAJ_KPEAPEAUIConnectionInfo@@@Z.c)
 *     ?GetTrustedCertificateAt@CTrustedCertificateList@@UEAAJ_KPEAPEAUITrustedCertificate@@@Z @ 0x180220090 (-GetTrustedCertificateAt@CTrustedCertificateList@@UEAAJ_KPEAPEAUITrustedCertificate@@@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

_QWORD *__fastcall ATL::CComPtrBase<IUpdateSession>::CComPtrBase<IUpdateSession>(_QWORD *a1, __int64 a2)
{
  *a1 = a2;
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  return a1;
}
