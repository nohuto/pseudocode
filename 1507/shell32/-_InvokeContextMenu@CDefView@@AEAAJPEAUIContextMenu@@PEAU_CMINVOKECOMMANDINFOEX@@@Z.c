/*
 * XREFs of ?_InvokeContextMenu@CDefView@@AEAAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFOEX@@@Z @ 0x180284CA4
 * Callers:
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z @ 0x180281000 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z.c)
 *     ?_ExplorerCommand@CDefView@@AEAAJI@Z @ 0x180281C98 (-_ExplorerCommand@CDefView@@AEAAJI@Z.c)
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x18028611C (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 * Callees:
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x180063190 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     ?_OnDelayedSelectionChange@CDefView@@AEAAXXZ @ 0x1800852BC (-_OnDelayedSelectionChange@CDefView@@AEAAXXZ.c)
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z @ 0x1800862DC (-_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_ReportDevirtualizationSQMData@CDefView@@AEAAXW4SQM_DEVIRTUALIZATION_SOURCE@@@Z @ 0x1802880DC (-_ReportDevirtualizationSQMData@CDefView@@AEAAXW4SQM_DEVIRTUALIZATION_SOURCE@@@Z.c)
 */

__int64 __fastcall CDefView::_InvokeContextMenu(
        CDefView *this,
        struct IContextMenu *a2,
        struct _CMINVOKECOMMANDINFOEX *a3)
{
  __int64 v3; // rbx
  __int64 (__fastcall *v7)(IUnknown **, unsigned int, _QWORD *, struct _GUID *); // rbp
  int v8; // eax
  DWORD MessagePos; // eax
  int v10; // ebx
  CHAR pszDst[272]; // [rsp+20h] [rbp-358h] BYREF
  struct _GUID pwszSrc[33]; // [rsp+130h] [rbp-248h] BYREF

  v3 = *((_QWORD *)this + 104);
  if ( v3 )
  {
    v7 = *(__int64 (__fastcall **)(IUnknown **, unsigned int, _QWORD *, struct _GUID *))(*(_QWORD *)v3 + 24LL);
    if ( v7 == CBaseShellFolderViewCB::MessageSFVCB )
      v8 = CBaseShellFolderViewCB::MessageSFVCB(*((IUnknown ***)this + 104), 0x21u, (_QWORD *)0x104, pwszSrc);
    else
      v8 = v7(*((IUnknown ***)this + 104), 33u, (_QWORD *)260, pwszSrc);
  }
  else
  {
    v8 = -2147467263;
  }
  if ( v8 >= 0 )
  {
    SHUnicodeToAnsi((PCWSTR)pwszSrc, pszDst, 260);
    a3->fMask |= 0x4000u;
    a3->lpDirectory = pszDst;
    a3->lpDirectoryW = (LPCWSTR)pwszSrc;
  }
  if ( (a3->fMask & 0x20000000) == 0 )
  {
    MessagePos = GetMessagePos();
    a3->ptInvoke.y = SHIWORD(MessagePos);
    a3->ptInvoke.x = (__int16)MessagePos;
    a3->fMask |= 0x20000000u;
  }
  a3->fMask |= 0x100000u;
  CDefView::_OnDelayedSelectionChange((HWND *)this);
  v10 = CDefView::_FireEvent(this, 202, 0LL);
  if ( v10 >= 0 )
    v10 = ((__int64 (__fastcall *)(struct IContextMenu *, struct _CMINVOKECOMMANDINFOEX *))a2->lpVtbl->InvokeCommand)(
            a2,
            a3);
  CDefView::_ReportDevirtualizationSQMData(this, 1LL);
  return (unsigned int)v10;
}
