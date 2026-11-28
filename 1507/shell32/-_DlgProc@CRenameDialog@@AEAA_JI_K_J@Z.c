/*
 * XREFs of ?_DlgProc@CRenameDialog@@AEAA_JI_K_J@Z @ 0x18053E4CC
 * Callers:
 *     ?s_DlgProc@CRenameDialog@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1805414E0 (-s_DlgProc@CRenameDialog@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     DisplayNameOfW @ 0x1800456D0 (DisplayNameOfW.c)
 *     SHChangeNotify @ 0x1800C82D0 (SHChangeNotify.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     EnableOKButtonFromID @ 0x18011F5C4 (EnableOKButtonFromID.c)
 *     SHBeginLabelEdit @ 0x1805042C8 (SHBeginLabelEdit.c)
 */

__int64 __fastcall CRenameDialog::_DlgProc(CRenameDialog *this, int a2, int a3)
{
  unsigned __int16 v3; // bp
  int v5; // edx
  int v6; // edx
  INT_PTR v7; // rdx
  HWND v8; // rax
  HWND DlgItem; // rax

  v3 = a3;
  v5 = a2 - 2;
  if ( !v5 )
  {
    SHRemoveDefaultDialogFont(*(_QWORD *)this);
    SetWindowLongPtrW(*(HWND *)this, 16, 0LL);
    return 0LL;
  }
  v6 = v5 - 270;
  if ( !v6 )
  {
    DlgItem = GetDlgItem(*(HWND *)this, 1);
    EnableWindow(DlgItem, 0);
    SHSetDefaultDialogFont(*(_QWORD *)this, 102LL);
    SHBeginLabelEdit(*((IShellFolder **)this + 2), *((LPCITEMIDLIST *)this + 3), *((HWND *)this + 1), 260, 0);
    return 1LL;
  }
  if ( v6 == 1 )
  {
    if ( (unsigned __int16)a3 == 1 )
    {
      GetDlgItemTextW(*(HWND *)this, 102, (LPWSTR)this + 16, 260);
      if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, char *, _DWORD, _QWORD))(**((_QWORD **)this + 2) + 96LL))(
             *((_QWORD *)this + 2),
             *(_QWORD *)this,
             *((_QWORD *)this + 3),
             (char *)this + 32,
             0,
             0LL) < 0 )
      {
        DisplayNameOfW(
          *((CControlPanelCategoryFolder **)this + 2),
          *((const struct _ITEMID_CHILD **)this + 3),
          0x1001u,
          (WCHAR *)this + 16,
          0x104u);
        SetWindowTextW(*((HWND *)this + 1), (LPCWSTR)this + 16);
        SetFocus(*((HWND *)this + 1));
        v8 = GetDlgItem(*(HWND *)this, 1);
        EnableWindow(v8, 0);
        return 0LL;
      }
      SHChangeNotify(0, 0x3000u, 0LL, 0LL);
      v7 = v3;
    }
    else
    {
      if ( (unsigned __int16)a3 != 2 )
      {
        if ( (unsigned __int16)a3 == 102 && HIWORD(a3) == 1024 )
          EnableOKButtonFromID(*(HWND *)this, 102);
        return 0LL;
      }
      v7 = (unsigned __int16)a3;
    }
    EndDialog(*(HWND *)this, v7);
  }
  return 0LL;
}
