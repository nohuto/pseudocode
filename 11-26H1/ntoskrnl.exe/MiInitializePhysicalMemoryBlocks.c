/*
 * XREFs of MiInitializePhysicalMemoryBlocks
 * Callers:
 *     MiInitNucleus
 * Callees:
 *     __security_check_cookie
 *     ExFreePoolWithTag
 *     KeQueryPerformanceCounter
 *     MiComputeNodeMemory
 *     MiConvertInitialMemoryBlock
 *     MiCreateNodeLists
 *     MiCreatePfnBitMaps
 *     MiMarkLargePageRanges
 *     MmInitializeMemoryLimits
 *     MxInstallMoreMemory
 *     RtlRaiseStatus
 */

LARGE_INTEGER __fastcall MiInitializePhysicalMemoryBlocks(__int64 a1)
{
  unsigned __int64 v2; // rcx
  __int64 v3; // rdx
  bool v4; // dl
  __int64 v5; // rax
  _QWORD *v6; // rax
  void *v7; // rbx
  char *v8; // rsi
  LARGE_INTEGER result; // rax
  _BYTE v10[56]; // [rsp+20h] [rbp-48h] BYREF

  v2 = 0LL;
  while ( (int)v2 < 49 )
  {
    v4 = 1;
    if ( (unsigned int)v2 <= 0x2C )
    {
      v3 = 0x15C5C0C00048LL;
      if ( _bittest64(&v3, v2) )
      {
        v4 = 0;
      }
    }
    v5 = (int)v2;
    v2 = (unsigned int)(v2 + 1);
    v10[v5] = v4;
  }
  v6 = MmInitializeMemoryLimits(a1, (__int64)v10);
  v7 = v6;
  if ( !v6 )
  {
    MxInstallMoreMemory(17);
  }
  v8 = MiConvertInitialMemoryBlock((__int64)&MiSystemPartition, (__int64)v6);
  ExFreePoolWithTag(v7, 0);
  qword_140E380A0 = (__int64)MiCreateNodeLists((__int64)&MiSystemPartition, (__int64)v8);
  if ( !qword_140E380A0 )
  {
    MxInstallMoreMemory(19);
  }
  if ( ((unsigned __int8)&SListHead & 0xF) != 0 )
  {
    RtlRaiseStatus(STATUS_DATATYPE_MISALIGNMENT);
  }
  SListHead = 0LL;
  MiComputeNodeMemory(&MiSystemPartition, 1);
  qword_140FFD998 = KeQueryPerformanceCounter(0LL).QuadPart;
  MmPhysicalMemoryBlock = v8;
  if ( !(unsigned int)MiCreatePfnBitMaps((__int64)&MiSystemPartition, (unsigned int *)v8) )
  {
    MxInstallMoreMemory(22);
  }
  qword_140FFD9A0 = KeQueryPerformanceCounter(0LL).QuadPart;
  MiMarkLargePageRanges(a1);
  result = KeQueryPerformanceCounter(0LL);
  qword_140FFD9A8 = result.QuadPart;
  return result;
}
