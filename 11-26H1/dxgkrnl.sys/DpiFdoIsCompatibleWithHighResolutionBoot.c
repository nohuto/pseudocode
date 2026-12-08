/*
 * XREFs of DpiFdoIsCompatibleWithHighResolutionBoot
 * Callers:
 *     DpiFdoStartAdapter
 * Callees:
 *     DpiReadPnpRegistryValue
 */

char __fastcall DpiFdoIsCompatibleWithHighResolutionBoot(struct _DEVICE_OBJECT *a1)
{
  _DWORD *DeviceExtension; // rax
  char result; // al
  unsigned int v3; // [rsp+40h] [rbp+8h] BYREF

  DeviceExtension = a1->DeviceExtension;
  if ( !DeviceExtension || DeviceExtension[4] != 1953656900 || DeviceExtension[5] != 2 )
  {
    return 1;
  }
  v3 = 0;
  if ( (int)DpiReadPnpRegistryValue((__int64)a1, L"HighResBootCompatible", (char *)&v3, 4u, 2) < 0 )
  {
    WdLogSingleEntry1(4LL, 1LL);
    WdLogGlobalForLineNumber = 13967;
    return 1;
  }
  if ( v3 )
  {
    WdLogSingleEntry1(4LL, v3);
    WdLogGlobalForLineNumber = 13976;
    return 1;
  }
  WdLogSingleEntry1(4LL, 0LL);
  result = 0;
  WdLogGlobalForLineNumber = 13984;
  return result;
}
