/*
 * XREFs of ??$MakeAndInitialize@VRetailDemoHost@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800E9B7C
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VRetailDemoHost@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800E9A20 (-CreateInstance@-$SimpleClassFactory@VRetailDemoHost@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEB.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@UIRetailDemoHost@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800CEEC0 (-Release@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithGITSite@@U-$I_ea_1800CEEC0.c)
 *     ??0RetailDemoHost@@QEAA@XZ @ 0x1800E96BC (--0RetailDemoHost@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@RetailDemoHost@@QEAAJXZ @ 0x1800E9714 (-RuntimeClassInitialize@RetailDemoHost@@QEAAJXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@UIRetailDemoHost@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@23@$0A@$00@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1801B766C (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceL_ea_1801B766C.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<RetailDemoHost,IUnknown>(RetailDemoHost **a1)
{
  RetailDemoHost *v2; // rbx
  RetailDemoHost *v3; // rax
  volatile int *v4; // rdx
  int CanCastTo; // ebp
  __int64 v6; // rdx

  *a1 = 0LL;
  v2 = 0LL;
  v3 = (RetailDemoHost *)operator new(0x80uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v3 )
  {
    v2 = RetailDemoHost::RetailDemoHost(v3);
    CanCastTo = RetailDemoHost::RuntimeClassInitialize(v2);
    if ( CanCastTo >= 0 )
    {
      *a1 = 0LL;
      if ( InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046) )
      {
        *a1 = v2;
        (*(void (__fastcall **)(RetailDemoHost *))(*(_QWORD *)v2 + 8LL))(v2);
        CanCastTo = 0;
      }
      else
      {
        CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IRetailDemoHost,Microsoft::WRL::Details::Nil>>>,0,1>::CanCastTo(
                      v2,
                      v6,
                      a1);
        if ( CanCastTo >= 0 )
          (*(void (__fastcall **)(RetailDemoHost *))(*(_QWORD *)*a1 + 8LL))(*a1);
      }
    }
  }
  else
  {
    CanCastTo = -2147024882;
  }
  if ( v2 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IRetailDemoHost,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      (__int64)v2,
      v4);
  return (unsigned int)CanCastTo;
}
