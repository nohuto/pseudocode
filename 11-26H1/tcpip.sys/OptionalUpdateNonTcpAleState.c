/*
 * XREFs of OptionalUpdateNonTcpAleState
 * Callers:
 *     WfpProcessInTransportStackIndication
 * Callees:
 *     AleAcquireEndpointLockEx
 *     AleReleaseEndpointLock
 *     WfpAleDecrementWaitRef_0
 *     WfpAleDereferencePeerInformation
 *     WfpAleInsertRemoteEndpoint
 *     WfpAlepFreePeerTokenInformation
 *     WfpAleReleasePeerInformation
 */

void __fastcall OptionalUpdateNonTcpAleState(
        PKSPIN_LOCK *a1,
        PKSPIN_LOCK SpinLock,
        __int16 a3,
        int a4,
        int **a5,
        __int64 a6,
        __int16 a7,
        _DWORD *a8,
        __int16 a9,
        char a10,
        __int64 a11,
        __int64 a12)
{
  __int64 v12; // rbx
  PKSPIN_LOCK v17; // rbx
  __int64 v18; // rcx
  unsigned __int16 v19; // r15
  KSPIN_LOCK v20; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C0h] [rbp-48h] BYREF
  int v22; // [rsp+110h] [rbp+8h] BYREF

  v12 = (__int64)*a1;
  v22 = 0;
  if ( v12 && (a4 != 6 || (*(_DWORD *)(v12 + 48) & 0x10) != 0) )
  {
    if ( *(_BYTE *)(v12 + 618) == 1 )
    {
      v19 = 48;
      if ( a3 != 2 )
      {
        v19 = 50;
      }
      KfdGetLayerCacheEpoch(v19, (__int64)&v22);
      if ( *(_DWORD *)(v12 + 200) )
      {
        if ( !WfpAleInsertRemoteEndpoint(
                SpinLock,
                a3,
                a4,
                a5,
                a6,
                a7,
                a8,
                a9,
                a10,
                a11,
                v19,
                v22,
                0,
                0LL,
                a12,
                v12,
                0,
                0,
                1,
                0,
                0LL,
                a1,
                0LL) )
        {
          *((_BYTE *)*a1 + 617) = 1;
        }
        if ( *(_QWORD *)(v12 + 248) )
        {
          memset(&LockHandle, 0, sizeof(LockHandle));
          AleAcquireEndpointLockEx((PKSPIN_LOCK)v12, &LockHandle, "OptionalUpdateNonTcpAleState");
          WfpAlepFreePeerTokenInformation((void **)(v12 + 248));
          AleReleaseEndpointLock(v12, &LockHandle);
        }
      }
    }
    v17 = *a1;
    if ( *a1 )
    {
      if ( *((_BYTE *)v17 + 618) == 2 )
      {
        v18 = v17[32];
        if ( v18 )
        {
          if ( *(_BYTE *)(v18 + 72) )
          {
            WfpAleReleasePeerInformation(v18);
          }
          else
          {
            WfpAleDereferencePeerInformation(v18);
          }
          v17[32] = 0LL;
        }
        if ( v17[31] )
        {
          WfpAlepFreePeerTokenInformation((void **)v17 + 31);
          v17[31] = 0LL;
        }
      }
      if ( !*((_BYTE *)v17 + 618) )
      {
        if ( gAleDebugEnabled )
        {
          v20 = v17[19];
          if ( v20 != 0xBADBADFABADBADFAuLL )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v20 + 16));
          }
        }
        WfpAleDecrementWaitRef_0((__int64)(v17 + 16));
      }
    }
    *a1 = 0LL;
  }
}
