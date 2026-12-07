/*
 * XREFs of ?AllocateRefCountedBuffer@CRefCountedBuffer@@SAPEAV1@IIW4DXGK_POOL_FLAGS@@@Z
 * Callers:
 *     ?VmBusSubmitVailPresentHistoryToken@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     <none>
 */

PVOID __fastcall CRefCountedBuffer::AllocateRefCountedBuffer(unsigned int a1, __int64 a2, POOL_FLAGS a3)
{
  unsigned int v3; // eax
  SIZE_T v4; // rdx

  v3 = a1 + 16;
  if ( a1 + 16 < a1 )
  {
    WdLogSingleEntry1(3LL, a1);
    WdLogGlobalForLineNumber = 411;
  }
  else
  {
    if ( a1 == -16 )
    {
      v4 = 1LL;
      return ExAllocatePool2(a3, v4, 'KgxD');
    }
    if ( v3 <= 0x7FFFFFFF )
    {
      v4 = v3;
      return ExAllocatePool2(a3, v4, 'KgxD');
    }
  }
  return 0LL;
}
