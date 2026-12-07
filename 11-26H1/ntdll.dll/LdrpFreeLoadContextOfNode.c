/*
 * XREFs of LdrpFreeLoadContextOfNode
 * Callers:
 *     LdrpFreeLoadContextOfNode
 *     LdrpInitializeProcess
 *     LdrpLoadDllInternal
 * Callees:
 *     LdrpFreeLoadContext
 *     LdrpFreeLoadContextOfNode
 */

void __fastcall LdrpFreeLoadContextOfNode(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rbx
  __int64 v5; // rcx
  _QWORD *v6; // rbp
  _QWORD *v7; // rbx
  __int64 v8; // rax
  _QWORD *v9; // rdi
  _QWORD *v10; // rbx

  v2 = *(_QWORD **)a1;
  v5 = *(_QWORD *)(*(_QWORD *)a1 + 16LL);
  if ( v5 && *(_QWORD *)(v5 + 40) == a2 )
  {
    v6 = v2 - 20;
    LdrpFreeLoadContext(v5);
    if ( a1 != *v2 )
    {
      do
      {
        v7 = (_QWORD *)v6[20];
        v6 = v7 - 20;
        LdrpFreeLoadContext(v7[2]);
      }
      while ( a1 != *v7 );
    }
    v8 = v6[19];
    v9 = *(_QWORD **)(v8 + 40);
    if ( v9 )
    {
      v10 = *(_QWORD **)(v8 + 40);
      do
      {
        v10 = (_QWORD *)*v10;
        LdrpFreeLoadContextOfNode(v10[1], a2);
      }
      while ( v10 != v9 );
    }
  }
}
