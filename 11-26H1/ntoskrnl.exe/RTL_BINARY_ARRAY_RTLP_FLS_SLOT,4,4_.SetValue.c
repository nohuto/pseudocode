/*
 * XREFs of ?SetValue@?$RTL_BINARY_ARRAY@URTLP_FLS_SLOT@@$03$03@@SAJPEAU1@KURTLP_FLS_SLOT@@K@Z
 * Callers:
 *     RtlpFlsSetValueSlot
 * Callees:
 *     ?ChunkAllocate@?$RTL_BINARY_ARRAY@URTLP_FLS_SLOT@@$03$03@@SAPEAURTL_BINARY_ARRAY_CHUNK@1@PEAU1@K@Z
 */

__int64 __fastcall RTL_BINARY_ARRAY<RTLP_FLS_SLOT,4,4>::SetValue(__int64 a1, unsigned int a2, __int64 a3)
{
  unsigned int v4; // ecx
  int v6; // ebx
  __int64 v8; // rcx
  _OWORD *v9; // r8
  __int64 v10; // xmm1_8
  __int64 result; // rax
  __int64 v12; // rcx

  _BitScanReverse(&v4, a2);
  v6 = 1 << v4;
  v8 = v4 - 4;
  v9 = *(_OWORD **)(a1 + 8 * v8);
  if ( !v9 )
  {
    v9 = RTL_BINARY_ARRAY<RTLP_FLS_SLOT,4,4>::ChunkAllocate(a1, v8, 0LL, a1);
    if ( !v9 )
    {
      return 3221225495LL;
    }
  }
  v10 = *(_QWORD *)(a3 + 16);
  result = 0LL;
  v12 = 3LL * (a2 ^ v6);
  *(_OWORD *)((char *)v9 + 8 * v12 + 8) = *(_OWORD *)a3;
  *((_QWORD *)v9 + v12 + 3) = v10;
  return result;
}
