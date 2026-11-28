/*
 * XREFs of IppCreatePhysicalInterfaceRequest @ 0x14011BDDC
 * Callers:
 *     IpGetAllTunnelPhysicalInterface @ 0x14011B6E0 (IpGetAllTunnelPhysicalInterface.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppDereferencePhysicalInterfaceRequest @ 0x14011B8C4 (IppDereferencePhysicalInterfaceRequest.c)
 *     IppInsertPhysicalInterfaceRequest @ 0x14011C038 (IppInsertPhysicalInterfaceRequest.c)
 *     IppFindPhysicalInterfaceRequest @ 0x14011C09C (IppFindPhysicalInterfaceRequest.c)
 *     IppStartPhysicalInterfaceRequestTimer @ 0x14011C118 (IppStartPhysicalInterfaceRequestTimer.c)
 */

__int64 __fastcall IppCreatePhysicalInterfaceRequest(__int64 a1, LARGE_INTEGER a2, LARGE_INTEGER **a3)
{
  _OWORD *v3; // rbx
  unsigned int v4; // r15d
  __int64 Pool2; // rax
  __int64 v8; // r8
  LARGE_INTEGER *v9; // rsi
  __int64 v10; // rdx
  LARGE_INTEGER *v11; // rcx
  _OWORD *v12; // rax
  __int128 v13; // xmm1
  KIRQL v14; // r12
  __int64 v15; // rdx
  __int64 v16; // rdx
  unsigned __int64 v17; // rdi

  v3 = *(_OWORD **)(a1 + 16);
  v4 = 0;
  *a3 = 0LL;
  Pool2 = ExAllocatePool2(64LL, 376LL, 1735290953LL);
  v9 = (LARGE_INTEGER *)Pool2;
  if ( Pool2 )
  {
    *(_DWORD *)(Pool2 + 8) = 1;
    RtlInitializeTimerWheelEntry(0LL, Pool2 + 32, 0LL, 0LL);
    v9[7] = a2;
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
    v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2.QuadPart + 22600));
    if ( IppFindPhysicalInterfaceRequest(a2.QuadPart + 22488, v15, v3) )
    {
      KeReleaseSpinLock((PKSPIN_LOCK)(a2.QuadPart + 22600), v14);
      v4 = -1073741270;
      IppDereferencePhysicalInterfaceRequest((volatile signed __int32 *)v9);
    }
    else
    {
      IppInsertPhysicalInterfaceRequest(a2.QuadPart + 22488, v16, v9);
      v9[9] = KeQueryPerformanceCounter(0LL);
      v17 = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&v9->QuadPart);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a2.QuadPart + 22616));
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))IppStartPhysicalInterfaceRequestTimer)(
        (LARGE_INTEGER)a2.QuadPart,
        v9,
        v17 / 0x1F4,
        120LL);
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a2.QuadPart + 22616));
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a2.QuadPart + 22600));
      _InterlockedIncrement((volatile signed __int32 *)&v9[1]);
      *a3 = v9;
      KeReleaseSpinLock((PKSPIN_LOCK)&v9->QuadPart, v14);
    }
    return v4;
  }
  else
  {
    if ( byte_140236823 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v8,
        L"physical interface request (IPNG)");
    return 3221225626LL;
  }
}
