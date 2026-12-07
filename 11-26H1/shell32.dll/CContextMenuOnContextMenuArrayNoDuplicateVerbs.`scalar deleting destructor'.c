/*
 * XREFs of ??_GCContextMenuOnContextMenuArrayNoDuplicateVerbs@@MEAAPEAXI@Z
 * Callers:
 *     ??_ECContextMenuOnContextMenuArrayNoDuplicateVerbs@@OBA@EAAPEAXI@Z
 * Callees:
 *     ??1CContextMenuOnContextMenuArrayNoDuplicateVerbs@@MEAA@XZ
 *     ??3CZeroInitNew@@SAXPEAX@Z
 */

CContextMenuOnContextMenuArrayNoDuplicateVerbs *__fastcall CContextMenuOnContextMenuArrayNoDuplicateVerbs::`scalar deleting destructor'(
        CContextMenuOnContextMenuArrayNoDuplicateVerbs *this,
        DWORD a2,
        _PROGRESS_INVOKE_SETTING *a3,
        void (*a4)(void *))
{
  char v4; // bl

  v4 = a2;
  CContextMenuOnContextMenuArrayNoDuplicateVerbs::~CContextMenuOnContextMenuArrayNoDuplicateVerbs(this, a2, a3, a4);
  if ( (v4 & 1) != 0 )
  {
    CZeroInitNew::operator delete(this);
  }
  return this;
}
