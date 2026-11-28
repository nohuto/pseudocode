/*
 * XREFs of ??$Make@VCItemMFUSortData@GridGrouping@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCItemMFUSortData@GridGrouping@@@12@XZ @ 0x1802C0E20
 * Callers:
 *     ?Create@CItemMFUSortData@GridGrouping@@SAJMPEAPEAUIItemSortData@2@@Z @ 0x1802C13E8 (-Create@CItemMFUSortData@GridGrouping@@SAJMPEAPEAUIItemSortData@2@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Attach@?$ComPtr@VCDevicesFlowCF@@@WRL@Microsoft@@QEAAXPEAVCDevicesFlowCF@@@Z @ 0x1801BCA00 (-Attach@-$ComPtr@VCDevicesFlowCF@@@WRL@Microsoft@@QEAAXPEAVCDevicesFlowCF@@@Z.c)
 */

_QWORD *__fastcall Microsoft::WRL::Details::Make<GridGrouping::CItemMFUSortData>(_QWORD *a1)
{
  _DWORD *v2; // rax
  __int64 v3; // rbx
  struct Microsoft::WRL::Details::ModuleBase *v4; // r14

  *a1 = 0LL;
  v2 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = (__int64)v2;
  if ( v2 )
  {
    v4 = Microsoft::WRL::Details::ModuleBase::module_;
    *(_QWORD *)v2 = &IMiracastDeviceChallengeListener::`vftable';
    *(_QWORD *)v2 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::ChainInterfaces<GridGrouping::IItemMFUSortData,GridGrouping::IItemSortData,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
    v2[3] = 1;
    if ( v4 )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v4 + 8LL))(v4);
    *(_DWORD *)(v3 + 16) = 0;
    *(_QWORD *)v3 = &GridGrouping::CItemMFUSortData::`vftable';
    Microsoft::WRL::ComPtr<CDevicesFlowCF>::Attach(a1, v3);
  }
  return a1;
}
