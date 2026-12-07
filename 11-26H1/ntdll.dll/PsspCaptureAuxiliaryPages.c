/*
 * XREFs of PsspCaptureAuxiliaryPages
 * Callers:
 *     PssNtCaptureSnapshot
 * Callees:
 *     memmove
 *     memset$thunk$772440563353939046
 *     NtClose
 *     NtCreateSection
 *     NtUnmapViewOfSection
 *     RtlAllocateHeap_0
 *     RtlFreeHeap_0
 *     ZwAllocateVirtualMemory
 *     ZwFreeVirtualMemory
 *     ZwMapViewOfSection
 *     ZwQueryVirtualMemory
 *     ZwReadVirtualMemory
 */

NTSTATUS __fastcall PsspCaptureAuxiliaryPages(__int64 a1, void *a2, int a3, PVOID *a4)
{
  int v7; // ebx
  NTSTATUS v8; // esi
  int v9; // esi
  PVOID v10; // r15
  NTSTATUS result; // eax
  PVOID Heap_0; // [rsp+50h] [rbp-30h] BYREF
  ULONG_PTR ViewSize; // [rsp+58h] [rbp-28h] BYREF
  PVOID BaseAddress; // [rsp+60h] [rbp-20h] BYREF
  HANDLE SectionHandle; // [rsp+68h] [rbp-18h] BYREF
  LARGE_INTEGER MaximumSize; // [rsp+70h] [rbp-10h] BYREF

  SectionHandle = 0LL;
  MaximumSize.QuadPart = 0LL;
  Heap_0 = 0LL;
  BaseAddress = 0LL;
  ViewSize = 0LL;
  if ( !is_mul_ok(0x1000uLL, 1uLL) )
  {
    return STATUS_INTEGER_OVERFLOW;
  }
  v7 = a3 & 0x20000000;
  if ( (a3 & 0x20000000) != 0 )
  {
    ViewSize = 64LL;
    result = ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &Heap_0, 0LL, &ViewSize, 0x1000u, 4u);
    if ( result < 0 )
    {
      return result;
    }
  }
  else
  {
    Heap_0 = RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, (0x1000 * (unsigned __int128)1uLL) >> 64, 0x40uLL);
    if ( !Heap_0 )
    {
      return STATUS_INSUFFICIENT_RESOURCES;
    }
  }
  MaximumSize.QuadPart = 4096LL;
  v8 = NtCreateSection(&SectionHandle, 0xF0007u, &stru_180186748, &MaximumSize, 4u, 0x8000000u, 0LL);
  if ( v8 >= 0 )
  {
    BaseAddress = 0LL;
    ViewSize = 0LL;
    v8 = ZwMapViewOfSection(
           SectionHandle,
           (HANDLE)0xFFFFFFFFFFFFFFFFLL,
           &BaseAddress,
           0LL,
           0LL,
           0LL,
           &ViewSize,
           ViewShare,
           0,
           4u);
    if ( v8 >= 0 )
    {
      v9 = 0;
      v10 = BaseAddress;
      memset_thunk_772440563353939046(Heap_0, 0, 0x40uLL);
      if ( *a4 == &SharedUserData )
      {
        memmove(v10, &SharedUserData, 0xAA0uLL);
      }
      else if ( ZwReadVirtualMemory(a2, *a4, v10, 0x1000uLL, 0LL) < 0 )
      {
LABEL_8:
        NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, BaseAddress);
        *(_DWORD *)(a1 + 888) = v9;
        *(_DWORD *)(a1 + 4) |= v7 != 0 ? 4 : 2;
        *(_QWORD *)(a1 + 896) = SectionHandle;
        *(_QWORD *)(a1 + 904) = Heap_0;
        *(_QWORD *)(a1 + 1016) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
        return 0;
      }
      if ( ZwQueryVirtualMemory(a2, *a4, MemoryBasicInformation, (char *)Heap_0 + 8, 0x30uLL, 0LL) >= 0 )
      {
        v9 = 1;
        *(_QWORD *)Heap_0 = *a4;
        *((_QWORD *)Heap_0 + 7) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      }
      goto LABEL_8;
    }
    NtClose(SectionHandle);
  }
  if ( v7 )
  {
    ViewSize = 0LL;
    ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &Heap_0, &ViewSize, 0x8000u);
  }
  else
  {
    RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, Heap_0);
  }
  return v8;
}
