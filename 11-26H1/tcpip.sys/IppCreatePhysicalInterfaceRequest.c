/*
 * XREFs of IppCreatePhysicalInterfaceRequest
 * Callers:
 *     IpGetAllTunnelPhysicalInterface
 * Callees:
 *     IppDereferencePhysicalInterfaceRequest
 *     IppFindPhysicalInterfaceRequest
 *     IppInsertPhysicalInterfaceRequest
 *     IppStartPhysicalInterfaceRequestTimer
 *     McTemplateK0z_EtwWriteTransfer
 */

__int64 __fastcall IppCreatePhysicalInterfaceRequest(__int64 a1, __int64 a2, LARGE_INTEGER **a3)
{
  _DWORD *v3; // rbx
  unsigned int v4; // r15d
  LARGE_INTEGER *Pool2; // rax
  __int64 v8; // r8
  LARGE_INTEGER *v9; // rsi
  __int64 v10; // rdx
  LARGE_INTEGER *v11; // rcx
  _OWORD *v12; // rax
  __int128 v13; // xmm1
  KIRQL v14; // r12
  __int64 v15; // rdx
  __int64 v16; // rdx

  v3 = *(_DWORD **)(a1 + 16);
  v4 = 0;
  *a3 = 0LL;
  Pool2 = (LARGE_INTEGER *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x178uLL, 'gnpI');
  v9 = Pool2;
  if ( Pool2 )
  {
    Pool2[1].LowPart = 1;
    RtlInitializeTimerWheelEntry(0LL, (__int64)&Pool2[4], 0LL, 0LL);
    v9[7].QuadPart = a2;
    KeInitializeSpinLock((PKSPIN_LOCK)&v9->QuadPart);
    v10 = 2LL;
    v9[3].QuadPart = (LONGLONG)&v9[2];
    v9[2].QuadPart = (LONGLONG)&v9[2];
    v11 = v9 + 10;
    v12 = v3;
    do
    {
      *(_OWORD *)&v11->LowPart = *v12;
      *(_OWORD *)&v11[2].LowPart = v12[1];
      *(_OWORD *)&v11[4].LowPart = v12[2];
      *(_OWORD *)&v11[6].LowPart = v12[3];
      *(_OWORD *)&v11[8].LowPart = v12[4];
      *(_OWORD *)&v11[10].LowPart = v12[5];
      *(_OWORD *)&v11[12].LowPart = v12[6];
      v13 = v12[7];
      v12 += 8;
      *(_OWORD *)&v11[14].LowPart = v13;
      v11 += 16;
      --v10;
    }
    while ( v10 );
    *(_OWORD *)&v11->LowPart = *v12;
    v11[2] = (LARGE_INTEGER)v12[1];
    v9[45].LowPart = 259;
    v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 22600));
    if ( IppFindPhysicalInterfaceRequest(a2 + 22488, v15, v3) )
    {
      KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 22600), v14);
      v4 = -1073741270;
      IppDereferencePhysicalInterfaceRequest((volatile signed __int32 *)v9);
    }
    else
    {
      IppInsertPhysicalInterfaceRequest(a2 + 22488, v16, (__int64)v9);
      v9[9] = KeQueryPerformanceCounter(0LL);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&v9->QuadPart);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a2 + 22616));
      IppStartPhysicalInterfaceRequestTimer(
        a2,
        (__int64)v9,
        *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4,
        120);
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a2 + 22616));
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a2 + 22600));
      _InterlockedIncrement((volatile signed __int32 *)&v9[1]);
      *a3 = v9;
      KeReleaseSpinLock((PKSPIN_LOCK)&v9->QuadPart, v14);
    }
    return v4;
  }
  else
  {
    if ( unk_140236823 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v8,
        L"physical interface request (IPNG)");
    }
    return 3221225626LL;
  }
}
