/*
 * XREFs of ??4EnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@QEAAAEAU01@AEBU01@@Z @ 0x1804831D4
 * Callers:
 *     ?HandlePairedMiracastDeviceRemoved@AvailableMiracastDeviceEnumerator@@AEAAXPEBG@Z @ 0x180483888 (-HandlePairedMiracastDeviceRemoved@AvailableMiracastDeviceEnumerator@@AEAAXPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Release@DeviceDisplayItem@@QEAAKXZ @ 0x180473BBC (-Release@DeviceDisplayItem@@QEAAKXZ.c)
 */

__int64 __fastcall AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo::operator=(__int64 a1, __int64 *a2)
{
  __int64 v2; // rax
  DeviceDisplayItem *v5; // rcx
  __int64 v6; // rsi
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a2;
  if ( *(_QWORD *)a1 != *a2 )
  {
    if ( v2 )
      _InterlockedIncrement((volatile signed __int32 *)(v2 + 5296));
    v5 = *(DeviceDisplayItem **)a1;
    *(_QWORD *)a1 = v2;
    if ( v5 )
      DeviceDisplayItem::Release(v5);
  }
  v6 = a2[1];
  if ( *(_QWORD *)(a1 + 8) != v6 )
  {
    v8 = a2[1];
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v8);
    v8 = *(_QWORD *)(a1 + 8);
    *(_QWORD *)(a1 + 8) = v6;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  }
  *(_BYTE *)(a1 + 16) = *((_BYTE *)a2 + 16);
  *(_BYTE *)(a1 + 17) = *((_BYTE *)a2 + 17);
  return a1;
}
