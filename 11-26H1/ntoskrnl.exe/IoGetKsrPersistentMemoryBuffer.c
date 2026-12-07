/*
 * XREFs of IoGetKsrPersistentMemoryBuffer
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS IoGetKsrPersistentMemoryBuffer(PVOID DataHandle, PVOID *BufferPtr, PSIZE_T BufferSize)
{
  NTSTATUS result; // eax
  ULONG_PTR *v5; // rdx

  if ( KeGetCurrentIrql() )
  {
    KeBugCheckEx(0x121u, 1uLL, KeGetCurrentIrql(), 0LL, 0LL);
  }
  if ( (unsigned int)(*(_DWORD *)DataHandle - 1) > 1 )
  {
    return STATUS_INVALID_PARAMETER_1;
  }
  if ( !BufferSize )
  {
    return STATUS_INVALID_PARAMETER_2;
  }
  if ( !BufferPtr )
  {
    return STATUS_INVALID_PARAMETER_3;
  }
  v5 = (ULONG_PTR *)*((_QWORD *)DataHandle + 5);
  result = 0;
  *BufferSize = *v5;
  *BufferPtr = v5 + 1;
  return result;
}
