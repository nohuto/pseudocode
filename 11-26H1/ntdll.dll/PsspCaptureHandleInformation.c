/*
 * XREFs of PsspCaptureHandleInformation
 * Callers:
 *     PssNtCaptureSnapshot
 * Callees:
 *     NtClose
 *     NtCreateSection
 *     NtQueryInformationProcess
 *     NtUnmapViewOfSection
 *     PsspWalkHandleTable
 *     RtlAllocateHeap_0
 *     RtlFreeHeap_0
 *     ZwAllocateVirtualMemory
 *     ZwFreeVirtualMemory
 *     ZwMapViewOfSection
 */

NTSTATUS __fastcall PsspCaptureHandleInformation(__int64 a1, void *a2, int a3)
{
  NTSTATUS result; // eax
  ULONG v7; // esi
  int v8; // ebx
  PVOID Heap_0; // rax
  NTSTATUS v10; // esi
  ULONG v11; // r12d
  PVOID BaseAddress; // [rsp+50h] [rbp-39h] BYREF
  ULONG_PTR RegionSize; // [rsp+58h] [rbp-31h] BYREF
  ULONG ReturnLength; // [rsp+60h] [rbp-29h] BYREF
  PVOID v15; // [rsp+68h] [rbp-21h] BYREF
  HANDLE SectionHandle; // [rsp+70h] [rbp-19h] BYREF
  __int64 ProcessInformation; // [rsp+78h] [rbp-11h] BYREF
  LARGE_INTEGER MaximumSize; // [rsp+80h] [rbp-9h] BYREF
  _OWORD v19[5]; // [rsp+88h] [rbp-1h] BYREF
  unsigned int v20; // [rsp+108h] [rbp+7Fh] BYREF

  ProcessInformation = 0LL;
  ReturnLength = 0;
  BaseAddress = 0LL;
  SectionHandle = 0LL;
  MaximumSize.QuadPart = 0LL;
  v15 = 0LL;
  RegionSize = 0LL;
  v20 = 0;
  memset(v19, 0, 24);
  result = NtQueryInformationProcess(a2, ProcessHandleCount, &ProcessInformation, 8u, 0LL);
  if ( result < 0 )
  {
    return result;
  }
  v7 = 4 * ProcessInformation;
  v8 = a3 & 0x20000000;
  if ( (a3 & 0x20000000) != 0 )
  {
    BaseAddress = 0LL;
    RegionSize = (unsigned int)(4 * ProcessInformation);
    result = ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, 0LL, &RegionSize, 0x1000u, 4u);
    if ( result < 0 )
    {
      return result;
    }
    Heap_0 = BaseAddress;
  }
  else
  {
    Heap_0 = RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)(4 * ProcessInformation));
    BaseAddress = Heap_0;
    if ( !Heap_0 )
    {
      return STATUS_INSUFFICIENT_RESOURCES;
    }
  }
  v10 = NtQueryInformationProcess(a2, ProcessHandleTable, Heap_0, v7, &ReturnLength);
  if ( v10 < 0 )
  {
    if ( !v8 )
    {
      goto LABEL_16;
    }
    goto LABEL_19;
  }
  v11 = ReturnLength >> 2;
  v20 = 0;
  PsspWalkHandleTable(
    a2,
    (__int64)BaseAddress,
    ReturnLength >> 2,
    a3,
    (__int64 (__fastcall *)(__int64, _QWORD, _QWORD, __int64, unsigned __int64, unsigned __int64, unsigned __int64, unsigned __int64, unsigned int))PsspHandleStreamSizeCalculator,
    (__int64)&v20);
  MaximumSize.QuadPart = v20;
  v10 = NtCreateSection(&SectionHandle, 0xF0007u, &stru_18017D160, &MaximumSize, 4u, 0x8000000u, 0LL);
  if ( v10 < 0 )
  {
LABEL_15:
    if ( !v8 )
    {
LABEL_16:
      RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, BaseAddress);
      return v10;
    }
LABEL_19:
    RegionSize = 0LL;
    ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, &RegionSize, 0x8000u);
    return v10;
  }
  v15 = 0LL;
  RegionSize = 0LL;
  v10 = ZwMapViewOfSection(
          SectionHandle,
          (HANDLE)0xFFFFFFFFFFFFFFFFLL,
          &v15,
          0LL,
          0LL,
          0LL,
          &RegionSize,
          ViewShare,
          0,
          4u);
  if ( v10 < 0 )
  {
    NtClose(SectionHandle);
    goto LABEL_15;
  }
  *(_QWORD *)&v19[0] = v15;
  v20 = RegionSize;
  DWORD2(v19[0]) = RegionSize;
  *(_QWORD *)((char *)v19 + 12) = 0LL;
  PsspWalkHandleTable(
    a2,
    (__int64)BaseAddress,
    v11,
    a3,
    (__int64 (__fastcall *)(__int64, _QWORD, _QWORD, __int64, unsigned __int64, unsigned __int64, unsigned __int64, unsigned __int64, unsigned int))PsspHandleDumper,
    (__int64)v19);
  NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, v15);
  if ( v8 )
  {
    RegionSize = 0LL;
    ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, &RegionSize, 0x8000u);
  }
  else
  {
    RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, BaseAddress);
  }
  *(_DWORD *)(a1 + 960) = v19[1];
  *(_QWORD *)(a1 + 968) = HIDWORD(v19[0]);
  *(_QWORD *)(a1 + 976) = SectionHandle;
  *(_QWORD *)(a1 + 984) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  return 0;
}
