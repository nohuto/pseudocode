/*
 * XREFs of ?_IDToPidl@CSFToolbar@@IEAAPEAU_ITEMID_CHILD@@IPEAH@Z @ 0x180573F20
 * Callers:
 *     ?_DefWindowProc@CISFBand@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x18055A9E0 (-_DefWindowProc@CISFBand@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnCommand@CISFBand@@MEAA_J_K_J@Z @ 0x18055B400 (-_OnCommand@CISFBand@@MEAA_J_K_J@Z.c)
 *     ?_OnDragBegin@CISFBand@@MEAAXHK@Z @ 0x18055B560 (-_OnDragBegin@CISFBand@@MEAAXHK@Z.c)
 *     ?_OnNotify@CISFBand@@MEAA_JPEAUtagNMHDR@@@Z @ 0x18055B860 (-_OnNotify@CISFBand@@MEAA_JPEAUtagNMHDR@@@Z.c)
 *     ?_DeleteItem@CMenuSFToolbar@@MEAAJH@Z @ 0x18056B2B0 (-_DeleteItem@CMenuSFToolbar@@MEAAJH@Z.c)
 *     ?_OnDragBegin@CMenuSFToolbar@@MEAAXHK@Z @ 0x18056C6E0 (-_OnDragBegin@CMenuSFToolbar@@MEAAXHK@Z.c)
 *     ?GetObjectDDT@CSFToolbar@@UEAAJ_KAEBU_GUID@@PEAPEAX@Z @ 0x1805712C0 (-GetObjectDDT@CSFToolbar@@UEAAJ_KAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_OnContextMenu@CSFToolbar@@MEAA_J_K_J@Z @ 0x180574130 (-_OnContextMenu@CSFToolbar@@MEAA_J_K_J@Z.c)
 *     ?_OnDragBegin@CSFToolbar@@MEAAXHK@Z @ 0x1805744B0 (-_OnDragBegin@CSFToolbar@@MEAAXHK@Z.c)
 *     ?_OnNotify@CSFToolbar@@MEAA_JPEAUtagNMHDR@@@Z @ 0x180574E40 (-_OnNotify@CSFToolbar@@MEAA_JPEAUtagNMHDR@@@Z.c)
 *     ?_OnRename@CSFToolbar@@IEAAJPEBUtagPOINT@@H@Z @ 0x180575054 (-_OnRename@CSFToolbar@@IEAAJPEBUtagPOINT@@H@Z.c)
 *     ?v_OnOpen@CSFToolbar@@MEAAJHH@Z @ 0x180575BC0 (-v_OnOpen@CSFToolbar@@MEAAJHH@Z.c)
 * Callees:
 *     ?Release@IBDATA@@QEAAKXZ @ 0x1803A4D94 (-Release@IBDATA@@QEAAKXZ.c)
 *     ?_IDToPibData@CSFToolbar@@IEAAPEAVIBDATA@@IPEAH@Z @ 0x180573E80 (-_IDToPibData@CSFToolbar@@IEAAPEAVIBDATA@@IPEAH@Z.c)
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
      v7 = *v6;
    else
      v7 = 0LL;
    v3 = ILCloneFirst(v7);
    IBDATA::Release(v5);
  }
  return (struct _ITEMID_CHILD *)v3;
}
