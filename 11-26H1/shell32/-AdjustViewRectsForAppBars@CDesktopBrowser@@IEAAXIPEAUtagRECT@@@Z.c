/*
 * XREFs of ?AdjustViewRectsForAppBars@CDesktopBrowser@@IEAAXIPEAUtagRECT@@@Z @ 0x1804D3910
 * Callers:
 *     ?GetViewRectsMinusToolbar@CDesktopBrowser@@IEAA_NIPEAUtagRECT@@@Z @ 0x1800F97D4 (-GetViewRectsMinusToolbar@CDesktopBrowser@@IEAA_NIPEAUtagRECT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??$AvailableWorkArea@AEAIAEAJAEAJJJ@DesktopIconLayoutTelemetry@@SAXAEAIAEAJ1$$QEAJ2@Z @ 0x1804D1CE0 (--$AvailableWorkArea@AEAIAEAJAEAJJJ@DesktopIconLayoutTelemetry@@SAXAEAIAEAJ1$$QEAJ2@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AppBarDesktopIconOverlay@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1804D83A0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AppBarDesktopIconOve_ea_1804D83A0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CDesktopBrowser::AdjustViewRectsForAppBars(CDesktopBrowser *this, unsigned int a2, struct tagRECT *a3)
{
  int (__fastcall ***v6)(_QWORD, GUID *, __int64 *); // rsi
  int (__fastcall *v7)(_QWORD, GUID *, __int64 *); // rbx
  __int64 v8; // rbx
  int v9; // esi
  int v10; // [rsp+30h] [rbp-30h] BYREF
  int v11; // [rsp+34h] [rbp-2Ch] BYREF
  int v12; // [rsp+38h] [rbp-28h] BYREF
  __int64 v13; // [rsp+40h] [rbp-20h] BYREF
  struct tagRECT v14; // [rsp+48h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppBarDesktopIconOverlay>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_AppBarDesktopIconOverlay>::GetImpl'::`2'::impl);
  v6 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 93);
  if ( v6 )
  {
    v13 = 0LL;
    v7 = **v6;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
    if ( v7(v6, &GUID_a856b5df_3bd9_4b04_b79e_35913a4997ab, &v13) >= 0 )
    {
      v10 = 0;
      if ( a2 )
      {
        v8 = 0LL;
        v9 = 0;
        do
        {
          v14 = 0LL;
          if ( (*(unsigned int (__fastcall **)(__int64, _QWORD, struct tagRECT *))(*(_QWORD *)v13 + 24LL))(
                 v13,
                 *((_QWORD *)this + v8 + 38),
                 &v14) )
          {
            v11 = v14.bottom - v14.top;
            v12 = v14.right - v14.left;
            DesktopIconLayoutTelemetry::AvailableWorkArea<unsigned int &,long &,long &,long,long>(
              &v10,
              &v14.left,
              (unsigned int *)&v14.top,
              (unsigned int *)&v12,
              &v11);
            a3[v9] = v14;
          }
          v8 = (unsigned int)(v8 + 1);
          v10 = v8;
          v9 = v8;
        }
        while ( (unsigned int)v8 < a2 );
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  }
}
