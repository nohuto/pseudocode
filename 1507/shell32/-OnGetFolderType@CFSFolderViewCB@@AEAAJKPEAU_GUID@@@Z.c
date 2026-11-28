/*
 * XREFs of ?OnGetFolderType@CFSFolderViewCB@@AEAAJKPEAU_GUID@@@Z @ 0x1800635B4
 * Callers:
 *     ?RealMessage@CFSFolderViewCB@@UEAAJI_K_J@Z @ 0x180063380 (-RealMessage@CFSFolderViewCB@@UEAAJI_K_J@Z.c)
 *     ?OnGetWebViewTasks@CFSFolderViewCB@@AEAAJKPEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z @ 0x18042EC38 (-OnGetWebViewTasks@CFSFolderViewCB@@AEAAJKPEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z.c)
 * Callees:
 *     ?_GetFolderType@CFSFolder@@IEAA?AU_GUID@@XZ @ 0x1800612DC (-_GetFolderType@CFSFolder@@IEAA-AU_GUID@@XZ.c)
 *     ?_CommitFolderType@CFSFolderViewCB@@AEAAXU_GUID@@@Z @ 0x180063638 (-_CommitFolderType@CFSFolderViewCB@@AEAAXU_GUID@@@Z.c)
 */

__int64 __fastcall CFSFolderViewCB::OnGetFolderType(CFSFolder **this, __int64 a2, struct _GUID *a3)
{
  struct _GUID v6; // xmm6
  struct _GUID v7; // [rsp+20h] [rbp-28h] BYREF

  if ( !*((_DWORD *)this + 22) )
  {
    CFSFolder::_GetFolderType(this[10], &v7);
    v6 = v7;
    *((_DWORD *)this + 22) = 1;
    CFSFolderViewCB::_CommitFolderType((CFSFolderViewCB *)this, &v7);
    *((struct _GUID *)this[10] + 36) = v6;
  }
  if ( a3 )
    *a3 = *((struct _GUID *)this[10] + 36);
  return 0LL;
}
