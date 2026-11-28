/*
 * XREFs of ?CreateViewObject@CControlPanelFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18037A360
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??$SafeRelease@UIShellFolderViewCB@@@@YAXPEAPEAUIShellFolderViewCB@@@Z @ 0x180061624 (--$SafeRelease@UIShellFolderViewCB@@@@YAXPEAPEAUIShellFolderViewCB@@@Z.c)
 *     ?CreateCommonFrame@@YAJPEAUIShellFolder@@W4tagLAYOUTTYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x180061FA0 (-CreateCommonFrame@@YAJPEAUIShellFolder@@W4tagLAYOUTTYPE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     SHCreateShellFolderView @ 0x180088CC0 (SHCreateShellFolderView.c)
 *     SHCreateDefaultContextMenu @ 0x1800B9130 (SHCreateDefaultContextMenu.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??0CControlPanelViewCallback@@QEAA@PEAVCControlPanelFolder@@@Z @ 0x180379FDC (--0CControlPanelViewCallback@@QEAA@PEAVCControlPanelFolder@@@Z.c)
 */

__int64 __fastcall CControlPanelFolder::CreateViewObject(
        CControlPanelFolder *this,
        HWND a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v5; // rax
  unsigned int v8; // ebx
  CControlPanelViewCallback *v9; // rax
  __int64 v10; // rax
  __int64 v12; // rax
  DEFCONTEXTMENU pdcm; // [rsp+30h] [rbp-49h] BYREF
  SFV_CREATE pcsfv; // [rsp+80h] [rbp+7h] BYREF

  v5 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IShellView.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IShellView.Data1 )
    v5 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IShellView.Data4;
  if ( v5 )
  {
    v10 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IContextMenu.Data1;
    if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IContextMenu.Data1 )
      v10 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IContextMenu.Data4;
    if ( v10 )
    {
      v12 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IFrameLayoutDefinition.Data1;
      if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IFrameLayoutDefinition.Data1 )
        v12 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IFrameLayoutDefinition.Data4;
      if ( v12 )
      {
        *a4 = 0LL;
        return (unsigned int)-2147467262;
      }
      return (unsigned int)CreateCommonFrame(this, 4 - (unsigned int)(*((_DWORD *)this + 22) != 0), a3, a4);
    }
    else
    {
      pdcm.hwnd = a2;
      pdcm.pcmcb = 0LL;
      pdcm.pidlFolder = 0LL;
      pdcm.cidl = 0;
      memset(&pdcm.apidl, 0, 20);
      pdcm.psf = (IShellFolder *)((unsigned __int64)this & -(__int64)(this != (CControlPanelFolder *)32));
      pdcm.aKeys = 0LL;
      return (unsigned int)SHCreateDefaultContextMenu(&pdcm, a3, a4);
    }
  }
  else if ( (unsigned int)SHWindowsPolicy(&POLID_NoControlPanel) )
  {
    ShellMessageBoxW(g_hinst, a2, (LPCWSTR)0x2601, (LPCWSTR)0x2600, 0x10u);
    return (unsigned int)-2147023673;
  }
  else
  {
    pcsfv.cbSize = 32;
    memset(&pcsfv.pshf, 0, 24);
    v9 = (CControlPanelViewCallback *)DirectUI::HAllocAndZero((DirectUI *)0x58);
    if ( v9 )
      pcsfv.psfvcb = (IShellFolderViewCB *)CControlPanelViewCallback::CControlPanelViewCallback(
                                             v9,
                                             (const struct _ITEMIDLIST_ABSOLUTE **)this - 4);
    else
      pcsfv.psfvcb = 0LL;
    (***((void (__fastcall ****)(_QWORD, GUID *, IShellFolder **))this - 1))(
      *((_QWORD *)this - 1),
      &GUID_000214e6_0000_0000_c000_000000000046,
      &pcsfv.pshf);
    v8 = SHCreateShellFolderView(&pcsfv, (IShellView **)a4);
    SafeRelease<IUpdatableItemSet>((__int64 *)&pcsfv.pshf);
    SafeRelease<IShellFolderViewCB>((CBaseShellFolderViewCB **)&pcsfv.psfvcb);
  }
  return v8;
}
