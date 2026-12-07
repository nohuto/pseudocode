/*
 * XREFs of ?IsUsbDrive@CMtPtLocal@@UEAAHXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetBusType@CMtPtLocal@@AEAAJPEAW4_STORAGE_BUS_TYPE@@@Z
 */

_BOOL8 __fastcall CMtPtLocal::IsUsbDrive(CMtPtLocal *this)
{
  enum _STORAGE_BUS_TYPE v2; // [rsp+38h] [rbp+10h] BYREF

  v2 = BusTypeUnknown;
  return (int)CMtPtLocal::GetBusType(this, &v2) >= 0 && v2 == BusTypeUsb;
}
