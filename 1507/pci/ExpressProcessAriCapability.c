/*
 * XREFs of ExpressProcessAriCapability @ 0x1C004994C
 * Callers:
 *     ExpressProcessExtendedPortCapabilities @ 0x1C0034510 (ExpressProcessExtendedPortCapabilities.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0003360 (PciReadDeviceConfig.c)
 *     ExpressBridgeSetAriEnable @ 0x1C0048FE4 (ExpressBridgeSetAriEnable.c)
 */

char __fastcall ExpressProcessAriCapability(__int64 a1)
{
  __int64 v1; // rax
  __int64 v3; // rdx
  char v5; // [rsp+30h] [rbp+8h] BYREF
  unsigned __int16 v6; // [rsp+34h] [rbp+Ch]

  v1 = *(_QWORD *)(a1 + 32);
  if ( v1 )
  {
    if ( *(_BYTE *)(v1 + 78) )
    {
      PciReadDeviceConfig(*(_QWORD *)(a1 + 8), &v5, *(unsigned __int16 *)(a1 + 196), 8u);
      LOBYTE(v3) = 1;
      LOBYTE(v1) = ExpressBridgeSetAriEnable(*(_QWORD *)(a1 + 32), v3);
      if ( (_BYTE)v1 )
      {
        _InterlockedOr64((volatile signed __int64 *)(*(_QWORD *)(a1 + 8) + 1424LL), 0x400000uLL);
        LODWORD(v1) = HIBYTE(v6);
        *(_DWORD *)(a1 + 192) = v1;
      }
    }
  }
  return v1;
}
