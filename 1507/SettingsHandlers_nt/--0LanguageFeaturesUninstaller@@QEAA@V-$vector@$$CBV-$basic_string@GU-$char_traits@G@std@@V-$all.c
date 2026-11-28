/*
 * XREFs of ??0LanguageFeaturesUninstaller@@QEAA@V?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x18010FE08
 * Callers:
 *     _lambda_1fe11d54b2de104e8a5ad30ae980be66_::operator() @ 0x180110B0C (_lambda_1fe11d54b2de104e8a5ad30ae980be66_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0?$BaseCbsLanguageSession@VCBSWrappersTelemetryProvider@@@@QEAA@XZ @ 0x18010F358 (--0-$BaseCbsLanguageSession@VCBSWrappersTelemetryProvider@@@@QEAA@XZ.c)
 *     ?InstalledLanguageFeatures@?$BaseCbsLanguageSession@VCBSWrappersTelemetryProvider@@@@QEBA?AV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@XZ @ 0x180113114 (-InstalledLanguageFeatures@-$BaseCbsLanguageSession@VCBSWrappersTelemetryProvider@@@@QEBA-AV-$ve.c)
 *     ?_Tidy@?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAXXZ @ 0x180165BA0 (-_Tidy@-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@$.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall LanguageFeaturesUninstaller::LanguageFeaturesUninstaller(__int64 a1, __int128 *a2)
{
  __int64 v4; // rax
  __int128 v6; // [rsp+30h] [rbp-20h] BYREF
  __int64 v7; // [rsp+40h] [rbp-10h]
  __int64 v8; // [rsp+80h] [rbp+30h] BYREF
  __int128 *v9; // [rsp+88h] [rbp+38h]

  v9 = &v6;
  v6 = *a2;
  v7 = *((_QWORD *)a2 + 2);
  *(_QWORD *)a2 = 0LL;
  *((_QWORD *)a2 + 1) = 0LL;
  *((_QWORD *)a2 + 2) = 0LL;
  v4 = BaseCbsLanguageSession<CBSWrappersTelemetryProvider>::BaseCbsLanguageSession<CBSWrappersTelemetryProvider>((__int64)&v8);
  *(_OWORD *)a1 = v6;
  *(_QWORD *)(a1 + 16) = v7;
  v6 = 0LL;
  v7 = 0LL;
  BaseCbsLanguageSession<CBSWrappersTelemetryProvider>::InstalledLanguageFeatures(v4, a1 + 24);
  std::vector<std::wstring const>::_Tidy(&v6);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  std::vector<std::wstring const>::_Tidy(a2);
  return a1;
}
