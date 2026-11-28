/*
 * XREFs of ?DUI_ClearPushedOpacitiesFromAncestors@@YAJPEAVElement@DirectUI@@@Z @ 0x1805469E0
 * Callers:
 *     ?OnEvent@CFileSystemElement@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180365C90 (-OnEvent@CFileSystemElement@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?DUI_ClearPushedOpacitiesFromAncestorsAndChildren@@YAJPEAVElement@DirectUI@@@Z @ 0x180546A44 (-DUI_ClearPushedOpacitiesFromAncestorsAndChildren@@YAJPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall DUI_ClearPushedOpacitiesFromAncestors(struct DirectUI::Element *a1)
{
  signed int v1; // ebx
  DirectUI::Element *Parent; // rdi
  struct HGADGET__ *DisplayNode; // rax
  int v4; // ebx

  v1 = 0;
  Parent = DirectUI::Element::GetParent(a1);
  do
  {
    if ( !Parent )
      break;
    DisplayNode = DirectUI::Element::GetDisplayNode(Parent);
    v4 = -((unsigned int)SetGadgetFlags(DisplayNode, 0LL, 0x4000LL) == 0);
    Parent = DirectUI::Element::GetParent(Parent);
    v1 = v4 & 0x80004005;
  }
  while ( v1 >= 0 );
  return (unsigned int)v1;
}
