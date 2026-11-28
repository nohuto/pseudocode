/*
 * XREFs of ??_GCContextMenuOnContextMenuArrayNoDuplicateVerbs@@MEAAPEAXI@Z @ 0x1804EB090
 * Callers:
 *     ??_ECContextMenuOnContextMenuArrayNoDuplicateVerbs@@OBA@EAAPEAXI@Z @ 0x180173D30 (--_ECContextMenuOnContextMenuArrayNoDuplicateVerbs@@OBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CContextMenuOnContextMenuArrayNoDuplicateVerbs@@MEAA@XZ @ 0x1804EAF08 (--1CContextMenuOnContextMenuArrayNoDuplicateVerbs@@MEAA@XZ.c)
 */

CContextMenuOnContextMenuArrayNoDuplicateVerbs *__fastcall CContextMenuOnContextMenuArrayNoDuplicateVerbs::`scalar deleting destructor'(
        CContextMenuOnContextMenuArrayNoDuplicateVerbs *this,
        char a2)
{
  CContextMenuOnContextMenuArrayNoDuplicateVerbs::~CContextMenuOnContextMenuArrayNoDuplicateVerbs(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
