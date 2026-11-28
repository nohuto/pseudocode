/*
 * XREFs of PciLocalDeviceUsage @ 0x14009B210
 * Callers:
 *     PciBus_DeviceUsageNotification @ 0x14009AF30 (PciBus_DeviceUsageNotification.c)
 *     PciDevice_DeviceUsageNotification @ 0x14009AFC0 (PciDevice_DeviceUsageNotification.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciLocalDeviceUsage(volatile signed __int32 *a1, int a2, char a3)
{
  int v3; // edx
  int v4; // edx
  int v6; // edx
  int v7; // edx

  v3 = a2 - 1;
  if ( !v3 )
    goto LABEL_4;
  v4 = v3 - 1;
  if ( !v4 )
  {
    ++a1;
LABEL_4:
    _InterlockedAdd(a1, a3 != 0 ? 1 : -1);
    return 0LL;
  }
  v6 = v4 - 1;
  if ( !v6 )
  {
    a1 += 2;
    goto LABEL_4;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    a1 += 4;
    goto LABEL_4;
  }
  if ( v7 == 2 )
  {
    a1 += 3;
    goto LABEL_4;
  }
  return 3221225659LL;
}
