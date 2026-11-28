/*
 * XREFs of ??_GColumnBalancingLayout@@UEAAPEAXI@Z @ 0x180125830
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18008EBAC (-HFree@DirectUI@@YAXPEAX@Z.c)
 */

DirectUI **__fastcall ColumnBalancingLayout::`scalar deleting destructor'(DirectUI **this, void *a2)
{
  char v3; // bl

  *this = (DirectUI *)&ColumnBalancingLayout::`vftable';
  v3 = (char)a2;
  DirectUI::HFree(this[4], a2);
  DirectUI::Layout::~Layout((DirectUI::Layout *)this);
  if ( (v3 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
