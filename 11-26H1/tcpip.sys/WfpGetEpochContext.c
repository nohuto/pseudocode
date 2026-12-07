/*
 * XREFs of WfpGetEpochContext
 * Callers:
 *     IppInspectLocalDatagramsOut
 *     ProcessAleForTcpFastPath
 *     ProcessALEForTransportPacket
 *     WfpAleFastUdpInspection
 *     WfpAleUpdateIPsecLsoOffload
 *     WfpCheckIpsecOkOnCalloutMatch
 *     WfpProcessInTransportStackIndication
 * Callees:
 *     AleAcquireEndpointLockEx
 *     AleReleaseEndpointLock
 *     WfpAleInitializeEpochContext
 */

void __fastcall WfpGetEpochContext(__int64 a1, __int16 a2, int a3, __int64 a4, _QWORD *a5)
{
  signed __int32 v8; // eax
  signed __int32 v9; // ett
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  if ( a1 )
  {
    if ( *(_DWORD *)(a1 + 40) != 6 || (*(_DWORD *)(a1 + 48) & 0x10) != 0 )
    {
      if ( a4 )
      {
        *a5 = a4 + 360;
      }
    }
    else
    {
      if ( (*(_DWORD *)(a1 + 48) & 0x1000) == 0 )
      {
        memset(&LockHandle, 0, sizeof(LockHandle));
        AleAcquireEndpointLockEx((PKSPIN_LOCK)a1, &LockHandle, "WfpGetEpochContext");
        _m_prefetchw((const void *)(a1 + 48));
        v8 = *(_DWORD *)(a1 + 48);
        do
        {
          v9 = v8;
          v8 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 48), v8 | 0x1000, v8);
        }
        while ( v9 != v8 );
        if ( (v8 & 0x1000) == 0 )
        {
          WfpAleInitializeEpochContext(a2, a3, 0, 0, 0, a1 + 360);
        }
        AleReleaseEndpointLock(a1, &LockHandle);
      }
      *a5 = a1 + 360;
    }
  }
}
