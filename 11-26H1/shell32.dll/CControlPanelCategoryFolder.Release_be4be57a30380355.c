/*
 * XREFs of ?Release@CControlPanelCategoryFolder@@UEAAKXZ
 * Callers:
 *     ??1CControlPanelCategoryViewCallback@@EEAA@XZ
 *     ?Release@CControlPanelCategoryFolder@@W7EAAKXZ
 *     ?Release@CControlPanelCategoryFolder@@WBA@EAAKXZ
 *     ?Release@CControlPanelCategoryFolder@@WBI@EAAKXZ
 *     ?Release@CControlPanelCategoryFolder@@WCA@EAAKXZ
 * Callees:
 *     ??_GCControlPanelCategoryFolder@@AEAAPEAXI@Z
 */

__int64 __fastcall CControlPanelCategoryFolder::Release(CControlPanelCategoryFolder *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v1 && this )
  {
    CControlPanelCategoryFolder::`scalar deleting destructor'(this);
  }
  return v1;
}
