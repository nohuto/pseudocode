/*
 * XREFs of ExpressProcessDvsecCapability
 * Callers:
 *     ExpressProcessExtendedPortCapabilities
 * Callees:
 *     PciReadDeviceConfig
 */

__int64 __fastcall ExpressProcessDvsecCapability(__int64 a1)
{
  __int16 v2; // dx
  unsigned int v3; // ecx
  unsigned int v4; // eax
  unsigned int v5; // ecx
  unsigned int v7; // edi
  unsigned __int8 *Pool2; // rax
  unsigned __int8 *v9; // rsi

  PciReadDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)(a1 + 2660), *(unsigned __int16 *)(a1 + 2656), 0xCu);
  v2 = *(_WORD *)(a1 + 2668);
  v3 = *(_DWORD *)(a1 + 2664);
  if ( v2 == 6 && (unsigned __int16)v3 == 32902 || v2 == 1 && (unsigned __int16)v3 == 7872 )
  {
    v4 = *(_WORD *)(a1 + 2670) & 7;
    v5 = v3 >> 20;
    *(_DWORD *)(a1 + 2672) = v4;
    if ( v5 < 0x10 )
    {
      return 3221225485LL;
    }
    if ( v4 == 2 )
    {
      v7 = v5 - 12;
      Pool2 = (unsigned __int8 *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v5 - 12, 'BicP');
      v9 = Pool2;
      if ( !Pool2 )
      {
        return 3221225626LL;
      }
      PciReadDeviceConfig(*(_QWORD *)(a1 + 8), Pool2, *(unsigned __int16 *)(a1 + 2656) + 12, v7);
      *(_QWORD *)(a1 + 2680) = v9;
      *(_DWORD *)(a1 + 2688) = v7;
    }
    else if ( v4 <= 1 )
    {
      PciReadDeviceConfig(
        *(_QWORD *)(a1 + 8),
        (unsigned __int8 *)(a1 + 2676),
        *(unsigned __int16 *)(a1 + 2656) + 12,
        4u);
    }
  }
  return 0LL;
}
