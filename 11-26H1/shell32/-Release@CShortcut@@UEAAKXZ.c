/*
 * XREFs of ?Release@CShortcut@@UEAAKXZ @ 0x180554AE0
 * Callers:
 *     ?CShortcut_CreateIDispatch@@YAJPEAUHWND__@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUIDispatch@@@Z @ 0x18055480C (-CShortcut_CreateIDispatch@@YAJPEAUHWND__@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUIDispatc.c)
 *     ?Release@CShortcut@@W7EAAKXZ @ 0x180554B10 (-Release@CShortcut@@W7EAAKXZ.c)
 * Callees:
 *     ??_GCShortcut@@EEAAPEAXI@Z @ 0x1805547D0 (--_GCShortcut@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CShortcut::Release(CShortcut *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 16);
  if ( !v1 && this )
    CShortcut::`scalar deleting destructor'(this, 1);
  return v1;
}
