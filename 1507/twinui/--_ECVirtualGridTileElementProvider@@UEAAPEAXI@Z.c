/*
 * XREFs of ??_ECVirtualGridTileElementProvider@@UEAAPEAXI@Z @ 0x1803057A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CVirtualGridTileElementProvider@@UEAA@XZ @ 0x1803056BC (--1CVirtualGridTileElementProvider@@UEAA@XZ.c)
 */

CVirtualGridTileElementProvider *__fastcall CVirtualGridTileElementProvider::`vector deleting destructor'(
        CVirtualGridTileElementProvider *this,
        char a2)
{
  CVirtualGridTileElementProvider::~CVirtualGridTileElementProvider(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
