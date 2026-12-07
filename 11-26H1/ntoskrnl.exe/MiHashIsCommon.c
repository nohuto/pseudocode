/*
 * XREFs of MiHashIsCommon
 * Callers:
 *     MiCombineInitialInstance
 * Callees:
 *     RtlCompareMemoryUlong
 */

_BOOL8 __fastcall MiHashIsCommon(__int64 a1, __int64 a2, void *a3)
{
  __int64 i; // rax

  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    if ( (unsigned int)i >= *(_DWORD *)(a1 + 136) )
    {
      return 0LL;
    }
    if ( a2 == *(_QWORD *)(*(_QWORD *)(a1 + 120) + 8 * i) )
    {
      break;
    }
  }
  return !a3 || RtlCompareMemoryUlong(a3, 0x1000uLL, *(_DWORD *)(*(_QWORD *)(a1 + 128) + 4 * i)) == 4096;
}
