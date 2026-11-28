/*
 * XREFs of PciDeviceHasBootConfiguration @ 0x1400A5D64
 * Callers:
 *     PciProcessNewDevice @ 0x14008FD3C (PciProcessNewDevice.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x140006120 (PciReadDeviceConfig.c)
 *     PciKsrGetValidData @ 0x140019488 (PciKsrGetValidData.c)
 */

char __fastcall PciDeviceHasBootConfiguration(__int64 a1)
{
  char v1; // bl
  unsigned int i; // edi
  char *v4; // rsi
  char v5; // al
  __int64 v7; // [rsp+20h] [rbp-10h] BYREF
  __int16 v8; // [rsp+68h] [rbp+38h] BYREF
  int v9; // [rsp+70h] [rbp+40h] BYREF
  ULONGLONG Start; // [rsp+78h] [rbp+48h] BYREF

  v1 = 0;
  v8 = 0;
  v9 = 0;
  Start = 0LL;
  v7 = 0LL;
  if ( PciKsrGetValidData(a1, &v7, &v9) && v9 == 1 )
    v8 = *(_WORD *)(v7 + 8);
  else
    PciReadDeviceConfig(a1, (unsigned __int8 *)&v8, 4u, 2u);
  for ( i = 0; i < 0xD; ++i )
  {
    v4 = (char *)(a1 + 20 * (i + 12LL));
    v5 = *v4;
    if ( *v4 == 3 || v5 == 7 || v5 == 1 )
    {
      Start = 0LL;
      if ( RtlCmDecodeMemIoResource((PCM_PARTIAL_RESOURCE_DESCRIPTOR)(a1 + 20 * (i + 12LL)), &Start)
        && Start
        && (*v4 != 1 || (v8 & 1) != 0)
        && (v8 & 2) != 0 )
      {
        return 1;
      }
    }
  }
  return v1;
}
