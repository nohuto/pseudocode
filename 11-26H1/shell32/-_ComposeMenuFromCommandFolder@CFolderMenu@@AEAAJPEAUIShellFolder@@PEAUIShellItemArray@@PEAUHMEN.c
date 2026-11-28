/*
 * XREFs of ?_ComposeMenuFromCommandFolder@CFolderMenu@@AEAAJPEAUIShellFolder@@PEAUIShellItemArray@@PEAUHMENU__@@IIIPEAII@Z @ 0x18046EAE0
 * Callers:
 *     ?QueryContextMenu@CFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18046E260 (-QueryContextMenu@CFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     ?IUnknown_SetSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@@Z @ 0x1800C20EC (-IUnknown_SetSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@@Z.c)
 *     ?SHEnableMenuCheckMarkOrBmp@@YAHPEAUHMENU__@@H@Z @ 0x1801BEEF4 (-SHEnableMenuCheckMarkOrBmp@@YAHPEAUHMENU__@@H@Z.c)
 *     ?_InsertCommandToMenu@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUHMENU__@@IIIPEAIPEAW4CommandMenuFlags@@W4ICONSTATE@1@3@Z @ 0x1802516B8 (-_InsertCommandToMenu@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUHMENU__@@.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_GetRightSideAndTotalCommand@CFolderMenu@@AEAAJPEAUIEnumIDList@@PEAUIShellFolder@@PEAUIShellItemArray@@PEAI3@Z @ 0x18046EF38 (-_GetRightSideAndTotalCommand@CFolderMenu@@AEAAJPEAUIEnumIDList@@PEAUIShellFolder@@PEAUIShellIte.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFolderMenu::_ComposeMenuFromCommandFolder(
        IUnknown *this,
        struct IShellFolder *a2,
        struct IShellItemArray *a3,
        HMENU a4,
        unsigned int a5,
        unsigned int a6,
        unsigned int a7,
        unsigned int *a8,
        unsigned int a9)
{
  unsigned int v10; // edi
  IUnknown **v12; // rbx
  struct IShellFolderVtbl *lpVtbl; // rax
  HRESULT (__stdcall *EnumObjects)(IShellFolder *, HWND, SHCONTF, IEnumIDList **); // rax
  int v15; // r14d
  unsigned int v16; // r12d
  int v17; // esi
  unsigned int v18; // r13d
  struct IShellItemArray *v19; // r12
  struct IShellFolderVtbl *v20; // rax
  HRESULT (__stdcall *BindToObject)(IShellFolder *, LPCITEMIDLIST, IBindCtx *, const IID *const, void **); // rax
  char v22; // bl
  bool v23; // cf
  unsigned int v24; // eax
  char v25; // bl
  unsigned int v26; // ebx
  IUnknown *v27; // rdi
  IUnknown *v28; // rdx
  unsigned int v30; // [rsp+60h] [rbp-61h] BYREF
  unsigned int v31; // [rsp+64h] [rbp-5Dh] BYREF
  int v32; // [rsp+68h] [rbp-59h] BYREF
  struct IShellItemArray *v33; // [rsp+70h] [rbp-51h]
  HMENU v34; // [rsp+78h] [rbp-49h]
  unsigned int *v35; // [rsp+80h] [rbp-41h]
  IUnknown *v36; // [rsp+88h] [rbp-39h] BYREF
  IUnknown *punk; // [rsp+90h] [rbp-31h] BYREF
  LPITEMIDLIST pidl; // [rsp+98h] [rbp-29h] BYREF
  IUnknown **v39; // [rsp+A0h] [rbp-21h] BYREF
  unsigned int v40; // [rsp+A8h] [rbp-19h] BYREF

  v35 = a8;
  v10 = 0;
  v31 = a7;
  v12 = (IUnknown **)this;
  lpVtbl = a2->lpVtbl;
  v34 = a4;
  v33 = a3;
  v39 = (IUnknown **)this;
  EnumObjects = lpVtbl->EnumObjects;
  punk = 0LL;
  v15 = ((__int64 (__fastcall *)(struct IShellFolder *, _QWORD, __int64, IUnknown **))EnumObjects)(a2, 0LL, 96LL, &punk);
  if ( !v15 )
  {
    v16 = a9;
    IUnknown_SetSite(punk, v12[1]);
    v40 = 0;
    v30 = 0;
    CFolderMenu::_GetRightSideAndTotalCommand((CFolderMenu *)v12, (struct IEnumIDList *)punk, a2, a3, &v40, &v30);
    if ( a9 > v40 )
      v10 = a9 - v40;
    v17 = 0;
    v18 = 0;
    pidl = 0LL;
    if ( v10 )
    {
      v19 = v33;
      do
      {
        if ( v15 )
          break;
        v15 = ((__int64 (__fastcall *)(IUnknown *, __int64, LPITEMIDLIST *, _QWORD))punk->lpVtbl[1].QueryInterface)(
                punk,
                1LL,
                &pidl,
                0LL);
        if ( v15 >= 0 )
        {
          v20 = a2->lpVtbl;
          v40 = 0;
          BindToObject = v20->BindToObject;
          v36 = 0LL;
          if ( ((int (__fastcall *)(struct IShellFolder *, LPITEMIDLIST, _QWORD, GUID *, IUnknown **))BindToObject)(
                 a2,
                 pidl,
                 0LL,
                 &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
                 &v36) >= 0 )
          {
            IUnknown_SetSite(v36, v12[1]);
            IUnknown_SetSelection(v36, v19);
            ((void (__fastcall *)(IUnknown *, struct IShellItemArray *, _QWORD, unsigned int *))v36->lpVtbl[2].AddRef)(
              v36,
              v19,
              0LL,
              &v40);
            IUnknown_SetSite(v36, 0LL);
            ((void (__fastcall *)(IUnknown *))v36->lpVtbl->Release)(v36);
          }
          v22 = v40;
          ILFree(pidl);
          v23 = (v22 & 2) != 0;
          v12 = v39;
          if ( v23 )
            ++v17;
          v24 = v18 + 1;
          if ( v23 )
            v24 = v18;
          v18 = v24;
        }
      }
      while ( v18 < v10 );
      v16 = a9;
    }
    v25 = 0;
    v32 = 0;
    v40 = 0;
    if ( v17 + v16 < v30 )
    {
      v26 = a7;
      v27 = (IUnknown *)v39;
      do
      {
        if ( v26 > a6
          || ((unsigned int (__fastcall *)(IUnknown *, __int64, LPITEMIDLIST *))punk->lpVtbl[1].QueryInterface)(
               punk,
               1LL,
               &pidl) )
        {
          break;
        }
        v28 = (IUnknown *)v27[1].lpVtbl;
        LODWORD(v36) = v17++;
        v39 = 0LL;
        IUnknown_SetSite((IUnknown *)a2, v28);
        v15 = ((__int64 (__fastcall *)(struct IShellFolder *, LPITEMIDLIST, _QWORD, GUID *, IUnknown ***))a2->lpVtbl->BindToObject)(
                a2,
                pidl,
                0LL,
                &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
                &v39);
        IUnknown_SetSite((IUnknown *)a2, 0LL);
        if ( v15 >= 0 )
        {
          CFolderMenu::_InsertCommandToMenu(
            (unsigned __int64)v27,
            (IUnknown *)v39,
            v33,
            v34,
            a5,
            a6,
            v26,
            &v32,
            (int *)&v40,
            HIDWORD(v27[13].lpVtbl) == 0,
            &v31);
          ((void (__fastcall *)(IUnknown **))(*v39)[2].lpVtbl)(v39);
          v26 = v31;
        }
        ILFree(pidl);
      }
      while ( v16 + (_DWORD)v36 + 1 < v30 );
      a7 = v26;
      v25 = v40;
    }
    IUnknown_SetSite(punk, 0LL);
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    if ( (v25 & 4) != 0 )
      SHEnableMenuCheckMarkOrBmp(v34);
  }
  *v35 = a7;
  return (unsigned int)v15;
}
