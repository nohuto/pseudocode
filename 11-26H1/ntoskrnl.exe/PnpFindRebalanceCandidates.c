/*
 * XREFs of PnpFindRebalanceCandidates
 * Callers:
 *     PnpRebalance
 * Callees:
 *     PnpQueryRebalance
 */

__int64 __fastcall PnpFindRebalanceCandidates(
        unsigned int a1,
        ULONG_PTR a2,
        __int64 a3,
        unsigned int *a4,
        int a5,
        __int64 a6)
{
  __int64 v6; // rbp
  ULONG_PTR v9; // rsi
  __int64 v10; // rdi
  int v11; // ecx
  int Rebalance; // eax
  __int64 result; // rax

  v6 = a1;
  v9 = a2;
  if ( a1 || !a2 )
  {
    v10 = a6;
    PnpQueryRebalance(
      (ULONG_PTR)IopRootDeviceNode,
      a3,
      a4,
      (_QWORD *)(a6 + 80 + 8LL * a1),
      (_DWORD *)(a6 + 96 + 4LL * a1),
      a5);
    *(_QWORD *)(a6 + 8 * v6 + 24) = IopRootDeviceNode;
    *(_BYTE *)(v6 + a6 + 40) = 1;
  }
  else
  {
    v10 = a6;
    *(_QWORD *)(a6 + 48) = a2;
    v11 = *(_DWORD *)(a2 + 300);
    if ( v11 != 778 )
    {
      v9 = *(_QWORD *)(a2 + 16);
    }
    *(_DWORD *)(a6 + 12) = (v11 != 778) + 1;
    if ( v9 )
    {
      while ( 1 )
      {
        Rebalance = PnpQueryRebalance(v9, a3, a4, (_QWORD *)(a6 + 80), (_DWORD *)(a6 + 96), a5);
        if ( Rebalance != 281 )
        {
          break;
        }
        v9 = *(_QWORD *)(v9 + 16);
        if ( !v9 )
        {
          goto LABEL_11;
        }
      }
      *(_BYTE *)(a6 + 40) = Rebalance >= 0;
      *(_QWORD *)(a6 + 24) = v9;
    }
  }
LABEL_11:
  result = *a4;
  *(_DWORD *)(v10 + 4 * v6) = result;
  return result;
}
