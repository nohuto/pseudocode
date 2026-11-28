/*
 * XREFs of ?_FetchProperties_Old@CStatusBarModuleInner@@AEAAX_N@Z @ 0x180240704
 * Callers:
 *     ?OnContentsChanged@CStatusBarModuleInner@@UEAAJXZ @ 0x180062070 (-OnContentsChanged@CStatusBarModuleInner@@UEAAJXZ.c)
 *     ?_UpdateVisibility@CStatusBarModuleInner@@AEAAXH@Z @ 0x180167218 (-_UpdateVisibility@CStatusBarModuleInner@@AEAAXH@Z.c)
 *     ?OnSelectedItemChanged@CStatusBarModuleInner@@UEAAJXZ @ 0x1801C64C0 (-OnSelectedItemChanged@CStatusBarModuleInner@@UEAAJXZ.c)
 *     ?OnFolderChanged@CStatusBarModuleInner@@UEAAJXZ @ 0x180239D10 (-OnFolderChanged@CStatusBarModuleInner@@UEAAJXZ.c)
 *     ?s_HideLastSyncedProperty@CStatusBarModuleInner@@CAXPEAUGMA_ACTIONINFO@@@Z @ 0x1803BC4D0 (-s_HideLastSyncedProperty@CStatusBarModuleInner@@CAXPEAUGMA_ACTIONINFO@@@Z.c)
 * Callees:
 *     ?Release@?$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ @ 0x180047938 (-Release@-$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800C60DC (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ?_GetShellItemArrayView@CStatusBarModuleInner@@AEAAJPEAUIFolderView@@PEAPEAUIShellItemArray@@PEAI@Z @ 0x1801760A8 (-_GetShellItemArrayView@CStatusBarModuleInner@@AEAAJPEAUIFolderView@@PEAPEAUIShellItemArray@@PEA.c)
 *     ?_GetShellItemArraySelected@CStatusBarModuleInner@@AEAAJPEAUIFolderView@@PEAPEAUIShellItemArray@@PEAI@Z @ 0x18017C578 (-_GetShellItemArraySelected@CStatusBarModuleInner@@AEAAJPEAUIFolderView@@PEAPEAUIShellItemArray@.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_StartGetPropertiesWorkItem_Old@CStatusBarModuleInner@@AEAAJ_N@Z @ 0x1803BC2C8 (-_StartGetPropertiesWorkItem_Old@CStatusBarModuleInner@@AEAAJ_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CStatusBarModuleInner::_FetchProperties_Old(CStatusBarModuleInner *this, bool a2)
{
  CStatusBarModuleInner *v4; // rcx
  CStatusBarModuleInner *v5; // rcx
  unsigned int v6; // [rsp+20h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-20h] BYREF
  struct IUnknown *v8; // [rsp+30h] [rbp-18h] BYREF

  if ( *((_QWORD *)this + 42) )
  {
    DeleteHandle();
    *((_QWORD *)this + 42) = 0LL;
  }
  if ( DirectUI::Element::GetVisible(this) )
  {
    ppvOut = 0LL;
    if ( IUnknown_QueryService(
           *((IUnknown **)this + 27),
           &IID_IFolderView,
           &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
           &ppvOut) >= 0 )
    {
      v8 = 0LL;
      v6 = 0;
      if ( (int)CStatusBarModuleInner::_GetShellItemArrayView(
                  v4,
                  (struct IFolderView *)ppvOut,
                  (struct IShellItemArray **)&v8,
                  &v6) >= 0 )
      {
        ATL::AtlComPtrAssign((struct IUnknown **)this + 33, v8);
        *((_DWORD *)this + 68) = v6;
        ATL::CComPtr<ITipAutoCompleteClient>::Release((_QWORD *)this + 35);
        CStatusBarModuleInner::_GetShellItemArraySelected(
          v5,
          (struct IFolderView *)ppvOut,
          (struct IShellItemArray **)this + 35,
          (unsigned int *)this + 72);
        CStatusBarModuleInner::_StartGetPropertiesWorkItem_Old(this, a2);
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v8);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppvOut);
  }
}
