/*
 * XREFs of ?EnsureElementVisible@COperationStatusTile@@UEAAJXZ @ 0x1803316A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall COperationStatusTile::EnsureElementVisible(COperationStatusTile *this)
{
  DirectUI::Element *v1; // rcx

  v1 = (DirectUI::Element *)*((_QWORD *)this + 16);
  *((_BYTE *)v1 + 192) = 1;
  DirectUI::Element::EnsureVisible(v1);
  return 0LL;
}
