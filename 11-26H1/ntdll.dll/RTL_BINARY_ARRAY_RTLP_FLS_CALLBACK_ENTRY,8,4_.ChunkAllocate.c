/*
 * XREFs of ?ChunkAllocate@?$RTL_BINARY_ARRAY@URTLP_FLS_CALLBACK_ENTRY@@$07$03@@SAPEAURTL_BINARY_ARRAY_CHUNK@1@PEAU1@K@Z
 * Callers:
 *     RtlpFlsAlloc
 * Callees:
 *     RtlpFlsHeapAlloc
 */

_OWORD *__fastcall RTL_BINARY_ARRAY<RTLP_FLS_CALLBACK_ENTRY,8,4>::ChunkAllocate(__int64 a1, unsigned int a2)
{
  __int64 v3; // rbx
  _OWORD *result; // rax
  __int64 v5; // r9
  unsigned int v6; // edx
  __int64 v7; // rcx

  v3 = a2;
  result = RtlpFlsHeapAlloc((unsigned int)((24 << (a2 + 4)) + 8));
  if ( result )
  {
    v5 = 0LL;
    v6 = 1 << (v3 + 4);
    *result = 0LL;
    result[1] = 0LL;
    if ( v6 )
    {
      do
      {
        v7 = 3 * v5;
        v5 = (unsigned int)(v5 + 1);
        *((_QWORD *)result + v7 + 1) = 0LL;
        *((_QWORD *)result + v7 + 2) = 0LL;
        *((_QWORD *)result + v7 + 3) = 0LL;
      }
      while ( (unsigned int)v5 < v6 );
    }
    *(_QWORD *)(a1 + 8 * v3) = result;
  }
  return result;
}
