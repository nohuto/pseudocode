/*
 * XREFs of ?OnRearrangeStarted@CGridTileElement@@UEAAX_N@Z @ 0x180347320
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CGridTileElement::OnRearrangeStarted(CGridTileElement *this, char a2)
{
  if ( a2 )
    *(_BYTE *)(*((_QWORD *)this + 11) + 49LL) = 1;
}
