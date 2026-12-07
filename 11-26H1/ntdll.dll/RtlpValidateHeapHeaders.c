/*
 * XREFs of RtlpValidateHeapHeaders
 * Callers:
 *     RtlDebugAllocateHeap
 *     RtlDebugCompactHeap
 *     RtlDebugCreateHeap
 *     RtlDebugCreateTagHeap
 *     RtlDebugFreeHeap
 *     RtlDebugReAllocateHeap
 *     RtlpValidateHeap
 * Callees:
 *     DbgPrint
 *     memmove
 *     RtlCompareMemory
 *     ZwAllocateVirtualMemory
 */

char __fastcall RtlpValidateHeapHeaders(PVOID *Src, char a2)
{
  PVOID *v3; // rsi
  ULONG_PTR v4; // r8
  ULONG_PTR v5; // rdi
  ULONG_PTR v6; // rax
  unsigned int i; // edx
  __int64 v9; // rbx
  ULONG_PTR RegionSize; // [rsp+50h] [rbp+18h] BYREF

  if ( !RtlpValidateHeapHdrsEnable )
  {
    return 1;
  }
  v3 = Src + 27;
  if ( Src[27] )
  {
    goto LABEL_3;
  }
  RegionSize = *((unsigned __int16 *)Src + 105);
  if ( ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v3, 0LL, &RegionSize, 0x1000u, 4u) < 0 )
  {
    return 1;
  }
  a2 = 1;
LABEL_3:
  v4 = *((unsigned __int16 *)Src + 105);
  RegionSize = v4;
  if ( a2 )
  {
    memmove(*v3, Src, v4);
    v6 = RegionSize;
    v5 = RegionSize;
  }
  else
  {
    v5 = RtlCompareMemory(Src, *v3, v4);
    v6 = RegionSize;
  }
  if ( v6 == v5 )
  {
    return 1;
  }
  if ( NtCurrentPeb()->Ldr )
  {
    DbgPrint("HEAP[%wZ]: ", &NtCurrentPeb()->Ldr->InLoadOrderModuleList.Flink[5].Blink);
  }
  else
  {
    DbgPrint("HEAP: ");
  }
  DbgPrint(
    "Heap %p - headers modified (%p is %lx instead of %lx)\n",
    Src,
    (char *)Src + v5,
    *(_DWORD *)((char *)Src + v5),
    *(_DWORD *)((char *)*v3 + v5));
  for ( i = 0; ; ++i )
  {
    v9 = 2LL * i;
    if ( !*((_QWORD *)&RtlpHeapHeaderFieldOffsets + 2 * i + 1) )
    {
      break;
    }
    if ( v5 >= *((unsigned int *)&RtlpHeapHeaderFieldOffsets + 4 * i)
      && v5 < *((unsigned int *)&RtlpHeapHeaderFieldOffsets + 4 * i + 4) )
    {
      if ( NtCurrentPeb()->Ldr )
      {
        DbgPrint("HEAP[%wZ]: ", &NtCurrentPeb()->Ldr->InLoadOrderModuleList.Flink[5].Blink);
      }
      else
      {
        DbgPrint("HEAP: ");
      }
      DbgPrint(
        "    This is located in the %s field of the heap header.\n",
        *((const char **)&RtlpHeapHeaderFieldOffsets + v9 + 1));
      return 0;
    }
  }
  return 0;
}
