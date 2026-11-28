/*
 * XREFs of ?CreateViewObject@CResultsFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180447840
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateShellFolderView @ 0x180044D70 (SHCreateShellFolderView.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     SHCreateDefaultContextMenu @ 0x180081580 (SHCreateDefaultContextMenu.c)
 *     __ @ 0x1800B8840 (__.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??0CResultsFolderViewCB@@QEAA@PEAVCResultsFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180446ABC (--0CResultsFolderViewCB@@QEAA@PEAVCResultsFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ??0CResultsMenuCB@@QEAA@XZ @ 0x180446B4C (--0CResultsMenuCB@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CResultsFolder::CreateViewObject(unsigned __int64 this, HWND a2, struct _GUID *a3, void **a4)
{
  _QWORD *v8; // rcx
  HRESULT v9; // ebx
  CResultsFolderViewCB *v10; // rax
  IShellFolderViewCB *v11; // rsi
  __int64 v12; // rcx
  _QWORD *v13; // rcx
  CResultsMenuCB *v14; // rax
  IContextMenuCB *v15; // rax
  SFV_CREATE pcsfv; // [rsp+20h] [rbp-69h] BYREF
  DEFCONTEXTMENU pdcm; // [rsp+40h] [rbp-49h] BYREF
  IShellView *ppsv; // [rsp+90h] [rbp+7h] BYREF
  __int128 v20; // [rsp+98h] [rbp+Fh] BYREF

  *a4 = 0LL;
  if ( _(a3, &IID_IShellView) )
  {
    v9 = -2147467259;
    if ( !*(_QWORD *)(this + 136) )
    {
      *(_QWORD *)&pcsfv.cbSize = 32LL;
      pcsfv.psvOuter = 0LL;
      v10 = (CResultsFolderViewCB *)operator new(0x60uLL);
      *(_QWORD *)&v20 = v10;
      if ( v10 )
        v11 = (IShellFolderViewCB *)CResultsFolderViewCB::CResultsFolderViewCB(
                                      v10,
                                      (struct CResultsFolder *)(this - 32),
                                      *(const struct _ITEMIDLIST_ABSOLUTE **)(this + 72));
      else
        v11 = 0LL;
      pcsfv.psfvcb = v11;
      if ( v11 )
      {
        pcsfv.pshf = (IShellFolder *)(this & -(__int64)(this != 32));
        ppsv = 0LL;
        v9 = SHCreateShellFolderView(&pcsfv, &ppsv);
        if ( v9 >= 0 )
        {
          *(_QWORD *)&v20 = 0LL;
          v9 = ((__int64 (__fastcall *)(IShellView *, GUID *, __int128 *))ppsv->lpVtbl->QueryInterface)(
                 ppsv,
                 &GUID_37a378c0_f82d_11ce_ae65_08002b2e1262,
                 &v20);
          if ( v9 >= 0 )
          {
            v9 = ((__int64 (__fastcall *)(IShellView *, struct _GUID *, void **))ppsv->lpVtbl->QueryInterface)(
                   ppsv,
                   a3,
                   a4);
            v12 = v20;
            if ( v9 >= 0 )
              *(_QWORD *)(this + 136) = v20;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
          }
          ((void (__fastcall *)(IShellView *))ppsv->lpVtbl->Release)(ppsv);
        }
        goto LABEL_13;
      }
      return (unsigned int)-2147024882;
    }
  }
  else
  {
    if ( _(v8, &IID_IContextMenu) )
    {
      v14 = (CResultsMenuCB *)operator new(0x20uLL);
      *(_QWORD *)&v20 = v14;
      if ( v14 )
      {
        v15 = (IContextMenuCB *)CResultsMenuCB::CResultsMenuCB(v14);
        v11 = (IShellFolderViewCB *)v15;
        if ( v15 )
        {
          v20 = 0LL;
          pdcm.hwnd = a2;
          pdcm.pcmcb = v15;
          pdcm.pidlFolder = 0LL;
          pdcm.psf = (IShellFolder *)(this & -(__int64)(this != 32));
          memset(&pdcm.cidl, 0, 24);
          *(_QWORD *)&pdcm.cKeys = 2LL;
          pdcm.aKeys = (const HKEY *)&v20;
          v9 = SHCreateDefaultContextMenu(&pdcm, &GUID_000214e4_0000_0000_c000_000000000046, a4);
LABEL_13:
          ((void (__fastcall *)(IShellFolderViewCB *))v11->lpVtbl[2].MessageSFVCB)(v11);
          return (unsigned int)v9;
        }
      }
      return (unsigned int)-2147024882;
    }
    v9 = -2147467262;
    if ( _(v13, &IID_INewItemAdvisor) )
      return (unsigned int)(***(__int64 (__fastcall ****)(_QWORD, struct _GUID *, void **))(this - 8))(
                             *(_QWORD *)(this - 8),
                             a3,
                             a4);
  }
  return (unsigned int)v9;
}
