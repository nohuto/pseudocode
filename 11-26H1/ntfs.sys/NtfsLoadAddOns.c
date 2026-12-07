/*
 * XREFs of NtfsLoadAddOns
 * Callers:
 *     <none>
 * Callees:
 *     EfsInitialization
 *     NtfsInitializeEdpWnfSubscriptions
 *     NtfsStatusTraceAndDebugInternal
 */

void __fastcall NtfsLoadAddOns(_DRIVER_OBJECT *DriverObject, PVOID Context, ULONG Count)
{
  unsigned int v3; // eax
  __int64 v4; // rcx

  v3 = EfsInitialization();
  if ( (v3 & 0x80000000) != 0 )
  {
    if ( NtfsStatusDebugFlags
      && v3 < 0xFFFFFFED
      && v3 != -1073741802
      && v3 != -1073741807
      && v3 + 2147483643 > 1
      && v3 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v3, 0x3D0065u);
    }
  }
  else
  {
    NtfsInitializeEdpWnfSubscriptions(v4, v3);
  }
}
