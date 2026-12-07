/*
 * XREFs of EtwpAllocateTraceBufferPool
 * Callers:
 *     EtwpStartLogger
 * Callees:
 *     EtwpAllocateFreeBuffers
 *     EtwpAllocatePhysicalMemoryForTraceBuffers
 *     EtwpFreePfnArray
 *     EtwpGetSystemMaximumBufferCount
 *     EtwpQueryUsedProcessorCount
 */

__int64 __fastcall EtwpAllocateTraceBufferPool(unsigned int *a1)
{
  int UsedProcessorCount; // edi
  unsigned int SystemMaximumBufferCount; // eax
  unsigned int v4; // edx
  unsigned int v5; // r8d
  unsigned int v6; // ecx
  unsigned int v7; // eax
  unsigned int v8; // r9d
  unsigned int v9; // eax
  unsigned int v10; // eax
  unsigned int v11; // edi
  unsigned int FreeBuffers; // esi
  __int64 result; // rax
  unsigned int v14; // edx

  UsedProcessorCount = EtwpQueryUsedProcessorCount((__int64)a1);
  SystemMaximumBufferCount = EtwpGetSystemMaximumBufferCount(a1);
  v4 = a1[3];
  v5 = 2 * UsedProcessorCount;
  if ( (v4 & 0x4000000) != 0 && (v4 & 0x400) != 0 )
  {
    v5 += 4;
  }
  v6 = v5;
  if ( SystemMaximumBufferCount >= v5 )
  {
    v6 = SystemMaximumBufferCount;
  }
  v7 = a1[59];
  v8 = v6;
  if ( v7 <= v5 )
  {
    v7 = v5;
  }
  if ( v7 < v6 )
  {
    v8 = v7;
  }
  v9 = a1[56];
  a1[59] = v8;
  if ( v9 <= v5 )
  {
    v9 = v5;
  }
  if ( v9 < v6 )
  {
    v6 = v9;
  }
  a1[56] = v6;
  if ( v6 > v8 )
  {
    a1[59] = v6;
    v8 = v6;
  }
  if ( (v4 & 0x400) != 0 )
  {
    a1[59] = v6;
  }
  else
  {
    v6 = v8;
  }
  if ( (v4 & 0x40000) != 0 )
  {
    return 0LL;
  }
  v10 = a1[53];
  if ( v10 )
  {
    v14 = ~UsedProcessorCount + v6;
    if ( v10 > v14 )
    {
      a1[53] = v14;
    }
  }
  if ( (a1[204] & 0x20000000) == 0
    || (result = EtwpAllocatePhysicalMemoryForTraceBuffers((__int64)a1), (int)result >= 0) )
  {
    v11 = a1[56];
    FreeBuffers = EtwpAllocateFreeBuffers((ULONG_PTR)a1, v11);
    if ( (a1[204] & 0x20000000) != 0 )
    {
      EtwpFreePfnArray((__int64)a1);
    }
    return FreeBuffers < v11 ? 0xC0000017 : 0;
  }
  return result;
}
