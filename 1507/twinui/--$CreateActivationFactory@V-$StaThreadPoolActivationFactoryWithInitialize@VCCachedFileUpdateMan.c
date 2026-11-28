/*
 * XREFs of ??$CreateActivationFactory@V?$StaThreadPoolActivationFactoryWithInitialize@VCCachedFileUpdateManager@@VNil@Details@WRL@Microsoft@@@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x1803F8F80
 * Callers:
 *     <none>
 * Callees:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$0N@@WRL@Microsoft@@U?$InterfaceList@UIActivationFactory@@VNil@Details@WRL@Microsoft@@@Details@23@$0A@$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800118F8 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$0N@@WRL@Microsoft@@U-$InterfaceList@UIActiva.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1030 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ??$MakeAndInitialize@V?$StaThreadPoolActivationFactoryWithInitialize@VCCachedFileUpdateManager@@VNil@Details@WRL@Microsoft@@@@V1@@Details@WRL@Microsoft@@YAJPEAPEAV?$StaThreadPoolActivationFactoryWithInitialize@VCCachedFileUpdateManager@@VNil@Details@WRL@Microsoft@@@@@Z @ 0x1803FB3FC (--$MakeAndInitialize@V-$StaThreadPoolActivationFactoryWithInitialize@VCCachedFileUpdateManager@@.c)
 */

__int64 __fastcall Microsoft::WRL::Details::CreateActivationFactory<StaThreadPoolActivationFactoryWithInitialize<CCachedFileUpdateManager,Microsoft::WRL::Details::Nil>>(
        _DWORD *a1,
        __int64 a2,
        const GUID *a3)
{
  int v6; // eax
  __int64 v7; // r10
  int CanCastTo; // esi
  volatile int *v9; // rdx
  _QWORD v11[3]; // [rsp+20h] [rbp-18h] BYREF

  *a1 |= 4u;
  v11[0] = 0LL;
  v6 = Microsoft::WRL::Details::MakeAndInitialize<StaThreadPoolActivationFactoryWithInitialize<CCachedFileUpdateManager,Microsoft::WRL::Details::Nil>,StaThreadPoolActivationFactoryWithInitialize<CCachedFileUpdateManager,Microsoft::WRL::Details::Nil>>(v11);
  v7 = v11[0];
  CanCastTo = v6;
  if ( v6 >= 0 )
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<13>,Microsoft::WRL::Details::InterfaceList<IActivationFactory,Microsoft::WRL::Details::Nil>,0,0>::CanCastTo(
                  v11[0] + 8LL,
                  a3);
    if ( CanCastTo >= 0 )
    {
      if ( (*(_BYTE *)a1 & 4) == 0 )
        Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v7 + 20), v9);
      *(_DWORD *)(v7 + 40) = *a1;
      *(_QWORD *)(v7 + 32) = a2;
      v7 = 0LL;
      CanCastTo = 0;
    }
  }
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(v7 + 8) + 16LL))(v7 + 8);
  return (unsigned int)CanCastTo;
}
