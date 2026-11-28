/*
 * XREFs of ?IsUsbDrive@CMtPtLocal@@UEAAHXZ @ 0x1805A4A50
 * Callers:
 *     <none>
 * Callees:
 *     ?GetBusType@CMtPtLocal@@AEAAJPEAW4_STORAGE_BUS_TYPE@@@Z @ 0x180233AD0 (-GetBusType@CMtPtLocal@@AEAAJPEAW4_STORAGE_BUS_TYPE@@@Z.c)
 */

_BOOL8 __fastcall CMtPtLocal::IsUsbDrive(CMtPtLocal *this)
{
  enum _STORAGE_BUS_TYPE v2; // [rsp+38h] [rbp+10h] BYREF

  v2 = BusTypeUnknown;
  return (int)CMtPtLocal::GetBusType(this, &v2) >= 0 && v2 == BusTypeUsb;
}
