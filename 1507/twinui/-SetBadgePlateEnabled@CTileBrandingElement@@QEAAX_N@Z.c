/*
 * XREFs of ?SetBadgePlateEnabled@CTileBrandingElement@@QEAAX_N@Z @ 0x180355D04
 * Callers:
 *     ?TriggerAutoPeekAnimation@CAppSpaceAnimator@@QEAAJW4TILE_POSITION@@@Z @ 0x180353830 (-TriggerAutoPeekAnimation@CAppSpaceAnimator@@QEAAJW4TILE_POSITION@@@Z.c)
 *     ?_TriggerTileToTileAnimations@CAppSpaceAnimator@@AEAAJPEAVCAppSpaceElement@@UTILE_METRICS@@AEBUTILE_COMMON_TRAITS@@@Z @ 0x1803549BC (-_TriggerTileToTileAnimations@CAppSpaceAnimator@@AEAAJPEAVCAppSpaceElement@@UTILE_METRICS@@AEBUT.c)
 * Callees:
 *     ?DisablePlate@CBadgeElement@@QEAAXXZ @ 0x18035D7BC (-DisablePlate@CBadgeElement@@QEAAXXZ.c)
 */

void __fastcall CTileBrandingElement::SetBadgePlateEnabled(CTileBrandingElement *this, char a2)
{
  __int64 v2; // rcx
  bool v3; // zf
  CBadgeElement *v4; // rcx

  v2 = *((_QWORD *)this + 42);
  if ( v2 )
  {
    v3 = *(_BYTE *)(v2 + 1) == 0;
    *(_BYTE *)v2 = a2;
    if ( !v3 )
    {
      v4 = *(CBadgeElement **)(v2 + 8);
      if ( v4 )
      {
        if ( a2 )
          CBadgeElement::EnablePlate(v4);
        else
          CBadgeElement::DisablePlate(v4);
      }
    }
  }
}
