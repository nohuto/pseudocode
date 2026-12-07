/*
 * XREFs of Ipv4pPathMtuDiscoveryTimeout
 * Callers:
 *     Ipv4pFragmentPacketHelper
 * Callees:
 *     IppUpdatePathNotification
 *     Ipv4pPathMtuTimeoutFired
 */

void __fastcall Ipv4pPathMtuDiscoveryTimeout(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rbx
  int i; // edx
  int v8; // ecx
  unsigned int v9; // ecx
  int v10; // eax
  unsigned int v11; // r8d
  __int64 v12; // rdx
  unsigned int v13; // eax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  int v15; // [rsp+68h] [rbp+20h]

  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( Ipv4pPathMtuTimeoutFired(a1, a2, a3) )
  {
    v6 = *(_QWORD *)a2;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(*(_QWORD *)a2 + 832LL), &LockHandle);
    for ( i = 0; i <= *(_DWORD *)(v6 + 840); ++i )
    {
      while ( *(_DWORD *)(((__int64)i << 6) + v6 + 896) )
      {
        ;
      }
    }
    if ( Ipv4pPathMtuTimeoutFired(a1, a2, a3) )
    {
      v8 = 8;
      do
      {
        if ( Ipv4pMtuTable[v8] > *(_DWORD *)(a1 + 112) )
        {
          break;
        }
        --v8;
      }
      while ( v8 );
      v9 = Ipv4pMtuTable[v8];
      v10 = *(_DWORD *)(a1 + 40);
      v11 = *(_DWORD *)(a3 + 92);
      v15 = v10;
      if ( v9 <= v11 )
      {
        v11 = v9;
      }
      LOBYTE(v15) = v10 & 0xEF;
      *(_DWORD *)(a1 + 40) = v15;
      v13 = *(_DWORD *)(a1 + 112);
      if ( v13 <= v11 )
      {
        if ( v13 )
        {
          *(_BYTE *)(a1 + 40) &= ~8u;
        }
      }
      else
      {
        *(_BYTE *)(a1 + 40) |= 8u;
      }
      *(_DWORD *)(a1 + 112) = v11;
      v12 = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
      *(_DWORD *)(a1 + 116) = (v12 + ((*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL - v12) >> 1)) >> 8;
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 28));
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      IppUpdatePathNotification(v6, (_QWORD *)a1);
    }
    else
    {
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
  }
}
