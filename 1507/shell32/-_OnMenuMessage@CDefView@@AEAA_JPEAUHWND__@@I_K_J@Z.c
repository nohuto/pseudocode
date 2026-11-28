/*
 * XREFs of ?_OnMenuMessage@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1802875EC
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180083C80 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x180063190 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     ?IsImmersiveContextMenuEnabled@@YA_NXZ @ 0x1800BEE80 (-IsImmersiveContextMenuEnabled@@YA_NXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_ForwardMenuMessages@CDefView@@AEAAJKI_K_JPEA_JPEAH@Z @ 0x18028234C (-_ForwardMenuMessages@CDefView@@AEAAJKI_K_JPEA_JPEAH@Z.c)
 *     ?_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z @ 0x180287188 (-_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z.c)
 *     ?s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x1805D4CBC (-s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_.c)
 */

__int64 __fastcall CDefView::_OnMenuMessage(CDefView *this, HWND a2, int a3, struct _GUID *a4, __int64 a5)
{
  __int64 v5; // rbx
  int v9; // r8d
  int v10; // r8d
  int v11; // r8d
  __int64 v12; // rcx
  __int64 v13; // rcx
  int v14; // edx
  IUnknown **v15; // rsi
  struct IUnknownVtbl *lpVtbl; // rbx
  unsigned int v17; // edx
  __int64 v18; // rdx
  unsigned int v19; // r8d
  __int64 v21; // [rsp+40h] [rbp-28h] BYREF
  __int64 v22; // [rsp+48h] [rbp-20h] BYREF

  v5 = 0LL;
  v21 = 0LL;
  v9 = a3 - 43;
  if ( !v9 )
  {
    if ( IsImmersiveContextMenuEnabled()
      && CImmersiveContextMenuOwnerDrawHelper::s_ContextMenuWndProc(a2, 0x2Bu, (unsigned __int64)a4, a5, 0LL, 0LL)
      || *(_DWORD *)a5 != 1 )
    {
      return v21;
    }
    v14 = *(_DWORD *)(a5 + 8);
    if ( (unsigned int)(v14 - 29184) <= 0xFF && *((_QWORD *)this + 104) )
    {
      v15 = (IUnknown **)*((_QWORD *)this + 104);
      if ( v15 )
      {
        lpVtbl = (*v15)[3].lpVtbl;
        if ( lpVtbl == (struct IUnknownVtbl *)CBaseShellFolderViewCB::MessageSFVCB )
        {
          v17 = 9;
          goto LABEL_31;
        }
        v18 = 9LL;
LABEL_33:
        ((void (__fastcall *)(IUnknown **, __int64, __int64, __int64))lpVtbl)(v15, v18, 29184LL, a5);
      }
      return 1LL;
    }
    v19 = 43;
    goto LABEL_36;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    if ( IsImmersiveContextMenuEnabled()
      && CImmersiveContextMenuOwnerDrawHelper::s_ContextMenuWndProc(a2, 0x2Cu, (unsigned __int64)a4, a5, 0LL, 0LL)
      || *(_DWORD *)a5 != 1 )
    {
      return v21;
    }
    v14 = *(_DWORD *)(a5 + 8);
    if ( (unsigned int)(v14 - 29184) <= 0xFF && *((_QWORD *)this + 104) )
    {
      v15 = (IUnknown **)*((_QWORD *)this + 104);
      if ( v15 )
      {
        lpVtbl = (*v15)[3].lpVtbl;
        if ( lpVtbl == (struct IUnknownVtbl *)CBaseShellFolderViewCB::MessageSFVCB )
        {
          v17 = 10;
LABEL_31:
          CBaseShellFolderViewCB::MessageSFVCB(v15, v17, (_QWORD *)0x7200, (struct _GUID *)a5);
          return 1LL;
        }
        v18 = 10LL;
        goto LABEL_33;
      }
      return 1LL;
    }
    v19 = 44;
LABEL_36:
    CDefView::_ForwardMenuMessages(this, v14, v19, (__int64)a4, a5, &v21, 0LL);
    return v21;
  }
  v11 = v10 - 235;
  if ( !v11 )
  {
    CDefView::_OnInitMenuPopup(this, a4, (unsigned __int16)a5, WORD1(a5));
    if ( IsImmersiveContextMenuEnabled() )
      CImmersiveContextMenuOwnerDrawHelper::s_ContextMenuWndProc(a2, 0x117u, (unsigned __int64)a4, a5, 0LL, 0LL);
    return v21;
  }
  if ( v11 == 9 )
  {
    v12 = *((_QWORD *)this + 70);
    if ( v12 )
    {
      if ( !(unsigned int)SHForwardContextMenuMsg(v12, 288LL, a4, a5, &v22, 0) )
        return v22;
    }
    v13 = *((_QWORD *)this + 71);
    if ( v13 )
    {
      if ( !(unsigned int)SHForwardContextMenuMsg(v13, 288LL, a4, a5, &v22, 0) )
        return v22;
    }
  }
  return v5;
}
