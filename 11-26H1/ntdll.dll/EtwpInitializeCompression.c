/*
 * XREFs of EtwpInitializeCompression
 * Callers:
 *     EtwpStartUmLogger
 * Callees:
 *     RtlAllocateHeap_0
 *     RtlCompressWorkSpaceSizeXpressLz
 *     ZwAllocateVirtualMemory
 */

NTSTATUS __fastcall EtwpInitializeCompression(__int64 a1)
{
  PVOID Heap_0; // rax
  ULONG_PTR v4; // rax
  SIZE_T Size; // [rsp+40h] [rbp+8h] BYREF
  int v6; // [rsp+48h] [rbp+10h] BYREF
  ULONG_PTR RegionSize; // [rsp+50h] [rbp+18h] BYREF

  RegionSize = 0LL;
  v6 = 0;
  LODWORD(Size) = 0;
  RtlCompressWorkSpaceSizeXpressLz(0, &Size, &v6);
  Heap_0 = RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)Size);
  *(_QWORD *)(a1 + 416) = Heap_0;
  if ( !Heap_0 )
  {
    return STATUS_NO_MEMORY;
  }
  v4 = (unsigned int)(2 * *(_DWORD *)(a1 + 192));
  *(_DWORD *)(a1 + 432) = v4;
  RegionSize = v4;
  return ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, (PVOID *)(a1 + 424), 0LL, &RegionSize, 0x1000u, 4u);
}
