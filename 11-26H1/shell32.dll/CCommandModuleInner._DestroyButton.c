/*
 * XREFs of ?_DestroyButton@CCommandModuleInner@@AEAAJH@Z
 * Callers:
 *     ?_CreateButtons@CCommandModuleInner@@AEAAJXZ
 *     ?_DestroyButtons@CCommandModuleInner@@AEAAJXZ
 *     ?_InsertBackgroundTaskButton@CCommandModuleInner@@AEAAXPEBUExplorerCommandItem@@I@Z
 *     ?_UpdateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIShellItemArray@@PEAH33@Z
 * Callees:
 *     ??_GIdElement@@QEAAPEAXI@Z
 *     ?GetUnknownFromElement@CElementWithIUnknown@@SAPEAUIUnknown@@PEAVElement@DirectUI@@@Z
 *     DPA_DeletePtr
 */

__int64 __fastcall CCommandModuleInner::_DestroyButton(HDPA *this, int a2)
{
  PVOID v2; // rax
  LPITEMIDLIST *v3; // rdi
  __int64 v4; // rbx
  IUnknown *UnknownFromElement; // rax

  v2 = DPA_DeletePtr(this[30], a2);
  v3 = (LPITEMIDLIST *)v2;
  if ( v2 )
  {
    v4 = *((_QWORD *)v2 + 3);
    if ( v4 )
    {
      UnknownFromElement = CElementWithIUnknown::GetUnknownFromElement(*((struct DirectUI::Element **)v2 + 3));
      if ( UnknownFromElement )
      {
        IUnknown_SetSite(UnknownFromElement, 0LL);
      }
      DirectUI::Element::Destroy(v4, 0LL);
    }
    IdElement::`scalar deleting destructor'(v3);
  }
  return 0LL;
}
