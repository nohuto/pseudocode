/*
 * XREFs of PopDirectedDripsUmPowerInformationInternal
 * Callers:
 *     PopPowerInformationInternal
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopDirectedDripsUmDirectedFxAddTestDevice
 *     PopDirectedDripsUmDirectedFxRemoveTestDevice
 *     PopDirectedDripsUmQueryCapabilities
 *     PopReleaseRwLock
 */

__int64 __fastcall PopDirectedDripsUmPowerInformationInternal(
        int a1,
        unsigned int a2,
        __int64 a3,
        _DWORD *a4,
        _QWORD *a5)
{
  signed __int32 v6; // eax
  signed __int32 v7; // ett
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx

  *a4 = 0;
  *a5 = 0LL;
  _m_prefetchw(&PopDirectedDripsState);
  v6 = PopDirectedDripsState;
  do
  {
    v7 = v6;
    v6 = _InterlockedCompareExchange(&PopDirectedDripsState, v6, v6);
  }
  while ( v7 != v6 );
  if ( (v6 & 1) == 0 )
  {
    return 3221225659LL;
  }
  v9 = a1 - 53;
  if ( !v9 )
  {
    return PopDirectedDripsUmDirectedFxAddTestDevice(a2, a3);
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    return PopDirectedDripsUmDirectedFxRemoveTestDevice(a2, a3);
  }
  v11 = v10 - 2;
  if ( v11 )
  {
    if ( v11 != 8 )
    {
      return 3221225485LL;
    }
    return PopDirectedDripsUmQueryCapabilities(a4, a5);
  }
  else
  {
    if ( a2 < 0xC )
    {
      return 3221225485LL;
    }
    PopAcquireRwLockExclusive((struct _KTHREAD *)&PopDirectedDripsUmLock);
    PopDirectedDripsUmTestPermissive = *(_BYTE *)(a3 + 8) != 0;
    PopReleaseRwLock((signed __int64 *)&PopDirectedDripsUmLock);
    return 0LL;
  }
}
