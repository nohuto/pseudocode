/*
 * XREFs of ??_GCTileDisplayNameElement@@UEAAPEAXI@Z @ 0x180363270
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

CTileDisplayNameElement *__fastcall CTileDisplayNameElement::`scalar deleting destructor'(
        CTileDisplayNameElement *this,
        char a2)
{
  DirectUI::RichText::~RichText(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
