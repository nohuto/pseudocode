/*
 * XREFs of ?_GetMaxItemCount@CDefView@@AEAAIXZ @ 0x18007EEF0
 * Callers:
 *     ?GetMaxItemCount@CDefView@@UEAAJPEAI@Z @ 0x18007EEB0 (-GetMaxItemCount@CDefView@@UEAAJPEAI@Z.c)
 *     ?_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z @ 0x18007F6F0 (-_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z.c)
 * Callees:
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x180063190 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CDefView::_GetMaxItemCount(CDefView *this)
{
  IUnknown **v1; // rbx
  __int64 result; // rax
  struct IUnknownVtbl *lpVtbl; // rsi
  int v5; // eax
  int v6; // ecx
  unsigned int v7; // ecx
  __int64 SecuritySet; // [rsp+20h] [rbp-18h] BYREF

  v1 = (IUnknown **)*((_QWORD *)this + 104);
  result = *((unsigned int *)this + 280);
  LODWORD(SecuritySet) = *((_DWORD *)this + 280);
  if ( v1 )
  {
    lpVtbl = (*v1)[3].lpVtbl;
    if ( lpVtbl == (struct IUnknownVtbl *)CBaseShellFolderViewCB::MessageSFVCB )
      v5 = CBaseShellFolderViewCB::MessageSFVCB(v1, 0x66u, &SecuritySet, 0LL);
    else
      v5 = ((__int64 (__fastcall *)(IUnknown **, __int64, __int64 *))lpVtbl)(v1, 102LL, &SecuritySet);
    v6 = v5;
    result = (unsigned int)SecuritySet;
  }
  else
  {
    v6 = -2147467263;
  }
  if ( v6 >= 0 )
  {
    v7 = *((_DWORD *)this + 280);
    if ( v7 < (unsigned int)result )
      return v7;
  }
  return result;
}
