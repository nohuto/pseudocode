/*
 * XREFs of ?SlotAllocate@?$RTL_BINARY_ARRAY@URTLP_FLS_CALLBACK_ENTRY@@$03$03@@SAKPEAU1@@Z
 * Callers:
 *     RtlpFlsAlloc
 * Callees:
 *     ??0RTLP_FLS_CALLBACK_ENTRY@@QEAA@XZ
 *     RtlpFlsHeapAlloc
 */

__int64 __fastcall RTL_BINARY_ARRAY<RTLP_FLS_CALLBACK_ENTRY,4,4>::SlotAllocate(__int64 a1)
{
  __int64 i; // rbx
  unsigned int *v3; // r8
  unsigned int *v4; // rax
  __int64 v5; // rdx
  int v6; // edx
  unsigned int v7; // r9d
  unsigned int v8; // edx
  unsigned int j; // r9d
  unsigned int v10; // edx

  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    if ( (unsigned int)i >= 4 )
    {
      return (unsigned int)-1;
    }
    v3 = *(unsigned int **)(a1 + 8 * i);
    if ( !v3 )
    {
      v4 = (unsigned int *)RtlpFlsHeapAlloc((unsigned int)((40 << (i + 4)) + 8));
      v3 = v4;
      if ( !v4 )
      {
        return (unsigned int)-1;
      }
      *(_OWORD *)v4 = 0LL;
      v5 = 0LL;
      *((_OWORD *)v4 + 1) = 0LL;
      *((_OWORD *)v4 + 2) = 0LL;
      if ( 1 << (i + 4) )
      {
        do
        {
          RTLP_FLS_CALLBACK_ENTRY::RTLP_FLS_CALLBACK_ENTRY((RTLP_FLS_CALLBACK_ENTRY *)&v3[8 * v5
                                                                                        + 2
                                                                                        + 2 * (unsigned int)v5]);
          v5 = (unsigned int)(v6 + 1);
        }
        while ( (unsigned int)v5 < v7 );
      }
      *(_QWORD *)(a1 + 8 * i) = v3;
    }
    v8 = 1 << (i + 4);
    if ( *v3 < v8 )
    {
      break;
    }
  }
  for ( j = *v3; *(_QWORD *)&v3[10 * j + 4]; j = (v8 - 1) & (j + 1) )
  {
    ;
  }
  v10 = j | v8;
  ++*v3;
  return v10;
}
