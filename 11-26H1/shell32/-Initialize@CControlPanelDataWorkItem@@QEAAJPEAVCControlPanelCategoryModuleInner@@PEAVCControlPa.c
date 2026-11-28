/*
 * XREFs of ?Initialize@CControlPanelDataWorkItem@@QEAAJPEAVCControlPanelCategoryModuleInner@@PEAVCControlPanelAppletList@@PEAVCControlPanelCategoryList@@PEAVCControlPanelTasks@@_NPEAUIUnknown@@PEAUIShellFolder2@@PEAUIEnumIDList@@@Z @ 0x1803A3A7C
 * Callers:
 *     ?LayoutInitialized@CControlPanelCategoryModuleInner@@UEAAJXZ @ 0x1803A3BA0 (-LayoutInitialized@CControlPanelCategoryModuleInner@@UEAAJXZ.c)
 *     ?OnItemsLoaded@CControlPanelCategoryModuleInner@@QEAAX_NPEAUIShellFolder2@@PEAUIEnumIDList@@@Z @ 0x1803A4950 (-OnItemsLoaded@CControlPanelCategoryModuleInner@@QEAAX_NPEAUIShellFolder2@@PEAUIEnumIDList@@@Z.c)
 * Callees:
 *     ?IUnknown_GetCurrentBrowserProgressSession@@YAJPEAUIUnknown@@PEAK@Z @ 0x1800E3F54 (-IUnknown_GetCurrentBrowserProgressSession@@YAJPEAUIUnknown@@PEAK@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CControlPanelDataWorkItem::Initialize(
        CControlPanelDataWorkItem *this,
        struct CControlPanelCategoryModuleInner *a2,
        struct CControlPanelAppletList *a3,
        struct CControlPanelCategoryList *a4,
        struct CControlPanelTasks *a5,
        bool a6,
        IUnknown *punk,
        struct IShellFolder2 *a8,
        struct IEnumIDList *a9)
{
  IUnknown_QueryService(punk, &IID_ITrackEvents, &GUID_f002a70d_e74b_4721_9243_5704338cfc2f, (void **)this + 16);
  IUnknown_GetCurrentBrowserProgressSession(punk, (unsigned int *)this + 30);
  *((_QWORD *)this + 8) = a2;
  *((_QWORD *)this + 12) = a3;
  _InterlockedIncrement((volatile signed __int32 *)a3 + 2);
  *((_QWORD *)this + 13) = a4;
  _InterlockedIncrement((volatile signed __int32 *)a4 + 2);
  *((_QWORD *)this + 14) = a5;
  _InterlockedIncrement((volatile signed __int32 *)a5 + 31);
  *((_BYTE *)this + 90) = a6;
  if ( a8 )
  {
    *((_BYTE *)this + 88) = 1;
    *((_QWORD *)this + 9) = a8;
    ((void (__fastcall *)(struct IShellFolder2 *))a8->lpVtbl->AddRef)(a8);
    *((_QWORD *)this + 10) = a9;
    ((void (__fastcall *)(struct IEnumIDList *))a9->lpVtbl->AddRef)(a9);
  }
  return 0LL;
}
