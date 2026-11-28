/*
 * XREFs of ?Invoke@CViewRemotePrintersCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180302DF0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800744F4 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?ParseRelativeNameFromParentIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAUIBindCtx@@PEAPEAU1@@Z @ 0x180304184 (-ParseRelativeNameFromParentIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAUIBindCtx@@PEAPEAU1@@Z.c)
 *     ?_GetFolderFromSelection@CViewRemotePrintersCommand@@AEAAJPEAUIShellItemArray@@PEAPEAUIShellFolder@@@Z @ 0x180307C60 (-_GetFolderFromSelection@CViewRemotePrintersCommand@@AEAAJPEAUIShellItemArray@@PEAPEAUIShellFold.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CViewRemotePrintersCommand::Invoke(
        CViewRemotePrintersCommand *this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  HRESULT FolderFromSelection; // ebx
  const unsigned __int16 *v5; // rdx
  struct IBindCtx *v6; // r8
  struct _ITEMIDLIST_ABSOLUTE *v8; // [rsp+20h] [rbp-30h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-28h] BYREF
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-20h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-18h] BYREF

  punk = 0LL;
  FolderFromSelection = CViewRemotePrintersCommand::_GetFolderFromSelection(this, a2, (struct IShellFolder **)&punk);
  if ( FolderFromSelection >= 0 )
  {
    if ( punk )
    {
      ppidl = 0LL;
      FolderFromSelection = SHGetIDListFromObject(punk, &ppidl);
      if ( FolderFromSelection >= 0 )
      {
        v8 = 0LL;
        FolderFromSelection = ParseRelativeNameFromParentIDList((const struct _ITEMIDLIST_ABSOLUTE *)ppidl, v5, v6, &v8);
        if ( FolderFromSelection >= 0 )
        {
          ppvOut = 0LL;
          FolderFromSelection = IUnknown_QueryService(
                                  *((IUnknown **)this - 1),
                                  (const GUID *const)&SID_STopLevelBrowser,
                                  &GUID_000214e2_0000_0000_c000_000000000046,
                                  &ppvOut);
          if ( FolderFromSelection >= 0 )
            FolderFromSelection = (*(__int64 (__fastcall **)(void *, struct _ITEMIDLIST_ABSOLUTE *, __int64))(*(_QWORD *)ppvOut + 88LL))(
                                    ppvOut,
                                    v8,
                                    1LL);
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppvOut);
        }
        CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v8);
      }
      CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&ppidl);
    }
    else
    {
      FolderFromSelection = -2147467259;
    }
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&punk);
  return (unsigned int)FolderFromSelection;
}
