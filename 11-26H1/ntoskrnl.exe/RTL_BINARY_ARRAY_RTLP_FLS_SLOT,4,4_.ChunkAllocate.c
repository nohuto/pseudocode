/*
 * XREFs of ?ChunkAllocate@?$RTL_BINARY_ARRAY@URTLP_FLS_SLOT@@$03$03@@SAPEAURTL_BINARY_ARRAY_CHUNK@1@PEAU1@K@Z
 * Callers:
 *     ?SetValue@?$RTL_BINARY_ARRAY@URTLP_FLS_SLOT@@$03$03@@SAJPEAU1@KURTLP_FLS_SLOT@@K@Z
 * Callees:
 *     RtlpFlsHeapAlloc
 */

_OWORD *__fastcall RTL_BINARY_ARRAY<RTLP_FLS_SLOT,4,4>::ChunkAllocate(__int64 a1, unsigned int a2)
{
  __int64 v3; // rbx
  _OWORD *v4; // rax
  _OWORD *v5; // r8
  __int64 v6; // r9
  unsigned int v7; // edx
  __int64 v8; // rcx
  __int64 v9; // rax

  v3 = a2;
  v4 = RtlpFlsHeapAlloc((unsigned int)((24 << (a2 + 4)) + 8));
  v5 = v4;
  if ( v4 )
  {
    v6 = 0LL;
    v7 = 1 << (v3 + 4);
    *v4 = 0LL;
    v4[1] = 0LL;
    if ( v7 )
    {
      do
      {
        v8 = 3 * v6;
        v6 = (unsigned int)(v6 + 1);
        *((_QWORD *)v5 + v8 + 1) = 0LL;
        v9 = (__int64)v5 + 8 * v8 + 16;
        *((_QWORD *)v5 + v8 + 3) = v9;
        *((_QWORD *)v5 + v8 + 2) = v9;
      }
      while ( (unsigned int)v6 < v7 );
    }
    *(_QWORD *)(a1 + 8 * v3) = v5;
  }
  return v5;
}
