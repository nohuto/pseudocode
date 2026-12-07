/*
 * XREFs of rimFreeAllUserMem
 * Callers:
 *     RawInputManagerObjectDelete
 *     RIMUnregisterForInput
 * Callees:
 *     <none>
 */

_QWORD *__fastcall rimFreeAllUserMem(RTL_AVL_TABLE *a1, __int64 a2)
{
  _QWORD *OrderedPointer; // rbx
  _QWORD *result; // rax
  RTL_AVL_TABLE *i; // rdi
  void *v6; // rbx
  ULONG_PTR RegionSize; // [rsp+30h] [rbp+8h] BYREF
  PVOID BaseAddress; // [rsp+38h] [rbp+10h] BYREF

  OrderedPointer = a1->OrderedPointer;
  result = (_QWORD *)PsGetCurrentProcess(a1, a2);
  if ( OrderedPointer == result )
  {
    for ( i = a1 + 9; ; RtlDeleteElementGenericTableAvl(i, v6) )
    {
      result = RtlEnumerateGenericTableAvl(i, 1u);
      v6 = result;
      if ( !result )
      {
        break;
      }
      RegionSize = result[1];
      BaseAddress = (PVOID)*result;
      MmUnsecureVirtualMemory((HANDLE)result[2]);
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, &RegionSize, 0x8000u);
    }
  }
  return result;
}
