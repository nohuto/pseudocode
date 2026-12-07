/*
 * XREFs of RIMHandlePowerDeviceArrival
 * Callers:
 *     rimDoRimDevChange
 * Callees:
 *     ?RIMQueryWakeCapableProperty@@YAXPEAURIMDEV@@@Z
 *     isChildPartition
 *     RIMGetCurrentPowerInputMode
 *     RIMHandleTTMDeviceArrival
 *     RIMSetDeviceIdleTimeout
 *     RIMUpdateDeviceForInputMode
 */

__int64 __fastcall RIMHandlePowerDeviceArrival(struct RIMDEV *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  int v7; // eax
  int v8; // edx
  __int64 v9; // rcx

  if ( isChildPartition((__int64)a1, a2, a3) )
  {
    *((_DWORD *)a1 + 331) = -1;
    *((_DWORD *)a1 + 332) = 0;
    return 0LL;
  }
  RIMQueryWakeCapableProperty((UNICODE_STRING *)a1);
  *((_DWORD *)a1 + 331) = -1;
  v7 = RIMGetCurrentPowerInputMode(v5, v4, v6);
  *((_DWORD *)a1 + 332) = v7;
  RIMUpdateDeviceForInputMode(a1, v7);
  if ( (*((_DWORD *)a1 + 46) & 0x80u) != 0 )
  {
    RIMSetDeviceIdleTimeout(a1, v8);
  }
  if ( !*(_BYTE *)W32GetUserGdiSessionState(v9) )
  {
    return 0LL;
  }
  return RIMHandleTTMDeviceArrival((__int64)a1);
}
