/*
 * XREFs of PopErratumUpdateCallback
 * Callers:
 *     <none>
 * Callees:
 *     ExQueryWnfStateData
 *     PopSetPowerSettingValueAcDc
 */

__int64 __fastcall PopErratumUpdateCallback(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, GUID *a6)
{
  unsigned int v7; // [rsp+20h] [rbp-18h] BYREF
  int v8; // [rsp+24h] [rbp-14h] BYREF
  _BYTE v9[16]; // [rsp+28h] [rbp-10h] BYREF

  v8 = 0;
  v7 = 4;
  if ( (int)ExQueryWnfStateData(a1, &v8, (struct _KLOCK_ENTRIES *)v9, (struct _KLOCK_ENTRIES *)&v7) >= 0 )
  {
    PopSetPowerSettingValueAcDc(a6 + 1, v7, v9);
  }
  return 0LL;
}
