/*
 * XREFs of PciConstructUsb4PowerDependency
 * Callers:
 *     PciDevice_DeviceEnumerated
 * Callees:
 *     PciReserveUsb4PowerDependency
 *     WPP_RECORDER_SF_DD
 */

__int64 __fastcall PciConstructUsb4PowerDependency(__int64 a1)
{
  unsigned int v1; // edx
  volatile signed __int64 *v2; // rbx

  v1 = 0;
  v2 = (volatile signed __int64 *)(a1 + 1712);
  if ( (*(_QWORD *)(a1 + 1712) & 0x400000000000LL) == 0 )
  {
    if ( *(_BYTE *)(a1 + 45) == 6 )
    {
      if ( *(_BYTE *)(a1 + 46) == 4 )
      {
LABEL_10:
        v1 = PciReserveUsb4PowerDependency((char *)a1);
        goto LABEL_11;
      }
      if ( *(_BYTE *)(a1 + 46) == 3 )
      {
        v2 = (volatile signed __int64 *)(a1 + 1712);
        goto LABEL_10;
      }
    }
LABEL_11:
    _InterlockedOr64(v2, 0x400000000000uLL);
    return v1;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
  {
    WPP_RECORDER_SF_DD(
      *(PVOID *)(*(_QWORD *)(a1 + 144) + 1248LL),
      3u,
      2u,
      0x19u,
      (LPGUID)&WPP_82b96fea00c239fd5f777c25be93b533_Traceguids,
      *(_DWORD *)(a1 + 36) & 0x1F,
      (unsigned __int8)*(_DWORD *)(a1 + 36) >> 5);
  }
  return 3222536195LL;
}
