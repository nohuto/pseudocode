/*
 * XREFs of IppMulticastDiscoveryVersionTimeout
 * Callers:
 *     Ipv6pInterfaceSetTimeout
 * Callees:
 *     IppSetMulticastDiscoveryVersion
 */

void __fastcall IppMulticastDiscoveryVersionTimeout(__int64 a1, int a2, int a3)
{
  __int64 v3; // rdi
  __int64 v4; // rax
  __int64 v7; // rbp
  int v8; // eax
  int v9; // r8d
  int i; // ecx
  int v11; // edx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF

  v3 = a2;
  v4 = *(_QWORD *)a1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v7 = *(_QWORD *)(v4 + 40);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 376), &LockHandle);
  while ( *(_DWORD *)(a1 + 384) )
  {
    ;
  }
  v8 = *(_DWORD *)(a1 + 4 * v3 + 756);
  if ( v8 && a3 - v8 >= 0 )
  {
    ++*(_DWORD *)(v7 + 4 * v3 + 22856);
    ++IppTimerProtocolTimersProcessed;
    *(_DWORD *)(a1 + 4 * v3 + 756) = 0;
    v9 = *(_DWORD *)(a1 + 752);
    for ( i = v9; i >= 0; ++i )
    {
      if ( (unsigned int)i >= 3 )
      {
        break;
      }
      if ( *(_DWORD *)(a1 + 4LL * (unsigned int)i + 756) )
      {
        break;
      }
    }
    v11 = *(_DWORD *)(v7 + 19700);
    if ( i <= v11 )
    {
      v11 = i;
    }
    if ( v11 > v9 )
    {
      IppSetMulticastDiscoveryVersion((__int64 *)a1, v11);
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
