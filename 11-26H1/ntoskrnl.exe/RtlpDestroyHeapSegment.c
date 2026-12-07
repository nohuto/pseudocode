/*
 * XREFs of RtlpDestroyHeapSegment
 * Callers:
 *     RtlDestroyHeap
 * Callees:
 *     RtlpLogHeapFailure
 *     ZwFreeVirtualMemory
 */

NTSTATUS __fastcall RtlpDestroyHeapSegment(__int64 a1)
{
  int v1; // eax
  unsigned __int64 v3; // r8
  __int64 *v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // r9
  ULONG_PTR RegionSize; // [rsp+40h] [rbp+8h] BYREF
  PVOID BaseAddress; // [rsp+48h] [rbp+10h] BYREF

  v1 = *(_DWORD *)(a1 + 20);
  BaseAddress = 0LL;
  RegionSize = 0LL;
  if ( (v1 & 1) != 0 )
  {
    return 0;
  }
  v3 = a1 + 24;
  v4 = *(__int64 **)(a1 + 32);
  v5 = *(_QWORD *)v3;
  v6 = *v4;
  v7 = *(_QWORD *)(*(_QWORD *)v3 + 8LL);
  if ( *v4 == v7 && v6 == v3 )
  {
    *v4 = v5;
    *(_QWORD *)(v5 + 8) = v4;
  }
  else
  {
    RtlpLogHeapFailure(13, 0LL, v3, v7, v6, 0LL);
  }
  BaseAddress = *(PVOID *)(a1 + 48);
  RegionSize = 0LL;
  return ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, &RegionSize, 0x8000u);
}
