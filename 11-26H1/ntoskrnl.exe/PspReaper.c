/*
 * XREFs of PspReaper
 * Callers:
 *     <none>
 * Callees:
 *     ExFreePoolWithTag
 *     KeDeleteThread
 *     KeEnumerateKernelStackSegments
 *     ObfDereferenceObjectWithTag
 */

signed __int64 PspReaper()
{
  __int64 v0; // rbx
  void *v1; // rdi
  void *v2; // rcx
  signed __int64 result; // rax

  do
  {
    v0 = _InterlockedExchange64(&PsReaperListHead, 1LL);
    do
    {
      v1 = (void *)(v0 - 1256);
      KeDeleteThread((__int64 *)(v0 - 1256));
      v2 = *(void **)(v0 + 312);
      if ( v2 )
      {
        ExFreePoolWithTag(v2, 0);
        *(_QWORD *)(v0 + 312) = 0LL;
      }
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v0 + 260), 0xFFFFFFFF) == 1 )
      {
        KeEnumerateKernelStackSegments(v0 - 1256, (__int64)PspDeleteKernelStack, 0LL);
        *(_QWORD *)(v0 - 1216) = 0LL;
      }
      v0 = *(_QWORD *)v0;
      ObfDereferenceObjectWithTag(v1, 'tlfD');
    }
    while ( v0 && v0 != 1 );
    result = _InterlockedCompareExchange64(&PsReaperListHead, 0LL, 1LL);
  }
  while ( result != 1 );
  return result;
}
