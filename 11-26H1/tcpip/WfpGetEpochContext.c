/*
 * XREFs of WfpGetEpochContext @ 0x14007E230
 * Callers:
 *     IppInspectLocalDatagramsOut @ 0x140011240 (IppInspectLocalDatagramsOut.c)
 *     WfpCheckIpsecOkOnCalloutMatch @ 0x140091DDC (WfpCheckIpsecOkOnCalloutMatch.c)
 *     WfpAleFastUdpInspection @ 0x1400C6210 (WfpAleFastUdpInspection.c)
 *     WfpProcessInTransportStackIndication @ 0x1400C6E34 (WfpProcessInTransportStackIndication.c)
 *     ProcessAleForTcpFastPath @ 0x1400C7D78 (ProcessAleForTcpFastPath.c)
 *     ProcessALEForTransportPacket @ 0x1400C8460 (ProcessALEForTransportPacket.c)
 *     WfpAleUpdateIPsecLsoOffload @ 0x140170354 (WfpAleUpdateIPsecLsoOffload.c)
 * Callees:
 *     AleAcquireEndpointLockEx @ 0x14007AE90 (AleAcquireEndpointLockEx.c)
 *     AleReleaseEndpointLock @ 0x14007B000 (AleReleaseEndpointLock.c)
 *     WfpAleInitializeEpochContext @ 0x140151B34 (WfpAleInitializeEpochContext.c)
 */

void __fastcall WfpGetEpochContext(__int64 a1, unsigned __int16 a2, int a3, __int64 a4, _QWORD *a5)
{
  signed __int32 v8; // eax
  signed __int32 v9; // ett
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  if ( a1 )
  {
    if ( *(_DWORD *)(a1 + 40) != 6 || (*(_DWORD *)(a1 + 48) & 0x10) != 0 )
    {
      if ( a4 )
        *a5 = a4 + 360;
    }
    else
    {
      if ( (*(_DWORD *)(a1 + 48) & 0x1000) == 0 )
      {
        memset(&LockHandle, 0, sizeof(LockHandle));
        AleAcquireEndpointLockEx((PKSPIN_LOCK)a1, &LockHandle, (__int64)"WfpGetEpochContext");
        _m_prefetchw((const void *)(a1 + 48));
        v8 = *(_DWORD *)(a1 + 48);
        do
        {
          v9 = v8;
          v8 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 48), v8 | 0x1000, v8);
        }
        while ( v9 != v8 );
        if ( (v8 & 0x1000) == 0 )
          WfpAleInitializeEpochContext(a2, a3, 0, 0, 0, a1 + 360);
        AleReleaseEndpointLock(a1, &LockHandle);
      }
      *a5 = a1 + 360;
    }
  }
}
