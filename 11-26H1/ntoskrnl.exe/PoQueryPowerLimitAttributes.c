/*
 * XREFs of PoQueryPowerLimitAttributes
 * Callers:
 *     <none>
 * Callees:
 *     memmove
 *     PfLockSharedAcquire
 *     PopReleaseRwLock
 */

NTSTATUS PoQueryPowerLimitAttributes(
        PVOID PowerLimitRequest,
        ULONG BufferCount,
        PPOWER_LIMIT_ATTRIBUTES Buffer,
        PULONG AttributeCount)
{
  __int64 v7; // rbx
  signed __int64 *v8; // rsi
  __int64 v9; // rax
  NTSTATUS v10; // ebx

  if ( !PowerLimitRequest || !AttributeCount )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v7 = *((_QWORD *)PowerLimitRequest + 8);
  v8 = (signed __int64 *)(v7 + 32);
  PfLockSharedAcquire((struct _KTHREAD *)(v7 + 32));
  *AttributeCount = *(_DWORD *)(v7 + 72);
  if ( Buffer && (v9 = *(unsigned int *)(v7 + 72), BufferCount >= (unsigned int)v9) )
  {
    memmove(Buffer, *(const void **)(v7 + 80), 36 * v9);
    v10 = 0;
  }
  else
  {
    v10 = STATUS_BUFFER_TOO_SMALL;
  }
  PopReleaseRwLock(v8);
  return v10;
}
