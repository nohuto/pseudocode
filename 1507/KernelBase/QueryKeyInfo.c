/*
 * XREFs of QueryKeyInfo @ 0x18000148C
 * Callers:
 *     GetSubKeyCount @ 0x180001418 (GetSubKeyCount.c)
 *     BaseRegQueryInfoKeyOldInternal @ 0x1800C48DC (BaseRegQueryInfoKeyOldInternal.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall QueryKeyInfo(
        HANDLE KeyHandle,
        KEY_INFORMATION_CLASS a2,
        PVOID *a3,
        ULONG a4,
        int a5,
        unsigned __int16 a6)
{
  NTSTATUS result; // eax
  ULONG v9; // edi
  PVOID Heap; // rax
  ULONG Size[6]; // [rsp+30h] [rbp-18h] BYREF

  result = NtQueryKey(KeyHandle, a2, *a3, a4, Size);
  if ( result == -2147483643 && (!a5 || a6 >= (unsigned __int64)*((unsigned int *)*a3 + 4) + 2) )
  {
    v9 = Size[0];
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, Size[0]);
    *a3 = Heap;
    if ( Heap )
      return NtQueryKey(KeyHandle, KeyFullInformation, Heap, v9, Size);
    else
      return -1073741801;
  }
  return result;
}
