/*
 * XREFs of ?GetDevicesCharmSqmWriter@DevicesCharmUISession@@UEAAJPEAPEAUIDevicesCharmSqmWriter@@@Z @ 0x180473380
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall DevicesCharmUISession::GetDevicesCharmSqmWriter(
        DevicesCharmUISession *this,
        struct IDevicesCharmSqmWriter **a2)
{
  struct IDevicesCharmSqmWriter **v2; // rbx
  struct IDevicesCharmSqmWriter *v4; // rax

  *a2 = 0LL;
  v2 = (struct IDevicesCharmSqmWriter **)((char *)this + 80);
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef((_QWORD *)this + 10);
  v4 = *v2;
  *a2 = *v2;
  return v4 == 0LL ? 0x8000FFFF : 0;
}
