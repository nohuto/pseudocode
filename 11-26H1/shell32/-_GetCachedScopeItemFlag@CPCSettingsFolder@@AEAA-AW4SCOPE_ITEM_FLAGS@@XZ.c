/*
 * XREFs of ?_GetCachedScopeItemFlag@CPCSettingsFolder@@AEAA?AW4SCOPE_ITEM_FLAGS@@XZ @ 0x18031E290
 * Callers:
 *     ?EnumObjects@CPCSettingsFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x18031B670 (-EnumObjects@CPCSettingsFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 *     ?ParseDisplayName@CPCSettingsFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x18031CD60 (-ParseDisplayName@CPCSettingsFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_R.c)
 *     ?_CreateFactory@CPCSettingsFolder@@AEAAJPEAPEAUISearchFolderItemFactory@@@Z @ 0x18031DBE4 (-_CreateFactory@CPCSettingsFolder@@AEAAJPEAPEAUISearchFolderItemFactory@@@Z.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x18008A6E0 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?_GetScopeItemFlagWithGrepCheck@CPCSettingsFolder@@AEAA?AW4SCOPE_ITEM_FLAGS@@XZ @ 0x18031E71C (-_GetScopeItemFlagWithGrepCheck@CPCSettingsFolder@@AEAA-AW4SCOPE_ITEM_FLAGS@@XZ.c)
 */

__int64 __fastcall CPCSettingsFolder::_GetCachedScopeItemFlag(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  __int64 v4; // [rsp+40h] [rbp+8h] BYREF

  v4 = a1;
  v1 = dword_1807289B4;
  if ( !dword_1807289B4 )
  {
    LODWORD(v4) = 0;
    dword_1807289B4 = 2;
    if ( (int)SHRegGetBOOLWithREGSAM(
                HKEY_LOCAL_MACHINE,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Search",
                L"UseGrepWhenIndexerNotCurrent",
                0,
                (int *)&v4) >= 0
      && (_DWORD)v4 )
    {
      v1 = 1;
      dword_1807289B4 = 1;
    }
    else
    {
      v1 = dword_1807289B4;
    }
  }
  if ( v1 == 1 )
  {
    AcquireSRWLockShared(&stru_1807289C0);
    if ( GetTickCount() - dword_1807289B0 > 0xEA60 )
    {
      ReleaseSRWLockShared(&stru_1807289C0);
      AcquireSRWLockExclusive(&stru_1807289C0);
      if ( GetTickCount() - dword_1807289B0 > 0xEA60 )
      {
        dword_1807289B8 = CPCSettingsFolder::_GetScopeItemFlagWithGrepCheck();
        dword_1807289B0 = GetTickCount();
      }
      ReleaseSRWLockExclusive(&stru_1807289C0);
      AcquireSRWLockShared(&stru_1807289C0);
    }
    v2 = dword_1807289B8;
    ReleaseSRWLockShared(&stru_1807289C0);
  }
  else
  {
    return (unsigned int)dword_1807289B8;
  }
  return v2;
}
