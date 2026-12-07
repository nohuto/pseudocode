/*
 * XREFs of RIMHandlePowerDeviceRemoval
 * Callers:
 *     rimDoRimDevChange
 *     RIMUnregisterForInput
 * Callees:
 *     isChildPartition
 *     RIMHandleTTMDeviceRemoval
 */

__int64 __fastcall RIMHandlePowerDeviceRemoval(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx

  if ( isChildPartition(a1, a2, a3) || !*(_BYTE *)W32GetUserGdiSessionState(v4) )
  {
    return 0LL;
  }
  else
  {
    return RIMHandleTTMDeviceRemoval(a1);
  }
}
