/*
 * XREFs of MiDuplicatePartitionNodeTree
 * Callers:
 *     MiInsertPartitionPages
 * Callees:
 *     MiAddRangeToPartitionTree
 *     MiDeletePartitionPageNodes
 */

__int64 __fastcall MiDuplicatePartitionNodeTree(__int64 *a1, _QWORD **a2)
{
  _QWORD *v2; // rax
  _QWORD *v4; // rbx
  _QWORD *v5; // rax
  _QWORD *v6; // r8
  _QWORD *v7; // rax

  v2 = *a2;
  v4 = 0LL;
  while ( v2 )
  {
    v4 = v2;
    v2 = (_QWORD *)*v2;
  }
  while ( v4 )
  {
    v5 = (_QWORD *)v4[1];
    v6 = v4;
    if ( v5 )
    {
      v4 = (_QWORD *)v4[1];
      if ( *v5 )
      {
        do
        {
          v4 = (_QWORD *)*v4;
        }
        while ( *v4 );
      }
    }
    else
    {
      do
      {
        v7 = v4;
        v4 = (_QWORD *)(v4[2] & 0xFFFFFFFFFFFFFFFCuLL);
      }
      while ( v4 && (_QWORD *)*v4 != v7 );
    }
    if ( !MiAddRangeToPartitionTree(a1, v6[3] & 0x3FFFFFFFFFFFFFFFLL, v6[4], 4) )
    {
      MiDeletePartitionPageNodes(a1);
      return 0LL;
    }
  }
  return 1LL;
}
