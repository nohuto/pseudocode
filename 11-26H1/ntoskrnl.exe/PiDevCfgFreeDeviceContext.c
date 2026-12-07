/*
 * XREFs of PiDevCfgFreeDeviceContext
 * Callers:
 *     PiDevCfgInitDeviceCallback
 *     PiDevCfgInitDeviceContext
 *     PiDevCfgProcessDevice
 *     PiDevCfgProcessDeviceCallback
 *     PpDevCfgCheckDeviceNeedsUpdate
 *     PpDevCfgProcessDeviceClass
 *     PpDevCfgProcessDeviceExtensions
 *     PpDevCfgProcessDeviceOperations
 *     PpDevCfgProcessDeviceReset
 * Callees:
 *     PiDevCfgClearDeviceDrivers
 *     RtlFreeAnsiString
 *     ZwClose
 */

void __fastcall PiDevCfgFreeDeviceContext(__int64 a1)
{
  void *v2; // rcx
  __int64 v3; // rdi
  __int64 i; // rbx

  PiDevCfgClearDeviceDrivers(a1);
  if ( *(int *)a1 < 0 )
  {
    v2 = *(void **)(a1 + 16);
    if ( v2 )
    {
      ZwClose(v2);
    }
  }
  v3 = a1 + 40;
  for ( i = 0LL; i != 3; ++i )
  {
    RtlFreeAnsiString((PUNICODE_STRING)(v3 + 16 * i));
  }
}
