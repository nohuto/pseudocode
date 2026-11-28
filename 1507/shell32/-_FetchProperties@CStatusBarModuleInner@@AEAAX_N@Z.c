/*
 * XREFs of ?_FetchProperties@CStatusBarModuleInner@@AEAAX_N@Z @ 0x1800225AC
 * Callers:
 *     ?_UpdateVisibility@CStatusBarModuleInner@@AEAAXH@Z @ 0x180022174 (-_UpdateVisibility@CStatusBarModuleInner@@AEAAXH@Z.c)
 *     ?OnSelectedItemChanged@CStatusBarModuleInner@@UEAAJXZ @ 0x1800231B0 (-OnSelectedItemChanged@CStatusBarModuleInner@@UEAAJXZ.c)
 *     ?s_HideLastSyncedProperty@CStatusBarModuleInner@@CAXPEAUGMA_ACTIONINFO@@@Z @ 0x1803E7DD0 (-s_HideLastSyncedProperty@CStatusBarModuleInner@@CAXPEAUGMA_ACTIONINFO@@@Z.c)
 * Callees:
 *     ??1WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x18001FE78 (--1WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?_GetShellItemArraySelected@CStatusBarModuleInner@@AEAAJPEAUIFolderView@@PEAPEAUIShellItemArray@@PEAI@Z @ 0x180021F90 (-_GetShellItemArraySelected@CStatusBarModuleInner@@AEAAJPEAUIFolderView@@PEAPEAUIShellItemArray@.c)
 *     ?_StartGetPropertiesWorkItem@CStatusBarModuleInner@@AEAAJ_N@Z @ 0x18002202C (-_StartGetPropertiesWorkItem@CStatusBarModuleInner@@AEAAJ_N@Z.c)
 *     ?_GetShellItemArrayView@CStatusBarModuleInner@@AEAAJPEAUIFolderView@@PEAPEAUIShellItemArray@@PEAI@Z @ 0x1800224E4 (-_GetShellItemArrayView@CStatusBarModuleInner@@AEAAJPEAUIFolderView@@PEAPEAUIShellItemArray@@PEA.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x180094670 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall CStatusBarModuleInner::_FetchProperties(CStatusBarModuleInner *this, bool a2)
{
  IUnknown *v4; // rcx
  CStatusBarModuleInner *v5; // rcx
  CStatusBarModuleInner *v6; // rcx
  unsigned int v7; // [rsp+20h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-20h] BYREF
  struct IShellItemArray *v9; // [rsp+30h] [rbp-18h] BYREF

  if ( *((_QWORD *)this + 41) )
  {
    DeleteHandle();
    *((_QWORD *)this + 41) = 0LL;
  }
  if ( DirectUI::Element::GetVisible(this) )
  {
    v4 = (IUnknown *)*((_QWORD *)this + 26);
    ppvOut = 0LL;
    if ( IUnknown_QueryService(v4, &IID_IFolderView, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &ppvOut) >= 0 )
    {
      v9 = 0LL;
      if ( (int)CStatusBarModuleInner::_GetShellItemArrayView(v5, (struct IFolderView *)ppvOut, &v9, &v7) >= 0 )
      {
        ATL::AtlComPtrAssign((struct IUnknown **)this + 32, (struct IUnknown *)v9);
        *((_DWORD *)this + 66) = v7;
        Microsoft::WRL::WeakRef::~WeakRef((CStatusBarModuleInner *)((char *)this + 272));
        CStatusBarModuleInner::_GetShellItemArraySelected(
          v6,
          (struct IFolderView *)ppvOut,
          (struct IShellItemArray **)this + 34,
          (unsigned int *)this + 70);
        CStatusBarModuleInner::_StartGetPropertiesWorkItem(this, a2);
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v9);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&ppvOut);
  }
}
