/*
 * XREFs of ?_Tidy@?$vector@UServiceItem@AgileProfferServiceImpl@@V?$allocator@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@AEAAXXZ @ 0x1800EF43C
 * Callers:
 *     ??1?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00U?$ImplementsMarker@VCWRLObjectWithGITSite@@@Details@23@U?$ChainInterfaces@UIImmersiveMonitorInternal@@UIImmersiveMonitor@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@U?$ChainInterfaces@VAgileProfferServiceImpl@@UIProfferService@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIServiceProvider@@@Details@WRL@Microsoft@@UEAA@XZ @ 0x1800EF414 (--1-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00U-$ImplementsMarke_ea_1800EF414.c)
 *     ??_E?$ChainInterfaces@VAgileProfferServiceImpl@@UIProfferService@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x180272920 (--_E-$ChainInterfaces@VAgileProfferServiceImpl@@UIProfferService@@VNil@Details@WRL@Microsoft@@V3.c)
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x180114D64 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@YAXPEAUServiceItem@AgileProfferServiceImpl@@QEAU12@AEAV?$allocator@UServiceItem@AgileProfferServiceImpl@@@0@@Z @ 0x180272394 (--$_Destroy_range@V-$allocator@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@YAXPEAUServiceI.c)
 */

__int64 __fastcall std::vector<AgileProfferServiceImpl::ServiceItem>::_Tidy(_QWORD *a1)
{
  __int64 v2; // rcx
  __int64 result; // rax

  v2 = *a1;
  if ( v2 )
  {
    std::_Destroy_range<std::allocator<AgileProfferServiceImpl::ServiceItem>>(v2, a1[1]);
    result = std::_Deallocate<16>(*a1, 8 * ((__int64)(a1[2] - *a1) >> 3));
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
  }
  return result;
}
