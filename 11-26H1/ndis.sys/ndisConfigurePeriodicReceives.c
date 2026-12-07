/*
 * XREFs of ?ndisConfigurePeriodicReceives@@YAXPEAU_NDIS_SET_RECEIVE_RATE@@@Z
 * Callers:
 *     ?ndisHandlePnPRequest@@_Y2PAGENPNP@@AJPEAU_IRP@@@Z
 *     ?ndisInitializePeriodicReceives@@YAHXZ
 * Callees:
 *     ?ndisWaitForKernelObject@@YAXPEAX@Z
 *     NdisAcquireRWLockWrite
 *     ndisCreateReceiveWorkerThreadPool
 *     ndisKillReceiveWorkerThreadPool
 *     NdisReleaseRWLock
 *     ndisSwitchMiniportReceiveFunction
 *     ndisTracePeriodicRcvOnOff
 */

void __fastcall ndisConfigurePeriodicReceives(struct _NDIS_SET_RECEIVE_RATE *a1)
{
  int v2; // ecx
  _LOCK_STATE_EX LockState; // [rsp+30h] [rbp+8h] BYREF

  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  ndisWaitForKernelObject(&ndisPeriodicReceivesMutex);
  if ( a1 )
  {
    if ( *((_DWORD *)a1 + 1) == -1 )
    {
      if ( byte_140123401 == 1 )
      {
        NdisAcquireRWLockWrite(Lock, &LockState, 0);
        DueTime.QuadPart = 0LL;
        dword_140123404 = -1;
        if ( dword_14012340C )
        {
          byte_140123401 = 0;
        }
        ndisSwitchMiniportReceiveFunction(7);
        NdisReleaseRWLock(Lock, &LockState);
        if ( dword_14012340C )
        {
          ndisKillReceiveWorkerThreadPool();
        }
      }
    }
    else if ( byte_140123401 || !(unsigned int)ndisCreateReceiveWorkerThreadPool() )
    {
      if ( BYTE2(dword_140125028) )
      {
        ndisTracePeriodicRcvOnOff(0LL, 1, *((_DWORD *)a1 + 1), DueTime.QuadPart);
      }
      NdisAcquireRWLockWrite(Lock, &LockState, 0);
      v2 = dword_140123404;
      DueTime = *(LARGE_INTEGER *)((char *)a1 + 8);
      dword_140123404 = *((_DWORD *)a1 + 1);
      byte_140123401 = 1;
      if ( v2 == -1 )
      {
        ndisSwitchMiniportReceiveFunction(6);
      }
      goto LABEL_10;
    }
  }
  else
  {
    DueTime.QuadPart = 0LL;
    dword_140123404 = -1;
    if ( !dword_14012340C && !(unsigned int)ndisCreateReceiveWorkerThreadPool() )
    {
      NdisAcquireRWLockWrite(Lock, &LockState, 0);
      byte_140123401 = 1;
LABEL_10:
      NdisReleaseRWLock(Lock, &LockState);
    }
  }
  KeReleaseMutex(&ndisPeriodicReceivesMutex, 0);
}
