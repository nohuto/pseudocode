/*
 * XREFs of ?_IDToPidl@CSFToolbar@@IEAAPEAU_ITEMID_CHILD@@IPEAH@Z
 * Callers:
 *     ?_DefWindowProc@CISFBand@@MEAA_JPEAUHWND__@@I_K_J@Z
 *     ?_DeleteItem@CMenuSFToolbar@@MEAAJH@Z
 *     ?_OnCommand@CISFBand@@MEAA_J_K_J@Z
 *     ?_OnContextMenu@CSFToolbar@@MEAA_J_K_J@Z
 *     ?_OnDragBegin@CISFBand@@MEAAXHK@Z
 *     ?_OnDragBegin@CMenuSFToolbar@@MEAAXHK@Z
 *     ?_OnDragBegin@CSFToolbar@@MEAAXHK@Z
 *     ?_OnNotify@CISFBand@@MEAA_JPEAUtagNMHDR@@@Z
 *     ?_OnNotify@CSFToolbar@@MEAA_JPEAUtagNMHDR@@@Z
 *     ?_OnRename@CSFToolbar@@IEAAJPEBUtagPOINT@@H@Z
 *     ?GetObjectDDT@CSFToolbar@@UEAAJ_KAEBU_GUID@@PEAPEAX@Z
 *     ?v_OnOpen@CSFToolbar@@MEAAJHH@Z
 * Callees:
 *     ?_IDToPibData@CSFToolbar@@IEAAPEAVIBDATA@@IPEAH@Z
 *     ?Release@IBDATA@@QEAAKXZ
 */

struct _ITEMID_CHILD *__fastcall CSFToolbar::_IDToPidl(CSFToolbar *this, unsigned int a2, int *a3)
{
  LPITEMIDLIST v3; // rdi
  struct IBDATA *v4; // rax
  IBDATA *v5; // rbx
  const ITEMIDLIST **v6; // rax
  const ITEMIDLIST *v7; // rcx

  v3 = 0LL;
  v4 = CSFToolbar::_IDToPibData(this, a2, a3);
  v5 = v4;
  if ( v4 )
  {
    v6 = (const ITEMIDLIST **)*((_QWORD *)v4 + 3);
    if ( v6 )
    {
      v7 = *v6;
    }
    else
    {
      v7 = 0LL;
    }
    v3 = ILCloneFirst(v7);
    IBDATA::Release(v5);
  }
  return (struct _ITEMID_CHILD *)v3;
}
