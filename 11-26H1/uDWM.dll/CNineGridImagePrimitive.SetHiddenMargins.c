/*
 * XREFs of ?SetHiddenMargins@CNineGridImagePrimitive@@QEAAXU?$TMILFlagsEnum@W4FlagsEnum@AtlasHiddenMargins@@@@@Z
 * Callers:
 *     ?_UpdateBorderShadowParts@CAccent@@IEAAJXZ
 *     ?InitializeClonedPrimitive@CNineGridImagePrimitive@@IEAAJPEAV1@W4CloneOptions@@@Z
 *     ?UpdateWindowVisuals@CTopLevelWindow@@AEAAJXZ
 * Callees:
 *     ?MarkGroupForRebuild@CPrimitive@@IEAAXXZ
 */

void __fastcall CNineGridImagePrimitive::SetHiddenMargins(CPrimitive *a1, int a2)
{
  if ( *((_DWORD *)a1 + 16) != a2 )
  {
    *((_DWORD *)a1 + 16) = a2;
    CPrimitive::MarkGroupForRebuild(a1);
  }
}
