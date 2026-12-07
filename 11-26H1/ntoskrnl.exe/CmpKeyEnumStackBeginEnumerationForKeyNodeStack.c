/*
 * XREFs of CmpKeyEnumStackBeginEnumerationForKeyNodeStack
 * Callers:
 *     CmpKeyEnumStackStartFromKcbStack
 * Callees:
 *     CmpGetEffectiveKeyNodeSemantics
 *     CmpKeyEnumStackEntryBegin
 *     CmpKeyEnumStackGetEntryAtLayerHeight
 *     CmpKeyNodeStackGetEntryAtLayerHeight
 */

void __fastcall CmpKeyEnumStackBeginEnumerationForKeyNodeStack(__int16 *a1, __int64 a2)
{
  __int16 i; // bx
  __int16 v5; // dx
  __int64 *v6; // r9
  __int64 v7; // rdx
  int EffectiveKeyNodeSemantics; // ebp
  __int64 v9; // r8
  __int64 v10; // r9
  _QWORD *v11; // r10

  for ( i = *a1; i >= 0; --i )
  {
    CmpKeyNodeStackGetEntryAtLayerHeight(a2, i);
    CmpKeyEnumStackGetEntryAtLayerHeight((__int64)a1, v5);
    v7 = v6[2];
    if ( v7 )
    {
      EffectiveKeyNodeSemantics = CmpGetEffectiveKeyNodeSemantics(*v6, v7);
      if ( EffectiveKeyNodeSemantics == 1 )
      {
        break;
      }
      CmpKeyEnumStackEntryBegin(v11, v10, v9);
      if ( (EffectiveKeyNodeSemantics & 0xFFFFFFFD) != 0 )
      {
        break;
      }
    }
  }
}
