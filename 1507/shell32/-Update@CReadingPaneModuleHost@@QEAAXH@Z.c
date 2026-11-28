/*
 * XREFs of ?Update@CReadingPaneModuleHost@@QEAAXH@Z @ 0x18002C368
 * Callers:
 *     ?ModuleHostWndProc@CReadingPaneModuleHost@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18001C5D0 (-ModuleHostWndProc@CReadingPaneModuleHost@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?Notify@CReadingPaneModuleInner@@UEAAJPEBG@Z @ 0x1800238B0 (-Notify@CReadingPaneModuleInner@@UEAAJPEBG@Z.c)
 *     ?LayoutInitialized@CReadingPaneModuleInner@@UEAAJXZ @ 0x180023B70 (-LayoutInitialized@CReadingPaneModuleInner@@UEAAJXZ.c)
 *     ?OnContentsChanged@CReadingPaneModuleInner@@UEAAJXZ @ 0x180023EE0 (-OnContentsChanged@CReadingPaneModuleInner@@UEAAJXZ.c)
 *     ?OnSelectedItemChanged@CReadingPaneModuleInner@@UEAAJXZ @ 0x1803DD930 (-OnSelectedItemChanged@CReadingPaneModuleInner@@UEAAJXZ.c)
 *     ?OnSelectionChanged@CReadingPaneModuleInner@@UEAAJXZ @ 0x1803DD970 (-OnSelectionChanged@CReadingPaneModuleInner@@UEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIPropertyBag@@@ATL@@QEAA@XZ @ 0x1800647D4 (--1-$CComPtr@UIPropertyBag@@@ATL@@QEAA@XZ.c)
 *     ?Items@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180081C10 (-Items@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x180094670 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     SHPropertyBag_ReadBOOLDef @ 0x1800BBA80 (SHPropertyBag_ReadBOOLDef.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     IUnknown_GetCurrentBrowserProgressSession @ 0x18010EA00 (IUnknown_GetCurrentBrowserProgressSession.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_QueueUpdateWorkItem@CReadingPaneModuleHost@@AEAAJAEBUREADINGPANEHOST_UPDATE_PARAMS@@@Z @ 0x1803DDEDC (-_QueueUpdateWorkItem@CReadingPaneModuleHost@@AEAAJAEBUREADINGPANEHOST_UPDATE_PARAMS@@@Z.c)
 *     ?_UnloadCurrentPreviewer@CReadingPaneModuleHost@@AEAAXPEAUIPropertyBag@@@Z @ 0x1803DE0FC (-_UnloadCurrentPreviewer@CReadingPaneModuleHost@@AEAAXPEAUIPropertyBag@@@Z.c)
 */

void __fastcall CReadingPaneModuleHost::Update(CReadingPaneModuleHost *this, int a2)
{
  IUnknown *v4; // rcx
  BOOL v5; // r14d
  HWND v6; // rax
  IUnknown *v7; // rcx
  int (*v8)(CDefView *__hidden, unsigned int, const struct _GUID *, void **); // rsi
  int v9; // eax
  __int64 v10; // rsi
  _DWORD v11[2]; // [rsp+20h] [rbp-50h] BYREF
  CReadingPaneModuleHost *v12; // [rsp+28h] [rbp-48h]
  void *v13; // [rsp+30h] [rbp-40h]
  void *v14; // [rsp+38h] [rbp-38h]
  int v15; // [rsp+40h] [rbp-30h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-28h] BYREF
  void *v17; // [rsp+50h] [rbp-20h] BYREF
  CDefView *v18; // [rsp+58h] [rbp-18h] BYREF
  BOOL value; // [rsp+60h] [rbp-10h] BYREF

  if ( *((_QWORD *)this + 39) && !(unsigned int)SHWindowsPolicy(&POLID_NoReadingPane) && !*((_DWORD *)this + 82) )
  {
    v4 = (IUnknown *)*((_QWORD *)this + 42);
    v5 = 0;
    *((_DWORD *)this + 82) = 1;
    ppvOut = 0LL;
    if ( IUnknown_QueryService(
           v4,
           (const GUID *const)&SID_PerBrowserPropertyBag,
           &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
           &ppvOut) < 0 )
      goto LABEL_17;
    if ( !a2 && PSPropertyBag_ReadBOOL((IPropertyBag *)ppvOut, L"ReadingPaneSizer_Visible", &value) >= 0 && !value )
    {
      v6 = (HWND)(*(__int64 (__fastcall **)(CReadingPaneModuleHost *))(*(_QWORD *)this + 360LL))(this);
      ShowWindow(v6, 0);
    }
    v7 = (IUnknown *)*((_QWORD *)this + 42);
    v18 = 0LL;
    if ( IUnknown_QueryService(v7, &IID_IFolderView, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, (void **)&v18) >= 0 )
    {
      v17 = 0LL;
      v8 = *(int (**)(CDefView *__hidden, unsigned int, const struct _GUID *, void **))(*(_QWORD *)v18 + 64LL);
      if ( v8 == CDefView::Items )
        v9 = CDefView::Items(v18, 1u, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v17);
      else
        v9 = ((__int64 (__fastcall *)(CDefView *, __int64, GUID *, void **))v8)(
               v18,
               1LL,
               &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
               &v17);
      if ( v9 >= 0 )
      {
        v10 = *((_QWORD *)this + 44);
        if ( v10 )
        {
          (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v10 + 32LL))(*((_QWORD *)this + 44), 0LL);
          ATL::AtlComPtrAssign((struct IUnknown **)this + 44, 0LL);
        }
        IUnknown_GetCurrentBrowserProgressSession(*((_QWORD *)this + 42), &v15);
        v11[0] = v15;
        v13 = ppvOut;
        v14 = v17;
        v11[1] = a2;
        v12 = this;
        v5 = CReadingPaneModuleHost::_QueueUpdateWorkItem(this, (const struct READINGPANEHOST_UPDATE_PARAMS *)v11) >= 0;
      }
      else
      {
        SHPropertyBag_ReadBOOLDef(ppvOut, L"PreviewHandlerRunning", &v15, 0LL);
        if ( v15 )
          CReadingPaneModuleHost::_UnloadCurrentPreviewer(this, (struct IPropertyBag *)ppvOut);
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v17);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v18);
    if ( !v5 )
LABEL_17:
      *((_DWORD *)this + 82) = 0;
    ATL::CComPtr<IPropertyBag>::~CComPtr<IPropertyBag>(&ppvOut);
  }
}
