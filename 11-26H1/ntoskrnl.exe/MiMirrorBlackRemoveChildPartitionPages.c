/*
 * XREFs of MiMirrorBlackRemoveChildPartitionPages
 * Callers:
 *     <none>
 * Callees:
 *     MiMirrorOmitPagesFromCopy
 */

char __fastcall MiMirrorBlackRemoveChildPartitionPages(ULONG_PTR *a1, __int64 *a2)
{
  ULONG_PTR *v2; // rax
  unsigned int *v4; // rbx
  unsigned int i; // edi

  v2 = &MiSystemPartition;
  if ( a1 != &MiSystemPartition )
  {
    v4 = (unsigned int *)a1[10];
    if ( v4 )
    {
      for ( i = 0; i < *v4; ++i )
      {
        LOBYTE(v2) = MiMirrorOmitPagesFromCopy(a2, 0, *(_QWORD *)&v4[4 * i + 4], *(_QWORD *)&v4[4 * i + 6]);
      }
    }
  }
  return (char)v2;
}
