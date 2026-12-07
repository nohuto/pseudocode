/*
 * XREFs of TtmpWnfInactivityTimeoutCallback
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireResourceExclusiveLite
 *     ExQueryWnfStateData
 *     ExReleaseResourceLite
 *     TtmiLogInactivityTimoutUpdate
 *     TtmiResetInactivityTimer
 */

__int64 __fastcall TtmpWnfInactivityTimeoutCallback(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v4; // ebx
  int v6; // [rsp+20h] [rbp-18h] BYREF
  int v7; // [rsp+24h] [rbp-14h] BYREF
  int v8; // [rsp+58h] [rbp+20h] BYREF

  v8 = a4;
  v7 = 0;
  v6 = 4;
  v4 = ExQueryWnfStateData(a1, &v8, (struct _KLOCK_ENTRIES *)&v7, (struct _KLOCK_ENTRIES *)&v6);
  if ( v4 >= 0 )
  {
    if ( v6 == 4 )
    {
      ExAcquireResourceExclusiveLite(&TtmpTerminalInactivityLock, 1u);
      TtmpTerminalInactivityTimeout = -(__int64)(unsigned int)(10000 * v7);
      TtmiLogInactivityTimoutUpdate(v7);
      ExReleaseResourceLite(&TtmpTerminalInactivityLock);
      TtmiResetInactivityTimer(13);
    }
    else
    {
      return 0;
    }
  }
  return (unsigned int)v4;
}
