/*
 * XREFs of RtlpHpVaMgrRangeCoalesce
 * Callers:
 *     RtlpHpVaMgrFree
 * Callees:
 *     RtlRbRemoveNode
 */

unsigned __int64 __fastcall RtlpHpVaMgrRangeCoalesce(__int64 a1, unsigned __int64 a2)
{
  __int64 v2; // r8
  unsigned __int64 v3; // rax
  unsigned __int64 v4; // rbx
  unsigned __int16 v6; // r14
  unsigned __int64 v7; // rdi
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // rdi
  __int64 v10; // rcx
  unsigned __int64 v12; // rdx

  v2 = *(unsigned __int16 *)(a1 + 40);
  v3 = *(unsigned __int16 *)(a2 + 26);
  v4 = a2;
  *(_BYTE *)a2 &= ~1u;
  v6 = *(_WORD *)(a2 + 24);
  v3 *= 32LL;
  v7 = a2 - v3;
  v8 = 32 * v2 + (a2 & (-32 * v2));
  if ( a2 >= v3 && (*(_BYTE *)v7 & 1) == 0 )
  {
    RtlRbRemoveNode((PRTL_RB_TREE)(a1 + 8), (PRTL_BALANCED_NODE)v7);
    *(_WORD *)(v7 + 24) += *(_WORD *)(v4 + 24);
    *(_OWORD *)v4 = 0LL;
    *(_QWORD *)(v4 + 16) = 0LL;
    *(_BYTE *)v4 = 2;
    *(_BYTE *)(v4 + 1) = *(_BYTE *)(a1 + 44);
    *(_QWORD *)(v4 + 24) = 2309737967LL;
    v4 = v7;
  }
  v9 = v4 + 32LL * *(unsigned __int16 *)(v4 + 24);
  if ( v9 < v8 && (*(_BYTE *)v9 & 1) == 0 )
  {
    RtlRbRemoveNode((PRTL_RB_TREE)(a1 + 8), (PRTL_BALANCED_NODE)(v4 + 32LL * *(unsigned __int16 *)(v4 + 24)));
    *(_WORD *)(v4 + 24) += *(_WORD *)(v9 + 24);
    *(_OWORD *)v9 = 0LL;
    *(_QWORD *)(v9 + 16) = 0LL;
    *(_BYTE *)v9 = 2;
    *(_BYTE *)(v9 + 1) = *(_BYTE *)(a1 + 44);
    *(_QWORD *)(v9 + 24) = 2309737967LL;
  }
  v10 = *(unsigned __int16 *)(v4 + 24);
  if ( (unsigned __int16)v10 > v6 )
  {
    v12 = v4 + 32 * v10;
    if ( v12 < v8 )
    {
      *(_WORD *)(v12 + 26) = v10;
    }
  }
  return v4;
}
