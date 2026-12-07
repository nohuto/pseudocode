/*
 * XREFs of PopWnfAirplaneModeCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExQueryWnfStateData
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 */

__int64 __fastcall PopWnfAirplaneModeCallback(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v4; // ebx
  KIRQL v5; // al
  unsigned int v7; // [rsp+20h] [rbp-38h] BYREF
  int v8; // [rsp+28h] [rbp-30h] BYREF
  __int64 v9; // [rsp+30h] [rbp-28h] BYREF
  int v10; // [rsp+38h] [rbp-20h]

  v8 = a4;
  v7 = 12;
  v9 = 0LL;
  v10 = 0;
  v4 = ExQueryWnfStateData(a1, &v8, (struct _KLOCK_ENTRIES *)&v9, (struct _KLOCK_ENTRIES *)&v7);
  if ( v4 >= 0 )
  {
    if ( v7 >= 0xC )
    {
      v5 = KeAcquireSpinLockRaiseToDpc(&PopCsResiliencyStatsLock);
      byte_140F11E84 = (_DWORD)v9 == 0;
      KeReleaseSpinLock(&PopCsResiliencyStatsLock, v5);
    }
    else
    {
      return 0;
    }
  }
  return (unsigned int)v4;
}
