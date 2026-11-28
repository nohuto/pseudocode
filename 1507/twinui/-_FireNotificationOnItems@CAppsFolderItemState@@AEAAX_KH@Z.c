/*
 * XREFs of ?_FireNotificationOnItems@CAppsFolderItemState@@AEAAX_KH@Z @ 0x1802849F4
 * Callers:
 *     ?_DoCommit@CAppsFolderItemState@@AEAAXXZ @ 0x18028478C (-_DoCommit@CAppsFolderItemState@@AEAAXXZ.c)
 * Callees:
 *     Template_zd @ 0x18021BADC (Template_zd.c)
 *     ?_GetByIndex@CAppsFolderItemState@@AEAAPEAVCItemStateOperation@@_K@Z @ 0x180284B28 (-_GetByIndex@CAppsFolderItemState@@AEAAPEAVCItemStateOperation@@_K@Z.c)
 */

void __fastcall CAppsFolderItemState::_FireNotificationOnItems(CAppsFolderItemState *this, unsigned __int64 a2, int a3)
{
  bool v5; // al
  unsigned __int64 v6; // rbx
  __int64 v7; // rcx
  unsigned __int64 i; // rbx
  struct CItemStateOperation *v9; // rax
  struct CItemStateOperation *v10; // rsi
  const void *v11; // r8
  __int64 v12; // rcx
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp+10h] BYREF

  v5 = a3 != 0;
  v6 = 0LL;
  if ( a2 )
  {
    while ( !v5 )
    {
      v5 = (unsigned int)(*(_DWORD *)CAppsFolderItemState::_GetByIndex(this, v6++) - 1) <= 1;
      if ( v6 >= a2 )
        goto LABEL_4;
    }
    goto LABEL_5;
  }
LABEL_4:
  if ( v5 )
  {
LABEL_5:
    if ( SHGetKnownFolderIDList(&FOLDERID_AppsFolder, 0x4000u, 0LL, &ppidl) >= 0 )
    {
      SHChangeNotify(4096, 0x3000u, ppidl, 0LL);
      ILFree(ppidl);
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
        Template_zd(v7, &AppsFolderItemState_NotifyChange_Info, L"AppsFolder", 4096);
    }
    return;
  }
  for ( i = 0LL; i < a2; ++i )
  {
    v9 = CAppsFolderItemState::_GetByIndex(this, i);
    v10 = v9;
    if ( ((*(_DWORD *)v9 - 4) & 0xFFFFFFFB) != 0 )
    {
      v11 = (const void *)*((_QWORD *)v9 + 3);
      if ( v11 )
      {
        SHChangeNotify(0x2000, 0x3000u, v11, 0LL);
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
          Template_zd(v12, &AppsFolderItemState_NotifyChange_Info, *((const wchar_t **)v10 + 1), 0x2000);
      }
    }
  }
}
