/*
 * XREFs of WheapCreatePerProcessorInfo
 * Callers:
 *     WheaInitialize
 * Callees:
 *     ExAllocatePool2
 *     KeGetPrcb
 */

__int64 WheapCreatePerProcessorInfo()
{
  unsigned int v0; // esi
  char *Pool2; // rdi
  unsigned int i; // ebx
  __int64 Prcb; // rax

  v0 = KeNumberProcessors_0;
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 24LL * (unsigned int)KeNumberProcessors_0, 'aehW');
  if ( !Pool2 )
  {
    LODWORD(WheapStatus) = WheapStatus + 1;
    HIDWORD(WheapStatus) |= 0x10u;
    KeBugCheckEx(0x122u, 2uLL, v0, 0LL, 0LL);
  }
  for ( i = 0; i < v0; Pool2 += 24 )
  {
    Prcb = KeGetPrcb(i++);
    *(_QWORD *)(Prcb + 35936) = Pool2;
  }
  return 0LL;
}
