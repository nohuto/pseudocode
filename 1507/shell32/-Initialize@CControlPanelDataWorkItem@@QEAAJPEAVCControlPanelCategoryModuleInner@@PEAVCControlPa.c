/*
 * XREFs of ?Initialize@CControlPanelDataWorkItem@@QEAAJPEAVCControlPanelCategoryModuleInner@@PEAVCControlPanelAppletList@@PEAVCControlPanelCategoryList@@PEAVCControlPanelTasks@@_NPEAUIUnknown@@PEAUIShellFolder2@@PEAUIEnumIDList@@@Z @ 0x18010E76C
 * Callers:
 *     ?LayoutInitialized@CControlPanelCategoryModuleInner@@UEAAJXZ @ 0x18010D520 (-LayoutInitialized@CControlPanelCategoryModuleInner@@UEAAJXZ.c)
 *     ?OnItemsLoaded@CControlPanelCategoryModuleInner@@QEAAX_NPEAUIShellFolder2@@PEAUIEnumIDList@@@Z @ 0x18010DD00 (-OnItemsLoaded@CControlPanelCategoryModuleInner@@QEAAX_NPEAUIShellFolder2@@PEAUIEnumIDList@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     IUnknown_GetCurrentBrowserProgressSession @ 0x18010EA00 (IUnknown_GetCurrentBrowserProgressSession.c)
 */

__int64 __fastcall CControlPanelDataWorkItem::Initialize(
        void **this,
        struct CControlPanelCategoryModuleInner *a2,
        struct CControlPanelAppletList *a3,
        struct CControlPanelCategoryList *a4,
        struct CControlPanelTasks *a5,
        bool a6,
        struct IUnknown *punk,
        struct IShellFolder2 *a8,
        struct IEnumIDList *a9)
{
  IUnknown_QueryService(punk, &IID_ITrackEvents, &GUID_f002a70d_e74b_4721_9243_5704338cfc2f, this + 16);
  IUnknown_GetCurrentBrowserProgressSession(punk, this + 15);
  this[8] = a2;
  this[12] = a3;
  _InterlockedIncrement((volatile signed __int32 *)a3 + 2);
  this[13] = a4;
  _InterlockedIncrement((volatile signed __int32 *)a4 + 2);
  this[14] = a5;
  _InterlockedIncrement((volatile signed __int32 *)a5 + 31);
  *((_BYTE *)this + 90) = a6;
  if ( a8 )
  {
    *((_BYTE *)this + 88) = 1;
    this[9] = a8;
    ((void (__fastcall *)(struct IShellFolder2 *))a8->lpVtbl->AddRef)(a8);
    this[10] = a9;
    ((void (__fastcall *)(struct IEnumIDList *))a9->lpVtbl->AddRef)(a9);
  }
  return 0LL;
}
