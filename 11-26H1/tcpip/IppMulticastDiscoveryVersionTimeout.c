/*
 * XREFs of IppMulticastDiscoveryVersionTimeout @ 0x14001D490
 * Callers:
 *     Ipv6pInterfaceSetTimeout @ 0x14001BA70 (Ipv6pInterfaceSetTimeout.c)
 * Callees:
 *     IppSetMulticastDiscoveryVersion @ 0x140153308 (IppSetMulticastDiscoveryVersion.c)
 */

void __fastcall IppMulticastDiscoveryVersionTimeout(__int64 *a1, int a2, int a3)
{
  __int64 v3; // rdi
  KSPIN_LOCK v4; // rax
  __int64 v7; // rbp
  int v8; // eax
  int v9; // r8d
  int i; // ecx
  int v11; // edx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF

  v3 = a2;
  v4 = *a1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v7 = *(_QWORD *)(v4 + 40);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1 + 47, &LockHandle);
  while ( *((_DWORD *)a1 + 96) )
    ;
  v8 = *((_DWORD *)a1 + v3 + 189);
  if ( v8 && a3 - v8 >= 0 )
  {
    ++*(_DWORD *)(v7 + 4 * v3 + 22856);
    ++IppTimerProtocolTimersProcessed;
    *((_DWORD *)a1 + v3 + 189) = 0;
    v9 = *((_DWORD *)a1 + 188);
    for ( i = v9; i >= 0; ++i )
    {
      if ( (unsigned int)i >= 3 )
        break;
      if ( *((_DWORD *)a1 + (unsigned int)i + 189) )
        break;
    }
    v11 = *(_DWORD *)(v7 + 19700);
    if ( i <= v11 )
      v11 = i;
    if ( v11 > v9 )
      IppSetMulticastDiscoveryVersion(a1);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
