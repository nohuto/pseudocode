/*
 * XREFs of EtwpAllocateFreeBuffers
 * Callers:
 *     EtwpAdjustFreeBuffers
 *     EtwpAllocateTraceBufferPool
 *     EtwpReserveTraceBuffer
 * Callees:
 *     EtwpAllocateTraceBuffer
 *     EtwpEnqueueAvailableBuffer
 *     EtwpInitializeBufferHeader
 *     EtwpLockBufferList
 *     EtwpUnlockBufferList
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

__int64 __fastcall EtwpAllocateFreeBuffers(ULONG_PTR BugCheckParameter2, unsigned int a2)
{
  unsigned int v2; // ebp
  unsigned int v3; // esi
  bool v4; // zf
  ULONG_PTR v7; // r12
  unsigned __int32 v8; // edi
  unsigned int *TraceBuffer; // r14
  _QWORD *Pool2; // r15
  unsigned __int32 v12; // eax
  _QWORD *v13; // rax
  unsigned __int8 v14; // [rsp+78h] [rbp+10h] BYREF

  v2 = *(_DWORD *)(BugCheckParameter2 + 4);
  v3 = 0;
  v4 = (*(_DWORD *)(BugCheckParameter2 + 816) & 0x1000) == 0;
  v14 = 0;
  if ( !v4 )
  {
    v2 = (v2 + 4095) & 0xFFFFF000;
  }
  v7 = BugCheckParameter2 + 80;
  while ( 1 )
  {
    if ( v3 >= a2 )
    {
      goto LABEL_7;
    }
    v8 = _InterlockedIncrement((volatile signed __int32 *)(BugCheckParameter2 + 232));
    if ( v8 > *(_DWORD *)(BugCheckParameter2 + 236) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(BugCheckParameter2 + 232));
LABEL_7:
      _InterlockedAdd(
        (volatile signed __int32 *)(*(_QWORD *)(BugCheckParameter2 + 1360)
                                  + 4LL * (*(_DWORD *)(BugCheckParameter2 + 300) & 1)
                                  + 4396),
        *(_DWORD *)(BugCheckParameter2 + 4) * v3);
      return v3;
    }
    TraceBuffer = (unsigned int *)EtwpAllocateTraceBuffer(BugCheckParameter2, v2);
    if ( !TraceBuffer )
    {
      goto LABEL_10;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x18uLL, 'nwtE');
    if ( !Pool2 )
    {
      break;
    }
    while ( 1 )
    {
      v12 = *(_DWORD *)(BugCheckParameter2 + 244);
      if ( v12 >= v8 )
      {
        break;
      }
      _InterlockedCompareExchange((volatile signed __int32 *)(BugCheckParameter2 + 244), v8, v12);
    }
    EtwpInitializeBufferHeader((__int16 *)BugCheckParameter2, TraceBuffer);
    Pool2[2] = TraceBuffer;
    EtwpLockBufferList(BugCheckParameter2, &v14);
    v13 = *(_QWORD **)(BugCheckParameter2 + 88);
    if ( *v13 != v7 )
    {
      __fastfail(3u);
    }
    *Pool2 = v7;
    Pool2[1] = v13;
    *v13 = Pool2;
    *(_QWORD *)(BugCheckParameter2 + 88) = Pool2;
    EtwpUnlockBufferList(BugCheckParameter2, &v14);
    EtwpEnqueueAvailableBuffer(BugCheckParameter2, TraceBuffer, 0);
    ++v3;
  }
  ExFreePoolWithTag(TraceBuffer, 0);
LABEL_10:
  _InterlockedDecrement((volatile signed __int32 *)(BugCheckParameter2 + 232));
  return v3;
}
