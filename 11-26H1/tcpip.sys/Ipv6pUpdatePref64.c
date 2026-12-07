/*
 * XREFs of Ipv6pUpdatePref64
 * Callers:
 *     Ipv6pHandleRouterAdvertisement
 * Callees:
 *     IppSecondsToTicks
 *     Ipv6pCreatePref64Entry
 *     Ipv6pInitializeRouterContext
 *     Ipv6pRemovePref64EntryUnderLock
 *     Ipv6pRestartRouterPref64Timer
 *     Ipv6pTraceRaPref64Event
 *     RtlAcquireScalableWriteLock
 */

void __fastcall Ipv6pUpdatePref64(__int64 a1, __int64 a2, __int64 a3, char a4, int a5, unsigned int a6, _BYTE *a7)
{
  unsigned int v11; // eax
  __int64 v12; // rbp
  unsigned int v13; // ebx
  __int64 v14; // rax
  __int64 i; // rdx
  __int64 v16; // rcx
  __int64 v17; // rcx
  int v18; // ebx
  _DWORD *Pref64Entry; // rax
  _QWORD *v20; // rsi
  _QWORD *v21; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-68h] BYREF
  unsigned int v23; // [rsp+B0h] [rbp+8h]

  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( *(_QWORD *)(a1 + 1016) || (int)Ipv6pInitializeRouterContext(a1) >= 0 )
  {
    v11 = IppSecondsToTicks(a5);
    v12 = *(_QWORD *)(a1 + 1016);
    v23 = v11;
    v13 = v11;
    RtlAcquireScalableWriteLock(v12, &LockHandle);
    v14 = v12 + 376;
    for ( i = *(_QWORD *)(v12 + 376); i != v14; i = *(_QWORD *)i )
    {
      if ( a4 == *(_BYTE *)(i + 80) )
      {
        v16 = *(_QWORD *)(i + 64) - *(_QWORD *)a3;
        if ( !v16 )
        {
          v16 = *(_QWORD *)(i + 72) - *(_QWORD *)(a3 + 8);
        }
        if ( !v16 )
        {
          if ( !a2 )
          {
            goto LABEL_17;
          }
          v17 = *(_QWORD *)(i + 48) - *(_QWORD *)a2;
          if ( !v17 )
          {
            v17 = *(_QWORD *)(i + 56) - *(_QWORD *)(a2 + 8);
          }
          if ( !v17 )
          {
            goto LABEL_17;
          }
        }
        v14 = v12 + 376;
      }
    }
    i = 0LL;
LABEL_17:
    if ( v13 )
    {
      if ( i )
      {
        *(_DWORD *)(i + 16) = v13;
        *(_DWORD *)(i + 20) = a6;
        Ipv6pRestartRouterPref64Timer(v12, i, a6);
        v18 = 5;
      }
      else if ( *(_BYTE *)(v12 + 368) < 8u )
      {
        Pref64Entry = Ipv6pCreatePref64Entry((__int128 *)a3, a4, (_OWORD *)a2, v23, a6);
        v20 = Pref64Entry;
        if ( Pref64Entry )
        {
          ++*(_BYTE *)(v12 + 368);
          Ipv6pRestartRouterPref64Timer(v12, (__int64)Pref64Entry, a6);
          v21 = *(_QWORD **)(v12 + 384);
          if ( *v21 != v12 + 376 )
          {
            __fastfail(3u);
          }
          v20[1] = v21;
          v18 = 1;
          *v20 = v12 + 376;
          *v21 = v20;
          *(_QWORD *)(v12 + 384) = v20;
          *a7 = 1;
        }
        else
        {
          v18 = 7;
        }
      }
      else
      {
        v18 = 6;
      }
    }
    else if ( i )
    {
      v18 = 2;
      Ipv6pRemovePref64EntryUnderLock(v12, (_QWORD *)i);
      *a7 = 1;
    }
    else
    {
      v18 = 8;
    }
    Ipv6pTraceRaPref64Event(v18, a1, a2, a3, a4, v23, a6, a6);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  else
  {
    Ipv6pTraceRaPref64Event(9, a1, a2, a3, a4, 0, 0, 0);
  }
}
