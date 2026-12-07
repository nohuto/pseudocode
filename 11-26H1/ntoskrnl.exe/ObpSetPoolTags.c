/*
 * XREFs of ObpSetPoolTags
 * Callers:
 *     ObpInitStackTrace
 *     ObpStartRuntimeStackTraceEx
 *     ObpStopRuntimeStackTrace
 * Callees:
 *     ObpTraceAllocateMemory
 *     ObpTraceFreeMemory
 */

__int64 __fastcall ObpSetPoolTags(__int64 a1, unsigned int a2)
{
  unsigned int v4; // ebx
  _DWORD *v5; // r9
  __int64 i; // r10
  __int64 v8; // rdx

  if ( ObpTracePoolTags )
  {
    ObpTraceFreeMemory(ObpTracePoolTags);
    ObpTracePoolTags = 0LL;
    ObpTracePoolTagsCount = 0;
  }
  if ( a2 >= 4 )
  {
    v4 = (a2 + 1) / 5;
    ObpTracePoolTags = ObpTraceAllocateMemory(4LL * v4);
    v5 = ObpTracePoolTags;
    if ( !ObpTracePoolTags )
    {
      return 3221225495LL;
    }
    for ( i = 0LL; (unsigned int)i < v4; i = (unsigned int)(i + 1) )
    {
      v8 = (unsigned int)(5 * i);
      v5[i] = *(unsigned __int8 *)(a1 + 2 * v8) | ((*(unsigned __int8 *)(a1 + 2LL * (unsigned int)(v8 + 1)) | ((*(unsigned __int8 *)(a1 + 2LL * (unsigned int)(v8 + 2)) | (*(unsigned __int8 *)(a1 + 2LL * (unsigned int)(v8 + 3)) << 8)) << 8)) << 8);
    }
    ObpTracePoolTagsCount = v4;
  }
  return 0LL;
}
