/*
 * XREFs of PciIsNonHotplugBridgeWithNoChildren @ 0x1400A6AA0
 * Callers:
 *     PciDoNotEnumerate @ 0x1400256B0 (PciDoNotEnumerate.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x140006120 (PciReadDeviceConfig.c)
 *     PciFindResourceHintBySlot @ 0x1400A5A58 (PciFindResourceHintBySlot.c)
 */

bool __fastcall PciIsNonHotplugBridgeWithNoChildren(__int64 a1)
{
  bool v1; // zf
  __int64 v3; // rdi
  char v4; // si
  __int64 v5; // rcx
  __int64 *ResourceHintBySlot; // rax
  __int64 *v7; // rcx
  unsigned __int8 v8; // al
  unsigned __int8 v9; // dl
  unsigned __int8 v11; // [rsp+30h] [rbp+8h] BYREF
  unsigned __int8 v12; // [rsp+38h] [rbp+10h] BYREF

  v1 = *(_BYTE *)(a1 + 52) == 1;
  v11 = 0;
  v12 = 0;
  if ( !v1 )
    return 0;
  v3 = *(_QWORD *)(a1 + 144);
  if ( !v3 )
    return 0;
  PciReadDeviceConfig(a1, &v11, 0x19u, 1u);
  PciReadDeviceConfig(a1, &v12, 0x1Au, 1u);
  v4 = 0;
  if ( v11 )
    return 0;
  if ( v12 )
    return 0;
  v5 = *(_QWORD *)(v3 + 1336);
  if ( !v5 )
    return 0;
  ResourceHintBySlot = PciFindResourceHintBySlot(v5, *(_DWORD *)(a1 + 36));
  v7 = ResourceHintBySlot;
  if ( ResourceHintBySlot )
  {
    v8 = *((_BYTE *)ResourceHintBySlot + 68);
    v4 = 1;
    v11 = v8;
    v9 = *((_BYTE *)v7 + 69);
  }
  else
  {
    v8 = v11;
    v9 = v12;
  }
  return !v8 && !v9 && v4;
}
