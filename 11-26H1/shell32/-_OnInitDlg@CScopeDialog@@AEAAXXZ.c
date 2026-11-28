/*
 * XREFs of ?_OnInitDlg@CScopeDialog@@AEAAXXZ @ 0x180452BC8
 * Callers:
 *     ?_DlgProc@CScopeDialog@@AEAAHI_K_J@Z @ 0x180451264 (-_DlgProc@CScopeDialog@@AEAAHI_K_J@Z.c)
 * Callees:
 *     ImageList_Create @ 0x18007674C (ImageList_Create.c)
 *     ImageList_Destroy @ 0x180078F98 (ImageList_Destroy.c)
 *     SetWindowSubclass @ 0x1800BD81C (SetWindowSubclass.c)
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x180195D1C (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     Mirror_IsProcessRTL @ 0x180235F38 (Mirror_IsProcessRTL.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_ApplyCurrentScope@CScopeDialog@@AEAAJXZ @ 0x180450BA4 (-_ApplyCurrentScope@CScopeDialog@@AEAAJXZ.c)
 *     ?_ApplyUIInfo@CScopeDialog@@AEAAXXZ @ 0x180450CD4 (-_ApplyUIInfo@CScopeDialog@@AEAAXXZ.c)
 *     ?_InitExplorerBrowser@CScopeDialog@@AEAAJXZ @ 0x180451D60 (-_InitExplorerBrowser@CScopeDialog@@AEAAJXZ.c)
 *     ?_InitTree@CScopeDialog@@AEAAJXZ @ 0x1804520DC (-_InitTree@CScopeDialog@@AEAAJXZ.c)
 *     ?_LoadActionStrings@CScopeDialog@@AEAAJXZ @ 0x18045267C (-_LoadActionStrings@CScopeDialog@@AEAAJXZ.c)
 *     CreateMappedBitmap @ 0x18057B328 (CreateMappedBitmap.c)
 *     ImageList_AddMasked @ 0x18057B4B8 (ImageList_AddMasked.c)
 *     ImageList_SetBkColor @ 0x18057B590 (ImageList_SetBkColor.c)
 */

void __fastcall CScopeDialog::_OnInitDlg(CScopeDialog *this)
{
  HDPA *v2; // rcx
  int ActionStrings; // eax
  HWND v4; // rcx
  const WCHAR *v5; // rdx
  WPARAM v6; // rdi
  HWND DlgItem; // rax
  HWND v8; // rax
  HWND v9; // rax
  bool v10; // zf
  HWND v11; // rbp
  HWND v12; // rax
  COLORREF SysColor; // r15d
  struct _IMAGELIST *v14; // rax
  COLORREF v15; // edx
  HINSTANCE v16; // rcx
  LPCOLORMAP v17; // r9
  HBITMAP MappedBitmap; // rax
  HBITMAP v19; // rsi
  int v20; // r14d
  int cGrow; // [rsp+20h] [rbp-C8h]
  WCHAR Buffer[56]; // [rsp+30h] [rbp-B8h] BYREF

  v2 = (HDPA *)((char *)this + 160);
  if ( !*v2 && !CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(v2, 5) )
  {
    ActionStrings = -2147024882;
LABEL_4:
    v4 = (HWND)*((_QWORD *)this + 6);
    *((_DWORD *)this + 42) = ActionStrings;
    DestroyWindow(v4);
    return;
  }
  ActionStrings = CScopeDialog::_LoadActionStrings(this);
  if ( ActionStrings < 0 )
    goto LABEL_4;
  v5 = (const WCHAR *)*((_QWORD *)this + 12);
  if ( v5 )
    SetWindowTextW(*((HWND *)this + 6), v5);
  v6 = 1LL;
  DlgItem = GetDlgItem(*((HWND *)this + 6), 1);
  EnableWindow(DlgItem, 0);
  v8 = GetDlgItem(*((HWND *)this + 6), 265);
  EnableWindow(v8, 0);
  v9 = GetDlgItem(*((HWND *)this + 6), 264);
  EnableWindow(v9, 0);
  ActionStrings = CScopeDialog::_InitExplorerBrowser(this);
  if ( ActionStrings < 0 )
    goto LABEL_4;
  ActionStrings = CScopeDialog::_InitTree(this);
  if ( ActionStrings < 0 )
    goto LABEL_4;
  ActionStrings = CScopeDialog::_ApplyCurrentScope((HWND *)this);
  if ( ActionStrings < 0 )
    goto LABEL_4;
  v10 = (*((_BYTE *)this + 88) & 0x20) == 0;
  *((_DWORD *)this + 28) = 0;
  if ( v10 )
  {
    v11 = GetDlgItem(*((HWND *)this + 6), 260);
    ActionStrings = SHAutoComplete(v11, 0x28u);
    if ( ActionStrings < 0 )
      goto LABEL_4;
    SetWindowSubclass(v11, CScopeDialog::s_EditWndProc, 0x14uLL, *((_QWORD *)this + 6));
    SendMessageW(v11, 0xC5u, 0LL, 260LL);
    v12 = GetDlgItem(*((HWND *)this + 6), 259);
    EnableWindow(v12, 0);
    LoadStringW(g_hinst, 0x8053u, Buffer, 50);
    SendMessageW(v11, 0x1501u, 0LL, (LPARAM)Buffer);
    SendMessageW(v11, 0xC5u, 0x104uLL, 0LL);
    SysColor = GetSysColor(1);
    v14 = ImageList_Create(13, 13, 0x21u, 1, 0);
    *((_QWORD *)this + 22) = v14;
    if ( v14 )
    {
      ImageList_SetBkColor(v14, v15);
      MappedBitmap = CreateMappedBitmap(v16, 650LL, 4u, v17, cGrow);
      v19 = MappedBitmap;
      if ( !MappedBitmap )
        goto LABEL_22;
      v20 = 0;
      if ( ImageList_AddMasked(*((HIMAGELIST *)this + 22), MappedBitmap, SysColor) != -1 )
      {
        v20 = 1;
        if ( (unsigned int)Mirror_IsProcessRTL() || (GetWindowLongW(*((HWND *)this + 6), -20) & 0x400000) != 0 )
          v6 = 2LL;
        SendMessageW(v11, 0xD3u, v6, 1245203LL);
      }
      DeleteObject(v19);
      if ( !v20 )
      {
LABEL_22:
        ImageList_Destroy(*((HIMAGELIST *)this + 22));
        *((_QWORD *)this + 22) = 0LL;
      }
    }
  }
  if ( *((_QWORD *)this + 27) )
    CScopeDialog::_ApplyUIInfo((HWND *)this);
}
