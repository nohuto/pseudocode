/*
 * XREFs of ?v_GetState@CMenuSFToolbar@@MEAAJHPEAUtagSMDATA@@@Z @ 0x18054F4C0
 * Callers:
 *     <none>
 * Callees:
 *     ILCloneFirst @ 0x1800AD290 (ILCloneFirst.c)
 *     ILClone @ 0x1800C9220 (ILClone.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Release@IBDATA@@QEAAKXZ @ 0x18053D91C (-Release@IBDATA@@QEAAKXZ.c)
 *     ?_IDToPibData@CSFToolbar@@IEAAPEAVIBDATA@@IPEAH@Z @ 0x18053F890 (-_IDToPibData@CSFToolbar@@IEAAPEAVIBDATA@@IPEAH@Z.c)
 *     ?GetButtonCmd@@YAHPEAUHWND__@@H@Z @ 0x1805460D8 (-GetButtonCmd@@YAHPEAUHWND__@@H@Z.c)
 */

__int64 __fastcall CMenuSFToolbar::v_GetState(HWND *this, unsigned int a2, struct tagSMDATA *a3)
{
  unsigned int ButtonCmd; // eax
  unsigned int v6; // ebx
  int v7; // eax
  struct IBDATA *v8; // rax
  const ITEMIDLIST *v9; // rbp
  IShellFolder *v10; // rdi
  IUnknown *v11; // rdi

  a3->dwMask = 1;
  ButtonCmd = a2;
  v6 = -2147467259;
  if ( a2 == -1 )
  {
    v7 = SendMessageW(*(this - 17), 0x447u, 0LL, 0LL);
    ButtonCmd = GetButtonCmd(*(this - 17), v7);
  }
  v8 = CSFToolbar::_IDToPibData((CSFToolbar *)(this - 46), ButtonCmd, 0LL);
  if ( v8 )
  {
    v9 = (const ITEMIDLIST *)*((_QWORD *)v8 + 3);
    if ( v9 )
      v9 = *(const ITEMIDLIST **)&v9->mkid.cb;
    IBDATA::Release(v8);
    if ( v9 )
    {
      v10 = (IShellFolder *)*(this - 20);
      a3->psf = v10;
      if ( v10 )
        ((void (__fastcall *)(IShellFolder *))v10->lpVtbl->AddRef)(v10);
      a3->pidlFolder = ILClone((LPCITEMIDLIST)*(this - 21));
      a3->pidlItem = ILCloneFirst(v9);
      a3->uIdParent = *((_DWORD *)this[5] + 60);
      v11 = (IUnknown *)this[5];
      if ( v11 )
        v11 += 14;
      a3->punk = v11;
      ((void (__fastcall *)(IUnknown *))v11->lpVtbl->AddRef)(v11);
      return 0;
    }
  }
  return v6;
}
