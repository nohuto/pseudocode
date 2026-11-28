/*
 * XREFs of PciRoutingInterface_UpdateInterruptLine @ 0x14009DDA0
 * Callers:
 *     <none>
 * Callees:
 *     PciIsDeviceConfigSpaceUnavailable @ 0x140006C10 (PciIsDeviceConfigSpaceUnavailable.c)
 *     PciWriteDeviceConfig @ 0x140006C70 (PciWriteDeviceConfig.c)
 */

char __fastcall PciRoutingInterface_UpdateInterruptLine(__int64 a1, unsigned __int8 a2)
{
  _QWORD *i; // rcx
  __int64 v4; // rcx
  __int64 v5; // rcx
  unsigned __int8 v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = a2;
  for ( i = PciLegacyDeviceHead; i; i = (_QWORD *)*i )
  {
    if ( i[1] == a1 )
    {
      v4 = i[7];
      if ( v4 )
        goto LABEL_5;
      break;
    }
  }
  v4 = *(_QWORD *)(a1 + 64);
  if ( !v4 || *(_DWORD *)v4 != 1147757392 )
    return a1;
LABEL_5:
  *(_BYTE *)(v4 + 1356) = a2;
  *(_BYTE *)(v4 + 1180) = v7;
  LOBYTE(a1) = PciIsDeviceConfigSpaceUnavailable(v4);
  if ( !(_BYTE)a1 )
    LOBYTE(a1) = PciWriteDeviceConfig(v5, &v7, 0x3Cu, 1u);
  return a1;
}
