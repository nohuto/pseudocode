/*
 * XREFs of ?OnItemStateChanged@CDefView@@UEAAJW4LC_ITEM_FLAGS@@0@Z @ 0x180085700
 * Callers:
 *     ?_OnSelectionChange@CListViewHost@@AEAAXHII@Z @ 0x18003DFB0 (-_OnSelectionChange@CListViewHost@@AEAAXHII@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180031318 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x180063190 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     ?_ItemFlagsToListViewState@CDefView@@AEAAIW4LC_ITEM_FLAGS@@@Z @ 0x180085874 (-_ItemFlagsToListViewState@CDefView@@AEAAIW4LC_ITEM_FLAGS@@@Z.c)
 *     ?_ClearCachedSelection@CDefView@@AEAAXXZ @ 0x180085894 (-_ClearCachedSelection@CDefView@@AEAAXXZ.c)
 *     ?_OnStateChange@CDefView@@AEAAJI@Z @ 0x18008655C (-_OnStateChange@CDefView@@AEAAJI@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CDefView::OnItemStateChanged(__int64 a1, unsigned int a2, unsigned int a3)
{
  unsigned __int8 v4; // r15
  int v6; // edi
  __int64 v7; // rcx
  unsigned int v8; // r14d
  int v9; // esi
  __int64 v10; // rdi
  int v11; // eax
  HWND v12; // rcx
  IUnknown **v14; // rdi
  struct IUnknownVtbl *lpVtbl; // r14
  struct _GUID SecuritySet; // [rsp+20h] [rbp-48h] BYREF

  v4 = a3;
  v6 = CDefView::_ItemFlagsToListViewState(a1, a3);
  v8 = CDefView::_ItemFlagsToListViewState(v7, a2);
  v9 = v6 ^ v8;
  if ( v6 != v8 )
  {
    if ( (v9 & 2) != 0 )
    {
      CDefView::_ClearCachedSelection((CDefView *)(a1 - 320));
      *(_QWORD *)SecuritySet.Data4 = 0LL;
      *(_DWORD *)&SecuritySet.Data2 = v6;
      v14 = *(IUnknown ***)(a1 + 512);
      SecuritySet.Data1 = v8;
      if ( v14 )
      {
        lpVtbl = (*v14)[3].lpVtbl;
        if ( lpVtbl == (struct IUnknownVtbl *)CBaseShellFolderViewCB::MessageSFVCB )
          CBaseShellFolderViewCB::MessageSFVCB(v14, 8u, (_QWORD *)0x7200, &SecuritySet);
        else
          ((void (__fastcall *)(IUnknown **, __int64, __int64, struct _GUID *))lpVtbl)(v14, 8LL, 29184LL, &SecuritySet);
      }
    }
    else if ( (v9 & 1) != 0 )
    {
      SafeRelease<IShellItemArray>((__int64 *)(a1 + 720));
    }
    v10 = a1 - 320;
    v11 = *(_DWORD *)(a1 - 320 + 792);
    if ( (v11 & 0x2000) != 0 )
    {
      *(_DWORD *)(v10 + 876) |= v9;
    }
    else
    {
      *(_DWORD *)(v10 + 876) = v9;
      v12 = *(HWND *)(v10 + 624);
      *(_DWORD *)(v10 + 792) = v11 | 0x2000;
      PostMessageW(v12, 0x4A3u, 0LL, 0LL);
    }
    if ( (v9 & 3) != 0 && (*(_BYTE *)(a1 + 472) & 1) == 0 )
      CDefView::_OnStateChange((CDefView *)(a1 - 320), 2u);
  }
  if ( ((v4 ^ (unsigned __int8)a2) & 0x18) != 0 && (*(_BYTE *)(a1 + 472) & 1) == 0 )
    CDefView::_OnStateChange((CDefView *)(a1 - 320), 4u);
  return 0LL;
}
