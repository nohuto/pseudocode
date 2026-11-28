/*
 * XREFs of ?_OnDeactivate@CDefView@@AEAAHXZ @ 0x1800821D0
 * Callers:
 *     ?UIActivate@CDefView@@UEAAJI@Z @ 0x180082350 (-UIActivate@CDefView@@UEAAJI@Z.c)
 *     ?_SetUpMenus@CDefView@@AEAAXI@Z @ 0x180082404 (-_SetUpMenus@CDefView@@AEAAXI@Z.c)
 *     ?_DestroyView@CDefView@@AEAAJH@Z @ 0x180082720 (-_DestroyView@CDefView@@AEAAJH@Z.c)
 * Callees:
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x180063190 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     ?AddRef@CExplorerBrowser@@UEAAKXZ @ 0x1800BE980 (-AddRef@CExplorerBrowser@@UEAAKXZ.c)
 *     ?Release@CExplorerBrowser@@UEAAKXZ @ 0x1800F6470 (-Release@CExplorerBrowser@@UEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CDefView::_OnDeactivate(CDefView *this)
{
  CExplorerBrowser *v2; // rdi
  unsigned int (__fastcall *v3)(CExplorerBrowser *__hidden); // rbx
  __int64 v4; // rbx
  __int64 (__fastcall *v5)(IUnknown **, unsigned int, _QWORD *, struct _GUID *); // rbp
  unsigned int (__fastcall *v6)(CExplorerBrowser *__hidden); // rbx

  if ( (*((_DWORD *)this + 198) & 0x10000000) == 0 )
  {
    v2 = (CExplorerBrowser *)*((_QWORD *)this + 68);
    if ( v2 )
    {
      if ( *((_QWORD *)this + 82) )
      {
        v3 = *(unsigned int (__fastcall **)(CExplorerBrowser *__hidden))(*(_QWORD *)v2 + 8LL);
        if ( v3 == CExplorerBrowser::AddRef )
          CExplorerBrowser::AddRef(*((CExplorerBrowser **)this + 68));
        else
          v3(*((CExplorerBrowser **)this + 68));
        v4 = *((_QWORD *)this + 104);
        if ( v4 )
        {
          v5 = *(__int64 (__fastcall **)(IUnknown **, unsigned int, _QWORD *, struct _GUID *))(*(_QWORD *)v4 + 24LL);
          if ( v5 == CBaseShellFolderViewCB::MessageSFVCB )
            CBaseShellFolderViewCB::MessageSFVCB(*((IUnknown ***)this + 104), 0x1Cu, 0LL, *((struct _GUID **)this + 82));
          else
            v5(*((IUnknown ***)this + 104), 28u, 0LL, *((struct _GUID **)this + 82));
        }
        (*(void (__fastcall **)(CExplorerBrowser *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v2 + 48LL))(v2, 0LL, 0LL, 0LL);
        (*(void (__fastcall **)(CExplorerBrowser *, _QWORD))(*(_QWORD *)v2 + 56LL))(v2, *((_QWORD *)this + 82));
        DestroyMenu(*((HMENU *)this + 82));
        *((_QWORD *)this + 82) = 0LL;
        v6 = *(unsigned int (__fastcall **)(CExplorerBrowser *__hidden))(*(_QWORD *)v2 + 16LL);
        if ( v6 == CExplorerBrowser::Release )
          CExplorerBrowser::Release(v2);
        else
          v6(v2);
      }
    }
  }
  *((_DWORD *)this + 162) = 0;
  return 1LL;
}
