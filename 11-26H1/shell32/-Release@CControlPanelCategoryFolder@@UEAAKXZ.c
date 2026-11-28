/*
 * XREFs of ?Release@CControlPanelCategoryFolder@@UEAAKXZ @ 0x18012CDD0
 * Callers:
 *     ??1CControlPanelCategoryViewCallback@@EEAA@XZ @ 0x1803FF3F4 (--1CControlPanelCategoryViewCallback@@EEAA@XZ.c)
 *     ?Release@CControlPanelCategoryFolder@@W7EAAKXZ @ 0x1803FF860 (-Release@CControlPanelCategoryFolder@@W7EAAKXZ.c)
 *     ?Release@CControlPanelCategoryFolder@@WBA@EAAKXZ @ 0x1803FF870 (-Release@CControlPanelCategoryFolder@@WBA@EAAKXZ.c)
 *     ?Release@CControlPanelCategoryFolder@@WBI@EAAKXZ @ 0x1803FF880 (-Release@CControlPanelCategoryFolder@@WBI@EAAKXZ.c)
 *     ?Release@CControlPanelCategoryFolder@@WCA@EAAKXZ @ 0x1803FF890 (-Release@CControlPanelCategoryFolder@@WCA@EAAKXZ.c)
 * Callees:
 *     ??_GCControlPanelCategoryFolder@@AEAAPEAXI@Z @ 0x18012CE00 (--_GCControlPanelCategoryFolder@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CControlPanelCategoryFolder::Release(CControlPanelCategoryFolder *this, unsigned int a2)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v2 && this )
    CControlPanelCategoryFolder::`scalar deleting destructor'(this, a2);
  return v2;
}
