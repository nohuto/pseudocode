/*
 * XREFs of ?_SetFocus@CDefView@@AEAAXXZ @ 0x180084574
 * Callers:
 *     ?UIActivate@CDefView@@UEAAJI@Z @ 0x180082350 (-UIActivate@CDefView@@UEAAJI@Z.c)
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180083C80 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?SetInnerFocus@CListViewHost@@UEAAJH@Z @ 0x18003CF60 (-SetInnerFocus@CListViewHost@@UEAAJH@Z.c)
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x180063190 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CDefView::_SetFocus(CDefView *this)
{
  __int64 v1; // rsi
  unsigned int v2; // ebx
  __int64 (__fastcall *v4)(IUnknown **, unsigned int, _QWORD *, struct _GUID *); // rbp
  HWND v5; // rcx
  SHORT KeyState; // ax
  HWND *v7; // rdi
  __int64 (__fastcall *v8)(HWND *, int); // rsi

  v1 = *((_QWORD *)this + 104);
  v2 = 0;
  if ( v1 )
  {
    v4 = *(__int64 (__fastcall **)(IUnknown **, unsigned int, _QWORD *, struct _GUID *))(*(_QWORD *)v1 + 24LL);
    if ( v4 == CBaseShellFolderViewCB::MessageSFVCB )
      CBaseShellFolderViewCB::MessageSFVCB(*((IUnknown ***)this + 104), 0x12u, 0LL, 0LL);
    else
      ((void (__fastcall *)(_QWORD, __int64, _QWORD))v4)(*((_QWORD *)this + 104), 18LL, 0LL);
  }
  if ( *((_QWORD *)this + 151) )
  {
    v5 = (HWND)*((_QWORD *)this + 79);
    if ( v5 )
      SetFocus(v5);
    KeyState = GetKeyState(16);
    v7 = (HWND *)*((_QWORD *)this + 151);
    LOBYTE(v2) = KeyState >= 0;
    v8 = (__int64 (__fastcall *)(HWND *, int))*((_QWORD *)*v7 + 11);
    if ( v8 == CListViewHost::SetInnerFocus )
      CListViewHost::SetInnerFocus(v7, v2);
    else
      v8(v7, v2);
  }
}
