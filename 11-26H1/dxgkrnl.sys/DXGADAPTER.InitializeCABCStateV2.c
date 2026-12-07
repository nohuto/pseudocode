/*
 * XREFs of ?InitializeCABCStateV2@DXGADAPTER@@AEAAJXZ
 * Callers:
 *     ?Initialize@DXGADAPTER@@QEAAJPEAU_DEVICE_OBJECT@@PEAU_DXGK_ADAPTER_CAPS@@@Z
 * Callees:
 *     ?GetCabcOptionFromRegistry@@YAJPEAK@Z
 */

NTSTATUS __fastcall DXGADAPTER::InitializeCABCStateV2(DXGADAPTER *this)
{
  unsigned int Buffer; // [rsp+50h] [rbp+8h] BYREF
  int Buffer_4; // [rsp+54h] [rbp+Ch]

  Buffer_4 = HIDWORD(this);
  Buffer = 0;
  GetCabcOptionFromRegistry(&Buffer);
  return ZwUpdateWnfStateData(&WNF_DXGK_CABC_OPTION_CHANGED, &Buffer, 4u, 0LL, 0LL, 0, 0);
}
