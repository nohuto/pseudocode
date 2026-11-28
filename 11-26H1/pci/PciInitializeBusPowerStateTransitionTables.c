/*
 * XREFs of PciInitializeBusPowerStateTransitionTables @ 0x140075E08
 * Callers:
 *     DriverEntry @ 0x1400AE2FC (DriverEntry.c)
 * Callees:
 *     PciGetDriverProxyWrappedEndpoint @ 0x14001DB08 (PciGetDriverProxyWrappedEndpoint.c)
 */

void PciInitializeBusPowerStateTransitionTables()
{
  unsigned int i; // eax
  void *v1; // rdx
  __int64 (__fastcall **v2)(); // rcx
  int v3; // eax

  for ( i = 0; ; i = v3 + 1 )
  {
    while ( i <= 0xD )
    {
      switch ( i )
      {
        case 0xDu:
          v1 = PciBus_S0Stirring;
          v2 = &off_140058920;
          goto LABEL_16;
        case 3u:
          v1 = PciBus_LeavingS0DxDisarming;
          v2 = &off_140058790;
          goto LABEL_16;
        case 4u:
          v1 = PciBus_S0D0;
          v2 = &off_1400587B8;
          goto LABEL_16;
        case 5u:
          v1 = PciBus_S0Disarmed;
          v2 = &off_1400587E0;
          goto LABEL_16;
        case 6u:
          v1 = PciBus_S0Dozing;
          v2 = &off_140058808;
          goto LABEL_16;
        case 7u:
          v1 = PciBus_S0DozingArmed;
          v2 = &off_140058830;
          goto LABEL_16;
        case 0xBu:
          v1 = PciBus_S0Off;
          v2 = &off_1400588D0;
          goto LABEL_16;
      }
LABEL_23:
      if ( ++i >= 0x14 )
        return;
    }
    if ( i != 14 )
      break;
    v1 = PciBus_StirringD0;
    v2 = &off_140058948;
LABEL_16:
    PciGetDriverProxyWrappedEndpoint(v2, (__int64)v1);
  }
  switch ( i )
  {
    case 0xFu:
      v1 = PciBus_StirringDisarmed;
      v2 = &off_140058970;
      goto LABEL_16;
    case 0x10u:
      v1 = PciBus_Sx;
      v2 = &off_140058998;
      goto LABEL_16;
    case 0x11u:
      v1 = PciBus_SxArmed;
      v2 = &off_1400589C0;
      goto LABEL_16;
  }
  if ( i != 19 )
    goto LABEL_23;
  PciGetDriverProxyWrappedEndpoint(off_140058A10, (__int64)PciBus_SxOn);
}
