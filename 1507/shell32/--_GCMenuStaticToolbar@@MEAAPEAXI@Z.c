/*
 * XREFs of ??_GCMenuStaticToolbar@@MEAAPEAXI@Z @ 0x180060560
 * Callers:
 *     ??_ECMenuStaticToolbar@@OBAI@EAAPEAXI@Z @ 0x180175650 (--_ECMenuStaticToolbar@@OBAI@EAAPEAXI@Z.c)
 *     ??_ECMenuStaticToolbar@@OIA@EAAPEAXI@Z @ 0x180175660 (--_ECMenuStaticToolbar@@OIA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CMenuStaticToolbar@@MEAA@XZ @ 0x18006025C (--1CMenuStaticToolbar@@MEAA@XZ.c)
 */

CMenuStaticToolbar *__fastcall CMenuStaticToolbar::`scalar deleting destructor'(CMenuStaticToolbar *this, char a2)
{
  CMenuStaticToolbar::~CMenuStaticToolbar(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
