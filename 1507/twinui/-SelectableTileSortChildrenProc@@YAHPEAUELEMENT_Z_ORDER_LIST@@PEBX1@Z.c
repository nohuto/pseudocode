/*
 * XREFs of ?SelectableTileSortChildrenProc@@YAHPEAUELEMENT_Z_ORDER_LIST@@PEBX1@Z @ 0x18059D318
 * Callers:
 *     ?s_SortChildrenProc@CTileBrandingElement@@SAHPEBX0@Z @ 0x1803566D0 (-s_SortChildrenProc@CTileBrandingElement@@SAHPEBX0@Z.c)
 *     ?s_SortChildrenProc@CGridListTileElement@@SAHPEBX0@Z @ 0x18035B620 (-s_SortChildrenProc@CGridListTileElement@@SAHPEBX0@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SelectableTileSortChildrenProc(
        struct ELEMENT_Z_ORDER_LIST *a1,
        DirectUI::Element **a2,
        DirectUI::Element **a3)
{
  DirectUI::Element *v3; // rbx
  int v5; // edi
  int v6; // esi
  int v7; // r15d
  unsigned __int16 ID; // r12
  unsigned __int16 v9; // r13
  __int64 v10; // r14
  struct ELEMENT_Z_ORDER_LIST *v11; // rbx

  v3 = *a3;
  v5 = -1;
  v6 = -1;
  v7 = 0;
  ID = DirectUI::Element::GetID(*a2);
  v9 = DirectUI::Element::GetID(v3);
  if ( !*(_QWORD *)a1 )
    return 0LL;
  v10 = 0LL;
  v11 = a1;
  do
  {
    if ( (unsigned __int16)StrToID(*(_QWORD *)v11) == ID )
      v5 = v7;
    if ( (unsigned __int16)StrToID(*(_QWORD *)v11) == v9 )
      v6 = v7;
    ++v10;
    ++v7;
    v11 = (struct ELEMENT_Z_ORDER_LIST *)((char *)a1 + 16 * v10);
  }
  while ( *(_QWORD *)v11 );
  if ( v5 < v6 )
    return 0xFFFFFFFFLL;
  return v5 > v6;
}
