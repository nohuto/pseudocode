/*
 * XREFs of PciRpRcecCollectFlexBusDvsec @ 0x14003D5F4
 * Callers:
 *     PciRpRcecCollectCxlProtocolErrors @ 0x14003D4A0 (PciRpRcecCollectCxlProtocolErrors.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x140006120 (PciReadDeviceConfig.c)
 */

void __fastcall PciRpRcecCollectFlexBusDvsec(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rdx
  __int64 v4; // rax

  *(_QWORD *)(a1 + 128) &= ~0x20uLL;
  v2 = *(_QWORD *)(a1 + 56);
  if ( v2 )
  {
    v3 = *(_QWORD *)(v2 + 2384);
    if ( v3 )
    {
      v4 = *(_QWORD *)(v2 + 136);
      if ( v4 )
      {
        if ( *(_BYTE *)(v4 + 76) )
        {
          if ( *(_WORD *)(v3 + 2) )
          {
            PciReadDeviceConfig(v2, (unsigned __int8 *)(a1 + 280), *(unsigned __int16 *)(v3 + 2), 0x20u);
            *(_QWORD *)(a1 + 128) |= 0x20uLL;
          }
        }
      }
    }
  }
}
