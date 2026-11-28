/*
 * XREFs of ?_UpdateViewButtons@CStatusBarModuleInner@@AEAAXXZ @ 0x180021BD0
 * Callers:
 *     ?LayoutInitialized@CStatusBarModuleInner@@UEAAJXZ @ 0x180021BA0 (-LayoutInitialized@CStatusBarModuleInner@@UEAAJXZ.c)
 *     ?Notify@CStatusBarModuleInner@@UEAAJPEBG@Z @ 0x1800231D0 (-Notify@CStatusBarModuleInner@@UEAAJPEBG@Z.c)
 *     ?_SetViewMode@CStatusBarModuleInner@@AEAAXW4FOLDERVIEWMODE@@H@Z @ 0x1803E7D0C (-_SetViewMode@CStatusBarModuleInner@@AEAAXW4FOLDERVIEWMODE@@H@Z.c)
 * Callees:
 *     ?_UpdateRadioButton@CStatusBarModuleInner@@AEAAXPEAVElement@DirectUI@@H@Z @ 0x180021CF0 (-_UpdateRadioButton@CStatusBarModuleInner@@AEAAXPEAVElement@DirectUI@@H@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall CStatusBarModuleInner::_UpdateViewButtons(CStatusBarModuleInner *this)
{
  __int64 v2; // rdx
  int v3; // ebx
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rax
  CStatusBarModuleInner *v6; // rcx
  __int64 v7; // rdx
  int v8; // ebx
  unsigned __int16 v9; // ax
  struct DirectUI::Element *v10; // rax
  CStatusBarModuleInner *v11; // rcx
  int v12; // [rsp+20h] [rbp-28h] BYREF
  int v13; // [rsp+24h] [rbp-24h] BYREF
  void *v14; // [rsp+28h] [rbp-20h] BYREF

  v14 = 0LL;
  if ( IUnknown_QueryService(
         *((IUnknown **)this + 26),
         &IID_IFolderView,
         &GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
         &v14) >= 0
    && (*(int (__fastcall **)(void *, int *, int *))(*(_QWORD *)v14 + 288LL))(v14, &v12, &v13) >= 0 )
  {
    v3 = 0;
    *((_BYTE *)this + 321) = 1;
    if ( v12 == 4 )
      v3 = 8;
    v4 = StrToID(L"ViewMode_Details", v2);
    Descendent = DirectUI::Element::FindDescendent(this, v4);
    CStatusBarModuleInner::_UpdateRadioButton(v6, Descendent, v3);
    v8 = 0;
    if ( ((v12 - 1) & 0xFFFFFFFB) == 0 && v13 == 96 )
      v8 = 8;
    v9 = StrToID(L"ViewMode_LargeIcons", v7);
    v10 = DirectUI::Element::FindDescendent(this, v9);
    CStatusBarModuleInner::_UpdateRadioButton(v11, v10, v8);
    *((_BYTE *)this + 321) = 0;
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v14);
}
