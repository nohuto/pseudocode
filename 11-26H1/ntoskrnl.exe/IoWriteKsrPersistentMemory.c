/*
 * XREFs of IoWriteKsrPersistentMemory
 * Callers:
 *     <none>
 * Callees:
 *     memmove
 */

NTSTATUS IoWriteKsrPersistentMemory(PVOID DataHandle, PVOID Buffer, SIZE_T Size)
{
  NTSTATUS v3; // ebx
  SIZE_T *v4; // rcx

  v3 = 0;
  if ( KeGetCurrentIrql() )
  {
    KeBugCheckEx(0x121u, 1uLL, KeGetCurrentIrql(), 0LL, 0LL);
  }
  if ( (unsigned int)(*(_DWORD *)DataHandle - 1) > 1 )
  {
    return STATUS_INVALID_PARAMETER_1;
  }
  if ( Size > *(_QWORD *)(*((_QWORD *)DataHandle + 6) + 8LL) )
  {
    return STATUS_BUFFER_TOO_SMALL;
  }
  v4 = (SIZE_T *)*((_QWORD *)DataHandle + 5);
  *v4 = Size;
  memmove(v4 + 1, Buffer, Size);
  return v3;
}
