/*
 * XREFs of ?CreateViewObject@CControlPanelCategoryFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180175250
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     SHCreateShellFolderView @ 0x180044D70 (SHCreateShellFolderView.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     SHCreateDefaultContextMenu @ 0x180081580 (SHCreateDefaultContextMenu.c)
 *     ?CreateCommonFrame@@YAJPEAUIShellFolder@@W4tagLAYOUTTYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x18014BC04 (-CreateCommonFrame@@YAJPEAUIShellFolder@@W4tagLAYOUTTYPE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??0CControlPanelCategoryViewCallback@@QEAA@PEAVCControlPanelCategoryFolder@@@Z @ 0x1803FF374 (--0CControlPanelCategoryViewCallback@@QEAA@PEAVCControlPanelCategoryFolder@@@Z.c)
 */

__int64 __fastcall CControlPanelCategoryFolder::CreateViewObject(IShellFolder *this, HWND hWnd, IID *riid, void **ppv)
{
  __int64 v5; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  unsigned int v10; // ebx
  CControlPanelCategoryViewCallback *v12; // rax
  DEFCONTEXTMENU pdcm; // [rsp+30h] [rbp-49h] BYREF
  CControlPanelCategoryViewCallback *v15; // [rsp+80h] [rbp+7h]
  SFV_CREATE ppva; // [rsp+88h] [rbp+Fh] BYREF

  v5 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IShellView.Data1;
  if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IShellView.Data1 )
    v5 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IShellView.Data4;
  if ( v5 )
  {
    v8 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IContextMenu.Data1;
    if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IContextMenu.Data1 )
      v8 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IContextMenu.Data4;
    if ( v8 )
    {
      v9 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IFrameLayoutDefinition.Data1;
      if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IFrameLayoutDefinition.Data1 )
        v9 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IFrameLayoutDefinition.Data4;
      if ( v9 )
      {
        *ppv = 0LL;
        return (unsigned int)-2147467262;
      }
      return (unsigned int)CreateCommonFrame((__int64)this, 4u, (__int64)riid, ppv);
    }
    else
    {
      pdcm.hwnd = hWnd;
      pdcm.pcmcb = 0LL;
      pdcm.pidlFolder = 0LL;
      pdcm.psf = this;
      memset(&pdcm.cidl, 0, 40);
      return (unsigned int)SHCreateDefaultContextMenu(&pdcm, riid, ppv);
    }
  }
  if ( (unsigned int)SHWindowsPolicy(&POLID_NoControlPanel) )
  {
    ShellMessageBoxW(g_hinst, hWnd, (LPCWSTR)0x2601, (LPCWSTR)0x2600, 0x10u);
    return (unsigned int)-2147023673;
  }
  else
  {
    memset(&ppva, 0, sizeof(ppva));
    ppva.cbSize = 32;
    v12 = (CControlPanelCategoryViewCallback *)operator new(0x60uLL);
    v15 = v12;
    if ( v12 )
      v12 = CControlPanelCategoryViewCallback::CControlPanelCategoryViewCallback(
              v12,
              (struct CControlPanelCategoryFolder *)this);
    ppva.psfvcb = (IShellFolderViewCB *)v12;
    QISearch(this, &stru_1805F0140, &GUID_000214e6_0000_0000_c000_000000000046, (void **)&ppva.pshf);
    v10 = SHCreateShellFolderView(&ppva, (IShellView **)ppv);
    SafeRelease<IUpdatableItemSet>((__int64 *)&ppva.pshf);
    SafeRelease<IUpdatableItemSet>((__int64 *)&ppva.psfvcb);
  }
  return v10;
}
