/*
 * XREFs of ?vSpUpdateSpriteOverlapPresent@@YAXPEAUHDEV__@@H@Z
 * Callers:
 *     ?GreAddSpriteOverlapPresent@@YAHPEAUHDEV__@@PEAUHWND__@@@Z
 *     ?vSpRemoveAllSpriteOverlapPresents@@YAXPEAUHDEV__@@@Z
 *     GreDeleteSpriteOverlapPresent
 * Callees:
 *     ?vSpComputeNoPresentRegion@@YAXPEAU_SPRITESTATE@@H@Z
 */

void __fastcall vSpUpdateSpriteOverlapPresent(HDEV a1, int a2)
{
  Gre::Base::Globals((Gre::Base *)a1);
  vSpComputeNoPresentRegion((struct _SPRITESTATE *)(a1 + 20), a2);
}
