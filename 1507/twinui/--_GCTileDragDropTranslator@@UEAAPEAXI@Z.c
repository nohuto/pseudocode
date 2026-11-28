/*
 * XREFs of ??_GCTileDragDropTranslator@@UEAAPEAXI@Z @ 0x18011F318
 * Callers:
 *     CTileDragDropTranslator_Create @ 0x180132B48 (CTileDragDropTranslator_Create.c)
 *     ??_ECTileDragDropTranslator@@W7EAAPEAXI@Z @ 0x1801535D0 (--_ECTileDragDropTranslator@@W7EAAPEAXI@Z.c)
 * Callees:
 *     ??1CTileDragDropTranslator@@UEAA@XZ @ 0x18011F0AC (--1CTileDragDropTranslator@@UEAA@XZ.c)
 */

CTileDragDropTranslator *__fastcall CTileDragDropTranslator::`scalar deleting destructor'(
        CTileDragDropTranslator *this,
        char a2)
{
  CTileDragDropTranslator::~CTileDragDropTranslator(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
