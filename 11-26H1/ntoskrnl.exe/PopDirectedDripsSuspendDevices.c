/*
 * XREFs of PopDirectedDripsSuspendDevices
 * Callers:
 *     PopDirectedDripsHandleResiliencyNotification
 *     PopDirectedDripsRefreshDisengageState
 *     PopDirectedDripsWorkerRoutine
 * Callees:
 *     PoBroadcastSystemState
 *     PopDirectedDripsAcquireTransitionLock
 *     PopDirectedDripsDestroyBroadcast
 *     PopDirectedDripsDiagTraceNotifyDevices
 *     PopDirectedDripsInitializeBroadcast
 *     PopDirectedDripsReleaseTransitionLock
 */

__int64 __fastcall PopDirectedDripsSuspendDevices(signed __int32 *a1)
{
  signed __int32 v2; // edx
  bool v3; // zf
  signed __int32 v4; // eax
  unsigned int v5; // edi
  signed __int32 v6; // eax
  signed __int32 v7; // ett
  struct _KLOCK_ENTRIES *v8; // r9
  int v10; // esi
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // r8
  struct _KLOCK_ENTRIES *v14; // r9
  int v15; // eax

  _m_prefetchw(a1);
  v2 = *a1;
  do
  {
    v4 = _InterlockedCompareExchange(a1, v2, v2);
    v3 = v2 == v4;
    v2 = v4;
  }
  while ( !v3 );
  if ( a1[37] || (v4 & 0x3000) == 0 || (v4 & 0x10) != 0 )
  {
    v5 = -1073741823;
  }
  else
  {
    v10 = v4 & 0x800;
    if ( (v4 & 0x800) == 0 || (v4 & 8) != 0 )
    {
      PopDirectedDripsAcquireTransitionLock(a1);
      a1[21] = 0;
      a1[15] = 1;
      a1[16] = 5;
      a1[17] = 5;
      a1[20] = a1[14];
      a1[18] = 1;
      a1[19] = 2;
      v11 = PopDirectedDripsInitializeBroadcast(a1);
      v5 = v11;
      if ( v11 >= 0 )
      {
        _InterlockedOr(a1, 0x80u);
        if ( v10 )
        {
          *((_BYTE *)a1 + 86) = 3;
          PoBroadcastSystemState((__int64)(a1 + 15), v12, v13, v14);
        }
        *((_BYTE *)a1 + 588) = 0;
        *((_BYTE *)a1 + 86) = 2;
        v15 = PoBroadcastSystemState((__int64)(a1 + 15), v12, v13, v14);
        a1[35] = v15;
        v5 = v15;
        if ( v15 >= 0 )
        {
          _InterlockedOr(a1, 0x10u);
          _InterlockedAnd(a1, 0xFFFFFFDF);
          ++a1[36];
          v5 = 0;
          goto LABEL_10;
        }
      }
      else
      {
        a1[35] = v11;
      }
    }
    else
    {
      v5 = -1073741536;
    }
  }
  _m_prefetchw(a1);
  v6 = *a1;
  do
  {
    v7 = v6;
    v6 = _InterlockedCompareExchange(a1, v6, v6);
  }
  while ( v7 != v6 );
  if ( (v6 & 0x80u) != 0 )
  {
    PopDirectedDripsDestroyBroadcast();
    _InterlockedAnd(a1, 0xFFFFFF7F);
  }
  PopDirectedDripsReleaseTransitionLock(a1);
LABEL_10:
  PopDirectedDripsDiagTraceNotifyDevices(1u, v5, 0LL, v8);
  return v5;
}
