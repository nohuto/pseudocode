/*
 * XREFs of Ipv6pUpdatePref64 @ 0x14014FAE0
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1400B1328 (Ipv6pHandleRouterAdvertisement.c)
 * Callees:
 *     IppSecondsToTicks @ 0x140096FDC (IppSecondsToTicks.c)
 *     RtlAcquireScalableWriteLock @ 0x1400D0A90 (RtlAcquireScalableWriteLock.c)
 *     Ipv6pInitializeRouterContext @ 0x14014F6B0 (Ipv6pInitializeRouterContext.c)
 *     Ipv6pRemovePref64EntryUnderLock @ 0x14014FA20 (Ipv6pRemovePref64EntryUnderLock.c)
 *     Ipv6pRestartRouterPref64Timer @ 0x14014FCF8 (Ipv6pRestartRouterPref64Timer.c)
 *     Ipv6pTraceRaPref64Event @ 0x14014FD5C (Ipv6pTraceRaPref64Event.c)
 *     Ipv6pCreatePref64Entry @ 0x1401A6590 (Ipv6pCreatePref64Entry.c)
 */

void __fastcall Ipv6pUpdatePref64(__int64 a1, _QWORD *a2, _QWORD *a3, char a4, int a5, unsigned int a6, _BYTE *a7)
{
  int v11; // eax
  __int64 v12; // rbp
  int v13; // ebx
  __int64 v14; // rax
  __int64 i; // rdx
  __int64 v16; // rcx
  __int64 v17; // rcx
  int v18; // ebx
  __int64 Pref64Entry; // rax
  _QWORD *v20; // rsi
  _QWORD *v21; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-68h] BYREF
  int v23; // [rsp+B0h] [rbp+8h]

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
        v16 = *(_QWORD *)(i + 64) - *a3;
        if ( !v16 )
          v16 = *(_QWORD *)(i + 72) - a3[1];
        if ( !v16 )
        {
          if ( !a2 )
            goto LABEL_17;
          v17 = *(_QWORD *)(i + 48) - *a2;
          if ( !v17 )
            v17 = *(_QWORD *)(i + 56) - a2[1];
          if ( !v17 )
            goto LABEL_17;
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
        LOBYTE(i) = a4;
        Pref64Entry = Ipv6pCreatePref64Entry((_DWORD)a3, i, (_DWORD)a2, v23, a6);
        v20 = (_QWORD *)Pref64Entry;
        if ( Pref64Entry )
        {
          ++*(_BYTE *)(v12 + 368);
          Ipv6pRestartRouterPref64Timer(v12, Pref64Entry, a6);
          v21 = *(_QWORD **)(v12 + 384);
          if ( *v21 != v12 + 376 )
            __fastfail(3u);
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
      Ipv6pRemovePref64EntryUnderLock(v12, (__int64 *)i);
      *a7 = 1;
    }
    else
    {
      v18 = 8;
    }
    Ipv6pTraceRaPref64Event(v18, a1, (_DWORD)a2, (_DWORD)a3, a4, v23, a6, a6);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  else
  {
    Ipv6pTraceRaPref64Event(9, a1, (_DWORD)a2, (_DWORD)a3, a4, 0, 0, 0);
  }
}
