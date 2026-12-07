/*
 * XREFs of PopWnfMobileHotspotCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExQueryWnfStateData
 *     PopPowerRequestNotifyMobileHotspotChanged
 */

__int64 __fastcall PopWnfMobileHotspotCallback(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v4; // ebx
  unsigned int v6; // [rsp+20h] [rbp-28h] BYREF
  int v7; // [rsp+28h] [rbp-20h] BYREF
  int v8; // [rsp+30h] [rbp-18h] BYREF

  v7 = a4;
  v6 = 8;
  v4 = ExQueryWnfStateData(a1, &v7, (struct _KLOCK_ENTRIES *)&v8, (struct _KLOCK_ENTRIES *)&v6);
  if ( v4 >= 0 )
  {
    if ( v6 >= 8 )
    {
      PopPowerRequestNotifyMobileHotspotChanged((v8 & 2) != 0);
    }
    else
    {
      return 0;
    }
  }
  return (unsigned int)v4;
}
