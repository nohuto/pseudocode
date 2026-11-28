/*
 * XREFs of ?_InitTree@CChangeNotify@@AEAAHPEAPEAVCIDLTree@@@Z @ 0x1800CED14
 * Callers:
 *     ?_InsertAlias@CChangeNotify@@AEAAHPEAU?$CLinkedNode@VCAnyAlias@@@@@Z @ 0x1800D1AF0 (-_InsertAlias@CChangeNotify@@AEAAHPEAU-$CLinkedNode@VCAnyAlias@@@@@Z.c)
 * Callees:
 *     ?Create@CIDLTree@@SAJPEAPEAV1@@Z @ 0x180133108 (-Create@CIDLTree@@SAJPEAPEAV1@@Z.c)
 */

__int64 __fastcall CChangeNotify::_InitTree(CChangeNotify *this, struct CIDLTree **a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( *a2 )
    return 1;
  CIDLTree::Create(a2);
  if ( *a2 )
    return 1;
  return v2;
}
