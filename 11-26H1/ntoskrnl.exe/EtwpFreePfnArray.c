/*
 * XREFs of EtwpFreePfnArray
 * Callers:
 *     EtwpAllocatePhysicalMemoryForTraceBuffers
 *     EtwpAllocateTraceBufferPool
 * Callees:
 *     EtwpMdlInit
 *     ExFreePoolWithTag
 *     MmFreePagesFromMdl
 */

void __fastcall EtwpFreePfnArray(__int64 a1)
{
  unsigned __int64 *v1; // rax
  __int64 v3; // rdi
  unsigned int v4; // ebp
  __int64 v5; // rdx
  unsigned __int64 v6; // rsi
  PMDL v7; // rcx
  PMDL v8; // rcx

  v1 = *(unsigned __int64 **)(a1 + 1616);
  if ( v1 )
  {
    if ( *v1 )
    {
      v3 = *(_QWORD *)(a1 + 1608);
      v4 = *(_DWORD *)(a1 + 4) >> 12;
      v5 = 0LL;
      v6 = 1LL;
      do
      {
        *(_QWORD *)(v3 + 8 * v5 + 48) = v1[v6];
        v5 = (unsigned int)(v5 + 1);
        if ( (unsigned int)v5 >= v4 )
        {
          EtwpMdlInit(v3, v5, 0LL);
          MmFreePagesFromMdl(v7);
          v5 = 0LL;
        }
        v1 = *(unsigned __int64 **)(a1 + 1616);
        ++v6;
      }
      while ( v6 <= *v1 );
      if ( (_DWORD)v5 )
      {
        EtwpMdlInit(v3, v5, 0LL);
        MmFreePagesFromMdl(v8);
      }
    }
    ExFreePoolWithTag(*(PVOID *)(a1 + 1616), 0);
    *(_QWORD *)(a1 + 1616) = 0LL;
  }
}
