/*
 * XREFs of Ipv6pAddPotentialRouter
 * Callers:
 *     Ipv6SetAllPotentialRouters
 * Callees:
 *     IppTimerUpdateNextExpirationTick
 *     Ipv6pFindPotentialRouterUnderLock
 *     McTemplateK0z_EtwWriteTransfer
 *     RtlAcquireWriteLock
 */

__int64 __fastcall Ipv6pAddPotentialRouter(__int64 a1, _QWORD *a2)
{
  unsigned int v4; // edi
  char *Pool2; // rax
  __int64 v6; // r8
  char *v7; // rbx
  __int128 v8; // xmm0
  unsigned __int64 v9; // rcx
  unsigned int v10; // edx
  _QWORD *v11; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  RtlAcquireWriteLock(a1 + 376, &LockHandle);
  if ( Ipv6pFindPotentialRouterUnderLock(a1, a2) )
  {
    v4 = -1073741270;
  }
  else
  {
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x30uLL, 'rupI');
    v7 = Pool2;
    if ( Pool2 )
    {
      v8 = *(_OWORD *)a2;
      *((_DWORD *)Pool2 + 4) = 3;
      *(_OWORD *)(Pool2 + 30) = v8;
      v9 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
      v10 = v9 + 1;
      *((_DWORD *)Pool2 + 5) = v9 + 1;
      if ( (_DWORD)v9 == -1 )
      {
        *((_DWORD *)Pool2 + 5) = 1;
        v10 = 1;
      }
      IppTimerUpdateNextExpirationTick(v9, v10);
      *((_DWORD *)v7 + 6) = 1;
      v7[28] = 0;
      v11 = *(_QWORD **)(a1 + 464);
      if ( *v11 != a1 + 456 )
      {
        __fastfail(3u);
      }
      *(_QWORD *)v7 = a1 + 456;
      v4 = 0;
      *((_QWORD *)v7 + 1) = v11;
      *v11 = v7;
      *(_QWORD *)(a1 + 464) = v7;
    }
    else
    {
      v4 = -1073741670;
      if ( unk_140236823 < 0 )
      {
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v6,
          L"IPv6 potential router (IPNG)");
      }
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return v4;
}
