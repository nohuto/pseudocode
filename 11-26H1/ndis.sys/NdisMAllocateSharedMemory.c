/*
 * XREFs of NdisMAllocateSharedMemory
 * Callers:
 *     ?ndisMQueuedAllocateSharedHandler@@YAXPEAX@Z
 * Callees:
 *     ??1NdisStatisticalStopwatch@@QEAA@XZ
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_qL
 *     WPP_RECORDER_SF_qLq
 */

void __stdcall NdisMAllocateSharedMemory(
        NDIS_HANDLE MiniportAdapterHandle,
        ULONG Length,
        BOOLEAN Cached,
        PVOID *VirtualAddress,
        PNDIS_PHYSICAL_ADDRESS PhysicalAddress)
{
  ULONG_PTR v5; // rbx
  ULONG_PTR v8; // rbp
  KIRQL CurrentIrql; // al
  ULONG_PTR BugCheckParameter4; // r14
  unsigned int v13; // ecx
  unsigned int v14; // r14d
  __int64 v15; // r9
  __int64 (__fastcall *v16)(PNDIS_PHYSICAL_ADDRESS, __int64, PNDIS_PHYSICAL_ADDRESS, __int64); // r10
  __int64 v17; // r15
  __int64 v18; // rax
  volatile signed __int64 *v19; // rcx
  __int64 v20; // rdx
  ULONG_PTR v21; // rbp
  ULONG_PTR v22; // rbp
  __int64 v23; // [rsp+30h] [rbp-48h]
  __int64 v24; // [rsp+40h] [rbp-38h] BYREF
  LARGE_INTEGER PerformanceCounter; // [rsp+48h] [rbp-30h]
  PNDIS_PHYSICAL_ADDRESS PhysicalAddressa; // [rsp+A0h] [rbp+28h]

  v5 = *((_QWORD *)MiniportAdapterHandle + 63);
  v8 = Length;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x15u,
      0x1Cu,
      (LPGUID)&WPP_ae32a10e8d7438097e67c0e1d207f593_Traceguids,
      MiniportAdapterHandle,
      Length);
  }
  _InterlockedIncrement64(&qword_140124F60);
  LODWORD(v24) = 9;
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  PhysicalAddress->QuadPart = 0LL;
  if ( (*((_DWORD *)MiniportAdapterHandle + 922) & 4) != 0 )
  {
    *VirtualAddress = 0LL;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v23) = v8;
      WPP_RECORDER_SF_qL(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0x15u,
        0x1Du,
        (LPGUID)&WPP_ae32a10e8d7438097e67c0e1d207f593_Traceguids,
        MiniportAdapterHandle,
        v23);
    }
    goto LABEL_28;
  }
  if ( !v5 )
  {
    goto LABEL_27;
  }
  PhysicalAddressa = *(PNDIS_PHYSICAL_ADDRESS *)(v5 + 40);
  CurrentIrql = KeGetCurrentIrql();
  BugCheckParameter4 = CurrentIrql;
  if ( CurrentIrql >= 2u )
  {
    DbgPrintEx(
      0x78u,
      0,
      " ***NDIS*** : Miniport %Z - %s\n",
      *((_QWORD *)MiniportAdapterHandle + 482),
      "Allocating Shared Memory at raised IRQL");
    KeBugCheckEx(0x7Cu, 1uLL, (ULONG_PTR)MiniportAdapterHandle, v8, BugCheckParameter4);
  }
  v13 = 72;
  if ( (unsigned int)v8 >= 0x48 )
  {
    v13 = v8;
  }
  if ( v13 + ndisDmaAlignment + 8 < v13 )
  {
LABEL_27:
    *VirtualAddress = 0LL;
    goto LABEL_28;
  }
  v14 = (v13 + ndisDmaAlignment - 1) & ~(ndisDmaAlignment - 1);
  KeEnterCriticalRegion();
  ExAcquireResourceExclusiveLite(&SharedMemoryResource, 1u);
  v16 = *(__int64 (__fastcall **)(PNDIS_PHYSICAL_ADDRESS, __int64, PNDIS_PHYSICAL_ADDRESS, __int64))(PhysicalAddressa[1].QuadPart + 16);
  v17 = Cached != 0 ? 4 : 0;
  if ( *(_DWORD *)(v17 + v5 + 120) < v14 )
  {
    LOBYTE(v15) = Cached;
    if ( (unsigned __int64)v14 + 8 >= 0x1000 )
    {
      *VirtualAddress = (PVOID)v16(PhysicalAddressa, v14, PhysicalAddress, v15);
      goto LABEL_25;
    }
    v18 = v16(PhysicalAddressa, 4096LL, (PNDIS_PHYSICAL_ADDRESS)(v5 + (Cached != 0 ? 136LL : 128LL)), v15);
    *(_QWORD *)((Cached != 0 ? 8 : 0) + v5 + 104) = v18;
    if ( !v18 )
    {
      *(_DWORD *)(v17 + v5 + 120) = 0;
      *VirtualAddress = 0LL;
      goto LABEL_17;
    }
    *(_QWORD *)(v18 + 4088) = 1752384590LL;
    *(_DWORD *)(v17 + v5 + 120) = 4088;
  }
  v21 = *(_QWORD *)((Cached != 0 ? 8 : 0) + v5 + 104);
  if ( *(_DWORD *)(v21 + 4088) != 1752384590 )
  {
    DbgPrintEx(
      0x78u,
      0,
      " ***NDIS*** : Miniport %Z - %s\n",
      *((_QWORD *)MiniportAdapterHandle + 482),
      "Overwrote past allocated shared memory");
    KeBugCheckEx(0x7Cu, 2uLL, (ULONG_PTR)MiniportAdapterHandle, v21, v5);
  }
  ++*(_DWORD *)(v21 + 4092);
  v22 = v21 - *(unsigned int *)(v17 + v5 + 120);
  *VirtualAddress = (PVOID)(v22 + 4088);
  PhysicalAddress->QuadPart = *(_QWORD *)((Cached != 0 ? 8 : 0) + v5 + 128) + (((_DWORD)v22 + 4088) & 0xFFF);
  *(_DWORD *)(v17 + v5 + 120) -= v14;
LABEL_25:
  if ( *VirtualAddress )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 88));
    v19 = (volatile signed __int64 *)&unk_140124F70;
    goto LABEL_18;
  }
LABEL_17:
  v19 = (volatile signed __int64 *)&unk_140124F78;
LABEL_18:
  _InterlockedAdd64(v19, v14);
  ExReleaseResourceLite(&SharedMemoryResource);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v23) = v14;
    WPP_RECORDER_SF_qLq(
      WPP_GLOBAL_Control->AutoLogContext,
      v20,
      0x15u,
      0x1Fu,
      (LPGUID)&WPP_ae32a10e8d7438097e67c0e1d207f593_Traceguids,
      MiniportAdapterHandle,
      v23,
      *VirtualAddress,
      v24,
      PerformanceCounter.QuadPart);
  }
  KeLeaveCriticalRegion();
LABEL_28:
  NdisStatisticalStopwatch::~NdisStatisticalStopwatch((NdisStatisticalStopwatch *)&v24);
}
