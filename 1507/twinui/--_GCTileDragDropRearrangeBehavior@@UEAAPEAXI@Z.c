/*
 * XREFs of ??_GCTileDragDropRearrangeBehavior@@UEAAPEAXI@Z @ 0x180357D40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1CTileRearrangeBehavior@@UEAA@XZ @ 0x180343FC8 (--1CTileRearrangeBehavior@@UEAA@XZ.c)
 */

CTileDragDropRearrangeBehavior *__fastcall CTileDragDropRearrangeBehavior::`scalar deleting destructor'(
        CTileDragDropRearrangeBehavior *this,
        char a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 28);
  CTileRearrangeBehavior::~CTileRearrangeBehavior((void ***)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
