/*
 * XREFs of RtlpInitializeStackTraceLog
 * Callers:
 *     RtlpRegisterStackTrace
 * Callees:
 *     memset$thunk$772440563353939046
 *     RtlAllocateMemoryBlockLookaside
 *     RtlCreateMemoryBlockLookaside
 *     RtlDestroyMemoryBlockLookaside
 */

int RtlpInitializeStackTraceLog()
{
  _UNKNOWN **v0; // rax
  PVOID v1; // rdi
  _QWORD *v2; // rbx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h] BYREF
  PVOID MemoryBlockLookaside; // [rsp+40h] [rbp+8h] BYREF
  PVOID Block; // [rsp+48h] [rbp+10h] BYREF

  v0 = &retaddr;
  if ( !RtlpHeapStackTraceLog )
  {
    MemoryBlockLookaside = 0LL;
    Block = 0LL;
    LODWORD(v0) = RtlCreateMemoryBlockLookaside(&MemoryBlockLookaside, 0, 0x10000u, 0x10u, 0x1920u);
    if ( (int)v0 >= 0 )
    {
      v1 = MemoryBlockLookaside;
      if ( RtlAllocateMemoryBlockLookaside(MemoryBlockLookaside, 0x1920u, &Block) < 0
        || (v2 = Block,
            memset_thunk_772440563353939046(Block, 0, 0x1920uLL),
            *v2 = v1,
            (v0 = (_UNKNOWN **)_InterlockedCompareExchange64(&RtlpHeapStackTraceLog, (signed __int64)v2, 0LL)) != 0LL) )
      {
        LODWORD(v0) = RtlDestroyMemoryBlockLookaside(v1);
      }
    }
  }
  return (int)v0;
}
