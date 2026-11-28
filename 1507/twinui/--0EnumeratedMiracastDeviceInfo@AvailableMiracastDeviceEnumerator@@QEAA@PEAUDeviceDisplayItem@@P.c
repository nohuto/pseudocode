/*
 * XREFs of ??0EnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@QEAA@PEAUDeviceDisplayItem@@PEAUIMiracastDeviceChallenge@@_N@Z @ 0x1804830C0
 * Callers:
 *     ?HandlePairedMiracastDeviceAdded@AvailableMiracastDeviceEnumerator@@AEAAXPEAUDeviceDisplayItem@@@Z @ 0x18048348C (-HandlePairedMiracastDeviceAdded@AvailableMiracastDeviceEnumerator@@AEAAXPEAUDeviceDisplayItem@@.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 */

AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo *__fastcall AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo::EnumeratedMiracastDeviceInfo(
        AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo *this,
        struct DeviceDisplayItem *a2,
        struct IMiracastDeviceChallenge *a3,
        char a4)
{
  _QWORD *v6; // rcx
  AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo *result; // rax

  *(_QWORD *)this = a2;
  if ( a2 )
    _InterlockedIncrement((volatile signed __int32 *)a2 + 1324);
  v6 = (_QWORD *)((char *)this + 8);
  *v6 = a3;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(v6);
  result = this;
  *((_BYTE *)this + 16) = a4;
  *((_BYTE *)this + 17) = 0;
  return result;
}
