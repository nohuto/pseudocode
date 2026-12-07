/*
 * XREFs of ?Reset@?$DynArray@PEAVCBaseExpression@@$00@@QEAAXH@Z
 * Callers:
 *     ??1CExpressionManager@@EEAA@XZ
 *     ?FlushPendingTriggeredAnimations@CExpressionManager@@AEAAX_N@Z
 * Callees:
 *     <none>
 */

void __fastcall DynArray<CBaseExpression *,1>::Reset(__int64 a1, int a2)
{
  void *v3; // rdi
  HANDLE ProcessHeap; // rax

  *(_DWORD *)(a1 + 24) = 0;
  if ( a2 )
  {
    v3 = *(void **)a1;
    if ( *(_QWORD *)a1 != *(_QWORD *)(a1 + 8) )
    {
      if ( v3 )
      {
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v3);
      }
      *(_QWORD *)a1 = *(_QWORD *)(a1 + 8);
      *(_DWORD *)(a1 + 20) = *(_DWORD *)(a1 + 16);
    }
  }
}
