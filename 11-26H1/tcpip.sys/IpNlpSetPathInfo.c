/*
 * XREFs of IpNlpSetPathInfo
 * Callers:
 *     InetSetPathBHConfirmationAf
 *     InetSetPathConnectionFailedAf
 *     InetSetPathInfoRttAf
 *     TcpBwUpdateEre
 *     TcpTcbIssueOrCancelPathBwEstimation
 *     TcpTuneTcbEstats
 * Callees:
 *     IpNlpSetPathBandwidthInfo
 *     IppAddOrRemoveBandwidthListeners
 *     IppInterfaceBwAggregateSample
 *     McTemplateK0z_EtwWriteTransfer
 *     memmove
 */

__int64 __fastcall IpNlpSetPathInfo(__int64 a1)
{
  __int64 v1; // r14
  unsigned int v3; // ebp
  __int64 v4; // rbx
  unsigned int v5; // edi
  unsigned __int64 v6; // rsi
  KIRQL v7; // al
  int v8; // ecx
  int v9; // ecx
  int v10; // edi
  unsigned int v11; // edx
  int v12; // ecx
  KIRQL v13; // di
  KIRQL v14; // di
  unsigned int v15; // eax
  int i; // edx
  int v17; // edx
  _DWORD *j; // rdi
  int v19; // ecx
  int k; // edx
  void *v22; // rbx
  int m; // edx
  PVOID Pool2; // rax
  __int64 v25; // r8
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-48h] BYREF
  int v27; // [rsp+80h] [rbp+8h] BYREF

  v1 = *(_QWORD *)a1;
  v3 = 0;
  LOBYTE(v27) = 0;
  v4 = **(_QWORD **)(*(_QWORD *)v1 + 8LL);
  if ( (*(_DWORD *)(a1 + 16) & 1) != 0 )
  {
    v5 = *(_DWORD *)(a1 + 20);
    v6 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
    v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 136));
    v8 = *(_DWORD *)(v1 + 152);
    if ( (unsigned int)(v6 - v8) <= 0x3C && v8 )
    {
      v9 = *(_DWORD *)(v1 + 144);
      v10 = v5 - v9;
      v11 = *(_DWORD *)(v1 + 148);
      *(_DWORD *)(v1 + 144) = v9 + (v10 >> 3);
      v12 = -v10;
      if ( v10 > 0 )
      {
        v12 = v10;
      }
      *(_DWORD *)(v1 + 148) = v11 + (v12 >> 2) - (v11 >> 2);
    }
    else
    {
      *(_DWORD *)(v1 + 144) = v5;
      *(_DWORD *)(v1 + 148) = v5 >> 1;
    }
    *(_DWORD *)(v1 + 152) = v6;
    if ( !(_DWORD)v6 )
    {
      *(_DWORD *)(v1 + 152) = 1;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 136), v7);
  }
  if ( (*(_DWORD *)(a1 + 16) & 0x20) != 0 )
  {
    *(_DWORD *)(a1 + 80) = IppAddOrRemoveBandwidthListeners(v1, v1 + 160, *(_DWORD *)(a1 + 72), *(_DWORD *)(a1 + 76));
  }
  if ( (*(_DWORD *)(a1 + 16) & 2) != 0 )
  {
    v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 160));
    v3 = IpNlpSetPathBandwidthInfo((__int64 *)(a1 + 24), *(_QWORD *)(v1 + 168), &v27);
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 160), v13);
    if ( (_BYTE)v27 )
    {
      if ( !TcpipIsServerSKU )
      {
        IppInterfaceBwAggregateSample(
          *(_QWORD *)(*(_QWORD *)v1 + 8LL),
          1,
          *(_QWORD *)(a1 + 24),
          *(_QWORD *)(a1 + 32),
          *(_BYTE *)(a1 + 40));
      }
    }
  }
  if ( (*(_DWORD *)(a1 + 16) & 4) != 0 )
  {
    v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 160));
    v15 = IpNlpSetPathBandwidthInfo((__int64 *)(a1 + 48), *(_QWORD *)(v1 + 176), &v27);
    if ( (v3 & 0x80000000) == 0 )
    {
      v3 = v15;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 160), v14);
    if ( (_BYTE)v27 && !TcpipIsServerSKU )
    {
      IppInterfaceBwAggregateSample(
        *(_QWORD *)(*(_QWORD *)v1 + 8LL),
        0,
        *(_QWORD *)(a1 + 48),
        *(_QWORD *)(a1 + 56),
        *(_BYTE *)(a1 + 64));
    }
  }
  if ( (*(_DWORD *)(a1 + 16) & 8) != 0 )
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 832), &LockHandle);
    for ( i = 0; i <= *(_DWORD *)(v4 + 840); ++i )
    {
      while ( *(_DWORD *)(((__int64)i << 6) + v4 + 896) )
      {
        ;
      }
    }
    if ( *(_QWORD *)(a1 + 8) == *(_QWORD *)(v1 + 192) )
    {
      v27 = *(_DWORD *)(v1 + 40);
      LOBYTE(v27) = v27 | 0x20;
      *(_DWORD *)(v1 + 40) = v27;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  if ( (*(_DWORD *)(a1 + 16) & 0x10) != 0 )
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 832), &LockHandle);
    v17 = 0;
    for ( j = (_DWORD *)(v4 + 840); v17 <= *j; ++v17 )
    {
      while ( *(_DWORD *)(((__int64)v17 << 6) + v4 + 896) )
      {
        ;
      }
    }
    if ( *(_QWORD *)(a1 + 8) == *(_QWORD *)(v1 + 192) )
    {
      *(_BYTE *)(v1 + 40) |= 0x40u;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  else
  {
    j = (_DWORD *)(v4 + 840);
  }
  if ( (*(_DWORD *)(a1 + 16) & 0x40) == 0 )
  {
    return v3;
  }
  v19 = *(_DWORD *)(a1 + 100);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v19 )
  {
    if ( v19 != 1 )
    {
      return 3221225485LL;
    }
    if ( !*(_QWORD *)(v1 + 200) )
    {
      return v3;
    }
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 832), &LockHandle);
    for ( k = 0; k <= *j; ++k )
    {
      while ( *(_DWORD *)(((__int64)k << 6) + v4 + 896) )
      {
        ;
      }
    }
    v22 = *(void **)(v1 + 200);
    if ( v22 )
    {
      *(_QWORD *)(v1 + 200) = 0LL;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      ExFreePoolWithTag(v22, 'gnpI');
      return v3;
    }
LABEL_58:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return v3;
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 832), &LockHandle);
  for ( m = 0; m <= *j; ++m )
  {
    while ( *(_DWORD *)(((__int64)m << 6) + v4 + 896) )
    {
      ;
    }
  }
  Pool2 = *(PVOID *)(v1 + 200);
  if ( Pool2 )
  {
LABEL_57:
    memmove(Pool2, *(const void **)(a1 + 88), *(unsigned __int8 *)(a1 + 96));
    goto LABEL_58;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, *(unsigned __int8 *)(a1 + 96), 'gnpI');
  if ( Pool2 )
  {
    *(_QWORD *)(v1 + 200) = Pool2;
    goto LABEL_57;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( unk_140236823 < 0 )
  {
    McTemplateK0z_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v25,
      L"fast open cookie (IPNG)");
  }
  return 3221225495LL;
}
