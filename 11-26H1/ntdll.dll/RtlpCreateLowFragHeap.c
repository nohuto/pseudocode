/*
 * XREFs of RtlpCreateLowFragHeap
 * Callers:
 *     RtlpActivateLowFragmentationHeap
 * Callees:
 *     RtlGetCurrentServiceSessionId
 *     RtlpGetHeapProtection
 *     RtlpInitializeLfhRandomDataArray
 *     RtlpInitializeLowFragHeap
 *     RtlpLogHeapCommit
 *     RtlpLogHeapExtendEvent
 *     RtlpQueryPhysicalMemoryPolicy
 *     RtlpSecMemFreeVirtualMemory
 *     ZwAllocateVirtualMemory
 */

PVOID __fastcall RtlpCreateLowFragHeap(__int64 a1)
{
  int v2; // ebx
  int v3; // ecx
  ULONG_PTR v4; // rcx
  ULONG PageProtection; // eax
  int v6; // eax
  __int64 v7; // rax
  __int64 v8; // r14
  ULONG HeapProtection; // eax
  __int64 v10; // rcx
  unsigned __int8 *v12; // rdi
  _BYTE *v13; // rcx
  int v14; // [rsp+70h] [rbp+38h] BYREF
  PVOID BaseAddress; // [rsp+78h] [rbp+40h] BYREF
  ULONG_PTR RegionSize; // [rsp+80h] [rbp+48h] BYREF
  ULONG_PTR v17; // [rsp+88h] [rbp+50h] BYREF

  v17 = 0LL;
  BaseAddress = 0LL;
  v2 = 0;
  RegionSize = 0LL;
  v14 = 0;
  if ( (int)RtlpQueryPhysicalMemoryPolicy(&v14) >= 0 && v14 <= 10 )
  {
    v2 = 3;
  }
  if ( (*(_DWORD *)(a1 + 112) & 0x75010F63) != 2 || (NtCurrentPeb()->NtGlobalFlag & 0x800) != 0 )
  {
    v4 = 0LL;
  }
  else
  {
    v3 = RtlpAffinityState;
    if ( (v2 & 1) != 0 )
    {
      v3 = 1;
    }
    v4 = 48 * ((unsigned int)(v3 - 1) + 4LL * (unsigned int)(129 * v3)) + 3312;
  }
  RegionSize = v4;
  BaseAddress = 0LL;
  PageProtection = RtlpGetHeapProtection(a1, 1);
  if ( ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, 0LL, &RegionSize, 0x2000u, PageProtection) < 0 )
  {
    return 0LL;
  }
  v6 = RtlpAffinityState;
  if ( (v2 & 1) != 0 )
  {
    v6 = 1;
  }
  v7 = (unsigned int)(v6 - 1);
  v8 = (unsigned int)v7;
  v17 = (48 * v7 + 7407) & 0xFFFFFFFFFFFFF000uLL;
  HeapProtection = RtlpGetHeapProtection(a1, 1);
  if ( ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, 0LL, &v17, 0x1000u, HeapProtection) < 0 )
  {
    RegionSize = 0LL;
    RtlpSecMemFreeVirtualMemory(v10, &BaseAddress, &RegionSize, 0x8000u);
    return 0LL;
  }
  v12 = (_BYTE *)(&SharedUserData + 896);
  if ( RtlGetCurrentServiceSessionId() )
  {
    v13 = (char *)NtCurrentPeb()->SharedData + 550;
  }
  else
  {
    v13 = (_BYTE *)(&SharedUserData + 896);
  }
  if ( *v13 && (NtCurrentPeb()->TracingFlags & 1) != 0 )
  {
    if ( RtlGetCurrentServiceSessionId() )
    {
      v12 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 550;
    }
    RtlpLogHeapExtendEvent(a1, (__int64)BaseAddress, v17, 16LL * *(_QWORD *)(a1 + 192), (HANDLE)*v12);
    RtlpLogHeapCommit(a1, (__int64)BaseAddress, v17, 9);
  }
  RtlpInitializeLowFragHeap(a1, v2, BaseAddress);
  *(_QWORD *)(*((_QWORD *)BaseAddress + 3) + 568LL) += RegionSize;
  *(_QWORD *)(*((_QWORD *)BaseAddress + 3) + 576LL) += v17;
  *((_QWORD *)BaseAddress + 6) = (char *)BaseAddress + RegionSize;
  *((_QWORD *)BaseAddress + 5) = (char *)BaseAddress + v17;
  *((_QWORD *)BaseAddress + 4) = (char *)BaseAddress + 48 * v8 + 3312;
  if ( (RtlpLowFragHeapGlobalFlags & 3) == 0 )
  {
    RtlpLowFragHeapGlobalFlags |= 1u;
    RtlpInitializeLfhRandomDataArray();
  }
  *((_DWORD *)BaseAddress + 168) = v2;
  return BaseAddress;
}
