/*
 * XREFs of MiDeletePageFileSectionNodes
 * Callers:
 *     MiSegmentDelete
 * Callees:
 *     MiAweControlArea
 *     MiDeleteSectionAwe
 *     MiFreeProtoPool
 *     MiUpdateSystemProtoPtesTree
 */

void __fastcall MiDeletePageFileSectionNodes(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rbx
  void *v5; // rsi
  __int64 v6; // rcx

  v4 = a1 + 128;
  do
  {
    v5 = *(void **)(v4 + 8);
    if ( v5 )
    {
      MiUpdateSystemProtoPtesTree((_QWORD *)(v4 + 56), 0);
      MiFreeProtoPool(v5, 8LL * *(unsigned int *)(v4 + 44));
    }
    v4 = *(_QWORD *)(v4 + 16);
  }
  while ( v4 );
  if ( MiAweControlArea(a1, a2, a3) )
  {
    MiDeleteSectionAwe(v6);
  }
}
