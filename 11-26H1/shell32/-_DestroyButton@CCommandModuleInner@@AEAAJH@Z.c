/*
 * XREFs of ?_DestroyButton@CCommandModuleInner@@AEAAJH@Z @ 0x18012D360
 * Callers:
 *     ?_CreateButtons@CCommandModuleInner@@AEAAJXZ @ 0x1800C2FB4 (-_CreateButtons@CCommandModuleInner@@AEAAJXZ.c)
 *     ?_UpdateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIShellItemArray@@PEAH33@Z @ 0x1800C32A0 (-_UpdateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIShellItemArra.c)
 *     ?_DestroyButtons@CCommandModuleInner@@AEAAJXZ @ 0x18012D320 (-_DestroyButtons@CCommandModuleInner@@AEAAJXZ.c)
 *     ?_InsertBackgroundTaskButton@CCommandModuleInner@@AEAAXPEBUExplorerCommandItem@@I@Z @ 0x1803A1F90 (-_InsertBackgroundTaskButton@CCommandModuleInner@@AEAAXPEBUExplorerCommandItem@@I@Z.c)
 * Callees:
 *     ?GetUnknownFromElement@CElementWithIUnknown@@SAPEAUIUnknown@@PEAVElement@DirectUI@@@Z @ 0x180073A60 (-GetUnknownFromElement@CElementWithIUnknown@@SAPEAUIUnknown@@PEAVElement@DirectUI@@@Z.c)
 *     DPA_DeletePtr @ 0x18012D538 (DPA_DeletePtr.c)
 *     ??_GIdElement@@QEAAPEAXI@Z @ 0x1803A0960 (--_GIdElement@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CCommandModuleInner::_DestroyButton(HDPA *this, int a2)
{
  DirectUI::Element **v2; // rax
  unsigned int v3; // edx
  IdElement *v4; // rdi
  DirectUI::Element *v5; // rbx
  IUnknown *UnknownFromElement; // rax

  v2 = (DirectUI::Element **)DPA_DeletePtr(this[30], a2);
  v4 = (IdElement *)v2;
  if ( v2 )
  {
    v5 = v2[3];
    if ( v5 )
    {
      UnknownFromElement = CElementWithIUnknown::GetUnknownFromElement(v2[3]);
      if ( UnknownFromElement )
        IUnknown_SetSite(UnknownFromElement, 0LL);
      DirectUI::Element::Destroy(v5, 0);
    }
    IdElement::`scalar deleting destructor'(v4, v3);
  }
  return 0LL;
}
