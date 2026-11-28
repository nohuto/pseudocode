/*
 * XREFs of ?_GetImmersiveMonitor@CRudeWindowManager@@AEAAJPEAPEAUIImmersiveMonitor@@@Z @ 0x180043B10
 * Callers:
 *     ?GetRelatedFullScreenWindow@CRudeWindowManager@@UEAAJPEAUHWND__@@PEAPEAU2@@Z @ 0x180043B70 (-GetRelatedFullScreenWindow@CRudeWindowManager@@UEAAJPEAUHWND__@@PEAPEAU2@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CRudeWindowManager::_GetImmersiveMonitor(IUnknown **this, struct IImmersiveMonitor **a2)
{
  void **v2; // rbx
  HRESULT Service; // edi

  *a2 = 0LL;
  v2 = (void **)(this + 20);
  if ( this[20] )
  {
    Service = 0;
  }
  else
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(this + 20);
    Service = IUnknown_QueryService(this[1], &IID_IImmersiveMonitor, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, v2);
    if ( Service < 0 )
      return (unsigned int)Service;
  }
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(v2);
  *a2 = (struct IImmersiveMonitor *)*v2;
  return (unsigned int)Service;
}
