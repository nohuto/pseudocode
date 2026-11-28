/*
 * XREFs of ?HasPendingAnimation@CGridTileElement@@UEAA_NXZ @ 0x180346620
 * Callers:
 *     <none>
 * Callees:
 *     ?HasPendingAppspaceAnimation@CGridTileElement@@UEAA_NXZ @ 0x180346650 (-HasPendingAppspaceAnimation@CGridTileElement@@UEAA_NXZ.c)
 */

char __fastcall CGridTileElement::HasPendingAnimation(CGridTileElement *this)
{
  char v1; // bl

  v1 = 0;
  if ( *((_QWORD *)this + 34) || CGridTileElement::HasPendingAppspaceAnimation(this) )
    return 1;
  return v1;
}
