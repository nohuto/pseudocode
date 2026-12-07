/*
 * XREFs of ObpGetPoolTags
 * Callers:
 *     ObQueryRefTraceInformation
 *     ObQueryRefTraceInformationEx
 * Callees:
 *     ObpTraceAllocateMemory
 */

__int64 __fastcall ObpGetPoolTags(__int64 a1)
{
  int v1; // edx
  unsigned __int16 v3; // dx
  _WORD *Memory; // rax
  _WORD *v5; // r8
  unsigned int v7; // r9d
  __int64 v8; // r10
  unsigned int v9; // edx

  v1 = ObpTracePoolTagsCount;
  *(_OWORD *)a1 = 0LL;
  if ( v1 )
  {
    v3 = 10 * v1;
    *(_WORD *)a1 = v3;
    v3 += 2;
    *(_WORD *)(a1 + 2) = v3;
    Memory = ObpTraceAllocateMemory(v3);
    v5 = Memory;
    if ( !Memory )
    {
      return 3221225495LL;
    }
    v7 = ObpTracePoolTagsCount;
    v8 = 0LL;
    for ( *(_QWORD *)(a1 + 8) = Memory; (unsigned int)v8 < v7; *(v5 - 2) = HIBYTE(v9) )
    {
      v9 = *((_DWORD *)ObpTracePoolTags + v8);
      v5[4] = 59;
      *v5 = (unsigned __int8)v9;
      v8 = (unsigned int)(v8 + 1);
      v5 += 5;
      *(v5 - 4) = BYTE1(v9);
      *(v5 - 3) = BYTE2(v9);
    }
  }
  return 0LL;
}
