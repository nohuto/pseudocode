/*
 * XREFs of ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x1800C0FC0
 * Callers:
 *     _lambda_e8973f18044f75978b8fd6dd2c963934_::_helper_func_cdecl_ @ 0x1800B41F0 (_lambda_e8973f18044f75978b8fd6dd2c963934_--_helper_func_cdecl_.c)
 *     ?ConnectWireless@CDisplayDataSingleton@@QEAAXPEAUHWND__@@@Z @ 0x1800BA138 (-ConnectWireless@CDisplayDataSingleton@@QEAAXPEAUHWND__@@@Z.c)
 *     ?SetValue@CBluetoothQuickAction@DataModel@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801969D0 (-SetValue@CBluetoothQuickAction@DataModel@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Win.c)
 *     ??$_MakeAndInitializeOnSTAThread@VCProtocolActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@V_lambda_8b8a29fc0e387b914de8e2cbd5470921_@@@ComTaskPool@Internal@Windows@@CAJW4TaskOptions@12@KPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@2@AEBV_lambda_8b8a29fc0e387b914de8e2cbd5470921_@@@Z @ 0x1801B01F0 (--$_MakeAndInitializeOnSTAThread@VCProtocolActivatedEventArgs@@UIActivatedEventArgs@Activation@A.c)
 *     ?SetValue@StartStoreRecentlyOpenedItems@Start@SystemSettings@@UEAAJ_N@Z @ 0x1801E8D10 (-SetValue@StartStoreRecentlyOpenedItems@Start@SystemSettings@@UEAAJ_N@Z.c)
 *     ??$_MakeAndInitializeOnSTAThread@VCLaunchActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@V_lambda_3f5428058b3cad5a4837dea121a8353f_@@@ComTaskPool@Internal@Windows@@CAJW4TaskOptions@12@KPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@2@AEBV_lambda_3f5428058b3cad5a4837dea121a8353f_@@@Z @ 0x18024B900 (--$_MakeAndInitializeOnSTAThread@VCLaunchActivatedEventArgs@@UIActivatedEventArgs@Activation@App.c)
 *     ?SetCachePropertyWithRetry@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@IPEBG@Z @ 0x180252B5C (-SetCachePropertyWithRetry@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEAUITileManager@@P.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?s_AddThreadAffineWrapper@ComTaskPool@Internal@Windows@@CAJPEAUIComPoolTask@23@PEAPEAU423@@Z @ 0x1800C72AC (-s_AddThreadAffineWrapper@ComTaskPool@Internal@Windows@@CAJPEAUIComPoolTask@23@PEAPEAU423@@Z.c)
 *     ?s_QueuePoolTask@ComTaskPool@Internal@Windows@@CAJW4TaskApartment@23@W4TaskOptions@23@KPEAUIComPoolTask@23@@Z @ 0x1800C789C (-s_QueuePoolTask@ComTaskPool@Internal@Windows@@CAJW4TaskApartment@23@W4TaskOptions@23@KPEAUIComP.c)
 *     ?s_RunNested@ComTaskPool@Internal@Windows@@CA_NW4TaskApartment@23@W4TaskOptions@23@@Z @ 0x1800C7F18 (-s_RunNested@ComTaskPool@Internal@Windows@@CA_NW4TaskApartment@23@W4TaskOptions@23@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::RunTask(
        unsigned int a1,
        unsigned int a2,
        unsigned int a3,
        APTTYPE a4,
        struct Windows::Internal::IComPoolTask *pAptQualifier,
        struct Windows::Internal::IComPoolTask *a6)
{
  unsigned int v8; // ebx
  struct Windows::Internal::IComPoolTask *v9; // rsi
  HRESULT ApartmentType; // edi
  APTTYPE pAptType; // [rsp+68h] [rbp+20h] BYREF

  pAptType = a4;
  v8 = a1;
  v9 = pAptQualifier;
  if ( !pAptQualifier )
    return (unsigned int)-2147024882;
  ApartmentType = 0;
  if ( a1 == 5 )
    v8 = 1;
  if ( v8 == 4 || (a2 & 0x80u) != 0 && (unsigned __int8)Windows::Internal::ComTaskPool::s_RunNested(v8) )
  {
    (*(void (__fastcall **)(struct Windows::Internal::IComPoolTask *))(*(_QWORD *)v9 + 24LL))(v9);
    return (unsigned int)ApartmentType;
  }
  a6 = 0LL;
  if ( v8 == 3 )
  {
    v8 = 0;
LABEL_18:
    ApartmentType = Windows::Internal::ComTaskPool::s_QueuePoolTask(v8, a2, a3, v9, -2LL);
    goto LABEL_19;
  }
  if ( v8 != 2 )
    goto LABEL_18;
  ApartmentType = CoGetApartmentType(&pAptType, (APTTYPEQUALIFIER *)&pAptQualifier);
  if ( ApartmentType >= 0 )
  {
    v8 = 0;
    if ( pAptType )
    {
      if ( pAptType <= APTTYPE_STA )
      {
LABEL_15:
        ApartmentType = -2147418113;
        goto LABEL_19;
      }
      if ( pAptType <= APTTYPE_NA )
        goto LABEL_17;
      if ( pAptType != APTTYPE_MAINSTA )
        goto LABEL_15;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a6);
    ApartmentType = Windows::Internal::ComTaskPool::s_AddThreadAffineWrapper(v9, &a6);
    v9 = a6;
LABEL_17:
    if ( ApartmentType >= 0 )
      goto LABEL_18;
  }
LABEL_19:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a6);
  return (unsigned int)ApartmentType;
}
