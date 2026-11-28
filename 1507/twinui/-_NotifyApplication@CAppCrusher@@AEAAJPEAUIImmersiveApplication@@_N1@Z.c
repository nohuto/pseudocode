/*
 * XREFs of ?_NotifyApplication@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@_N1@Z @ 0x18001E0A8
 * Callers:
 *     ?_HandleConfirmAppClose@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@@Z @ 0x18001DFE8 (-_HandleConfirmAppClose@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@.c)
 * Callees:
 *     ??$QueueTask@V_lambda_aaed1f22cbf070bbfe310c4c7db79065_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@AEBV_lambda_aaed1f22cbf070bbfe310c4c7db79065_@@@Z @ 0x18000C028 (--$QueueTask@V_lambda_aaed1f22cbf070bbfe310c4c7db79065_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     _lambda_aaed1f22cbf070bbfe310c4c7db79065_::__lambda_aaed1f22cbf070bbfe310c4c7db79065_ @ 0x18000C170 (_lambda_aaed1f22cbf070bbfe310c4c7db79065_--__lambda_aaed1f22cbf070bbfe310c4c7db79065_.c)
 *     _lambda_aaed1f22cbf070bbfe310c4c7db79065_::_lambda_aaed1f22cbf070bbfe310c4c7db79065_ @ 0x18000C2B0 (_lambda_aaed1f22cbf070bbfe310c4c7db79065_--_lambda_aaed1f22cbf070bbfe310c4c7db79065_.c)
 *     ?GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPEAUIApplicationView@@@Z @ 0x18004B588 (-GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPE.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CAppCrusher::_NotifyApplication(IUnknown *pUnk, IAgileReference *a2, char a3, char a4)
{
  struct IApplicationView **v6; // r9
  int ViewForApplication; // esi
  IAgileReference *v8; // rdi
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v12; // [rsp+30h] [rbp-30h] BYREF
  IAgileReference *v13; // [rsp+38h] [rbp-28h] BYREF
  _BYTE v14[32]; // [rsp+40h] [rbp-20h] BYREF
  IAgileReference *ppAgileReference; // [rsp+90h] [rbp+30h] BYREF
  char v16; // [rsp+A0h] [rbp+40h] BYREF
  char v17; // [rsp+A8h] [rbp+48h] BYREF

  v17 = a4;
  v16 = a3;
  v12 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  ViewForApplication = ApplicationViewHelpers::GetViewForApplication(
                         (IUnknown *)pUnk[1].__vftable,
                         a2,
                         (struct IImmersiveApplication *)&v12,
                         v6);
  if ( ViewForApplication >= 0 )
  {
    v13 = 0LL;
    ppAgileReference = 0LL;
    ViewForApplication = RoGetAgileReference(
                           AGILEREFERENCE_DEFAULT,
                           &GUID_00000000_0000_0000_c000_000000000046,
                           pUnk,
                           &ppAgileReference);
    if ( ViewForApplication < 0 )
    {
      v8 = ppAgileReference;
    }
    else
    {
      v8 = 0LL;
      v13 = ppAgileReference;
    }
    if ( v8 )
    {
      ppAgileReference = 0LL;
      ((void (__fastcall *)(IAgileReference *))v8->Release)(v8);
    }
    if ( ViewForApplication >= 0 )
    {
      ppAgileReference = a2;
      Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&ppAgileReference);
      v9 = lambda_aaed1f22cbf070bbfe310c4c7db79065_::_lambda_aaed1f22cbf070bbfe310c4c7db79065_(
             (__int64)v14,
             (const struct AgileGitPtr *)&v13,
             &v12,
             &ppAgileReference,
             &v16,
             &v17);
      ViewForApplication = Windows::Internal::ComTaskPool::QueueTask<_lambda_aaed1f22cbf070bbfe310c4c7db79065_>(v10, v9);
      lambda_aaed1f22cbf070bbfe310c4c7db79065_::__lambda_aaed1f22cbf070bbfe310c4c7db79065_((__int64)v14);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&ppAgileReference);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  return (unsigned int)ViewForApplication;
}
