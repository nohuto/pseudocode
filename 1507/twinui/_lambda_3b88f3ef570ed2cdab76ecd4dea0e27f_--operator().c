/*
 * XREFs of _lambda_3b88f3ef570ed2cdab76ecd4dea0e27f_::operator() @ 0x18049479C
 * Callers:
 *     ??$ResultFromException@V_lambda_3b88f3ef570ed2cdab76ecd4dea0e27f_@@@wil@@YAJ$$QEAV_lambda_3b88f3ef570ed2cdab76ecd4dea0e27f_@@@Z @ 0x180494520 (--$ResultFromException@V_lambda_3b88f3ef570ed2cdab76ecd4dea0e27f_@@@wil@@YAJ$$QEAV_lambda_3b88f3.c)
 * Callees:
 *     ?_GetRestorePosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@W4PositionerOptions@@PEAUViewSizePreferences@PositionerPropertySetHelpers@@PEAPEAUIApplicationViewPosition@@@Z @ 0x1800327E0 (-_GetRestorePosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@W4PositionerOptions@@PEAUVie.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ @ 0x180079F78 (-InternalRelease@-$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewPosition@@@Z @ 0x180079FFC (--4-$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewPosition@.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??A?$map@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$ComPtr@UIOcclusionBasedApplicationViewPosition@@@23@U?$less@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$ComPtr@UIOcclusionBasedApplicationViewPosition@@@23@@std@@@6@@std@@QEAAAEAV?$ComPtr@UIOcclusionBasedApplicationViewPosition@@@WRL@Microsoft@@AEBV?$ComPtr@UIApplicationView@@@34@@Z @ 0x1804946E0 (--A-$map@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$ComPtr@UIOcclusionBasedApp_ea_1804946E0.c)
 *     ?_FixPositionForLayout@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAUIAppLayout@@PEAUIApplicationViewPosition@@PEAPEAU4@@Z @ 0x18049500C (-_FixPositionForLayout@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAUIAppLayout@@PEAUIAppli.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_3b88f3ef570ed2cdab76ecd4dea0e27f_::operator()(_QWORD **a1)
{
  CCommonApplicationViewPosition *v2; // rdi
  CCommonApplicationViewPosition *v3; // rbx
  __int64 v4; // r8
  int fixed; // eax
  struct IApplicationViewPosition *v7; // [rsp+60h] [rbp+20h] BYREF
  CCommonApplicationViewPosition *v8; // [rsp+68h] [rbp+28h] BYREF
  CCommonApplicationViewPosition *v9; // [rsp+70h] [rbp+30h] BYREF

  v2 = *(CCommonApplicationViewPosition **)std::map<Microsoft::WRL::ComPtr<IApplicationView>,Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition>>::operator[](
                                             *a1 + 25,
                                             a1[1]);
  v8 = v2;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v8);
  v3 = 0LL;
  if ( !v2 )
  {
    Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease(&v8);
    if ( (int)CDesktopPositioner::_GetRestorePosition(
                (CDesktopPositioner *)*a1,
                (struct IApplicationView *)*a1[1],
                v4,
                0LL,
                &v8) < 0 )
      return Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease(&v8);
    v2 = v8;
  }
  v7 = 0LL;
  if ( !*a1[2]
    || (Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease(&v7),
        fixed = CDesktopPositioner::_FixPositionForLayout(
                  (CDesktopPositioner *)&v7,
                  (struct IApplicationView *)*a1[1],
                  (struct IAppLayout *)*a1[2],
                  v2,
                  &v7),
        v3 = v7,
        fixed < 0) )
  {
    if ( v3 != v2 )
    {
      v9 = v2;
      Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v9);
      v9 = v3;
      v3 = v2;
      v7 = v2;
      Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease(&v9);
    }
  }
  Microsoft::WRL::ComPtr<IApplicationViewPosition>::operator=((CCommonApplicationViewPosition **)(*a1[3] + 40LL), v3);
  Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease(&v7);
  return Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease(&v8);
}
