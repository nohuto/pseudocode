/*
 * XREFs of InitCounterGroupBsp
 * Callers:
 *     DefaultInitializeProfiling
 * Callees:
 *     HalpMmAllocateMemory
 *     HalpQueryMaximumRegisteredProcessorCount
 *     memset_0
 */

_DWORD *__fastcall InitCounterGroupBsp(int a1, int a2)
{
  _DWORD *result; // rax
  __int64 v4; // rbx
  unsigned int v5; // esi
  void *Memory; // rax
  __int64 i; // rdx
  __int64 v8; // rcx

  result = (_DWORD *)KiProcessorBlock[0];
  v4 = *(_QWORD *)(KiProcessorBlock[0] + 88);
  if ( a1 )
  {
    switch ( a1 )
    {
      case 1:
        v4 += 24LL;
        break;
      case 100:
        v4 += 48LL;
        break;
      case 101:
        v4 += 72LL;
        break;
      default:
        v4 = 0LL;
        break;
    }
  }
  *(_DWORD *)v4 = a1;
  *(_DWORD *)(v4 + 4) = a2;
  if ( a2 )
  {
    *(_DWORD *)(v4 + 8) = a2 - 1;
    v5 = 48 * *(_DWORD *)(v4 + 4) * HalpQueryMaximumRegisteredProcessorCount();
    Memory = (void *)HalpMmAllocateMemory(v5);
    *(_QWORD *)(v4 + 16) = Memory;
    if ( !Memory )
    {
      KeBugCheckEx(0x5Cu, 0x9002uLL, v5, (ULONG_PTR)"minkernel\\hals\\lib\\hwperfcnt\\defaultprofile.c", 0x110uLL);
    }
    result = memset_0(Memory, 0, v5);
    for ( i = 0LL; (unsigned int)i < *(_DWORD *)(v4 + 4); result[2 * v8 + 7] = a1 )
    {
      result = *(_DWORD **)(v4 + 16);
      v8 = 6 * i;
      i = (unsigned int)(i + 1);
    }
  }
  else
  {
    *(_DWORD *)(v4 + 8) = 0;
    *(_QWORD *)(v4 + 16) = 0LL;
  }
  return result;
}
