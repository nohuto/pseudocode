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

void __fastcall MiDeletePageFileSectionNodes(__int64 a1)
{
  __int64 v2; // rbx
  void *v3; // rsi
  __int64 v4; // rcx

  v2 = a1 + 128;
  do
  {
    v3 = *(void **)(v2 + 8);
    if ( v3 )
    {
      MiUpdateSystemProtoPtesTree((_QWORD *)(v2 + 56), 0);
      MiFreeProtoPool(v3, 8LL * *(unsigned int *)(v2 + 44));
    }
    v2 = *(_QWORD *)(v2 + 16);
  }
  while ( v2 );
  if ( MiAweControlArea(a1) )
  {
    MiDeleteSectionAwe(v4);
  }
}
