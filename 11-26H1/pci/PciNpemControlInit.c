/*
 * XREFs of PciNpemControlInit @ 0x1400871F4
 * Callers:
 *     ExpressCompatibilitySaveExtendedCapabilities @ 0x14007E44C (ExpressCompatibilitySaveExtendedCapabilities.c)
 *     ExpressSaveExtendedPortCapabilityPointers @ 0x14007FB24 (ExpressSaveExtendedPortCapabilityPointers.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x140006120 (PciReadDeviceConfig.c)
 */

__int64 __fastcall PciNpemControlInit(__int64 a1)
{
  __int64 v1; // rsi
  int v2; // ebx
  __int64 v4; // rsi
  __int64 v5; // rsi
  __int64 v6; // rax
  __int64 v7; // rax

  v1 = *(_QWORD *)(a1 + 216);
  v2 = 0;
  if ( v1 )
  {
    v4 = v1 + 352;
  }
  else
  {
    v5 = *(_QWORD *)(a1 + 208);
    if ( v5 )
      v4 = v5 + 104;
    else
      v4 = 0LL;
  }
  *(_QWORD *)(v4 + 8) = 0LL;
  *(_QWORD *)(v4 + 16) = 0LL;
  *(_QWORD *)(v4 + 24) = 0LL;
  *(_QWORD *)(v4 + 32) = 0LL;
  *(_QWORD *)v4 = a1;
  KeInitializeSpinLock((PKSPIN_LOCK)(v4 + 24));
  v6 = *(_QWORD *)(a1 + 216);
  if ( v6 )
  {
    v2 = *(unsigned __int16 *)(v6 + 332);
  }
  else
  {
    v7 = *(_QWORD *)(a1 + 208);
    if ( v7 )
      v2 = *(unsigned __int16 *)(v7 + 84);
  }
  return PciReadDeviceConfig(a1, (unsigned __int8 *)(v4 + 8), v2 + 4, 4u);
}
