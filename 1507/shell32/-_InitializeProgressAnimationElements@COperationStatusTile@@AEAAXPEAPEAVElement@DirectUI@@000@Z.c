/*
 * XREFs of ?_InitializeProgressAnimationElements@COperationStatusTile@@AEAAXPEAPEAVElement@DirectUI@@000@Z @ 0x18033D14C
 * Callers:
 *     ?_PrepareAnimationChangeMode@COperationStatusTile@@AEAAJPEAUTILE_ANIMATION_DATA@CopyTileAnimationUtils@@@Z @ 0x18033F54C (-_PrepareAnimationChangeMode@COperationStatusTile@@AEAAJPEAUTILE_ANIMATION_DATA@CopyTileAnimatio.c)
 * Callees:
 *     <none>
 */

void __fastcall COperationStatusTile::_InitializeProgressAnimationElements(
        DirectUI::Element **this,
        struct DirectUI::Element **a2,
        struct DirectUI::Element **a3,
        struct DirectUI::Element **a4,
        struct DirectUI::Element **a5)
{
  unsigned __int16 v9; // ax
  unsigned __int16 v10; // ax
  unsigned __int16 v11; // ax
  unsigned __int16 v12; // ax

  if ( a2 )
  {
    v9 = StrToID(L"animationProgressSrc", a2);
    *a2 = DirectUI::Element::FindDescendent(this[19], v9);
  }
  if ( a3 )
  {
    v10 = StrToID(L"animationProgressSrcInner", a2);
    *a3 = DirectUI::Element::FindDescendent(this[19], v10);
  }
  if ( a4 )
  {
    v11 = StrToID(L"animationProgressDst", a2);
    *a4 = DirectUI::Element::FindDescendent(this[19], v11);
  }
  if ( a5 )
  {
    v12 = StrToID(L"animationProgressDstInner", a2);
    *a5 = DirectUI::Element::FindDescendent(this[19], v12);
  }
}
