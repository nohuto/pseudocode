/*
 * XREFs of ?_GetCachedScopeItemFlag@CPCSettingsFolder@@AEAA?AW4SCOPE_ITEM_FLAGS@@XZ @ 0x18024877C
 * Callers:
 *     ?EnumObjects@CPCSettingsFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x180246760 (-EnumObjects@CPCSettingsFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 *     ?ParseDisplayName@CPCSettingsFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x180247900 (-ParseDisplayName@CPCSettingsFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_R.c)
 *     ?_CreateFactory@CPCSettingsFolder@@AEAAJPEAPEAUISearchFolderItemFactory@@@Z @ 0x18024816C (-_CreateFactory@CPCSettingsFolder@@AEAAJPEAPEAUISearchFolderItemFactory@@@Z.c)
 * Callees:
 *     SHRegGetBOOLWithREGSAM @ 0x1800B1500 (SHRegGetBOOLWithREGSAM.c)
 *     ?_GetScopeItemFlagWithGrepCheck@CPCSettingsFolder@@AEAA?AW4SCOPE_ITEM_FLAGS@@XZ @ 0x1802491B4 (-_GetScopeItemFlagWithGrepCheck@CPCSettingsFolder@@AEAA-AW4SCOPE_ITEM_FLAGS@@XZ.c)
 */

__int64 __fastcall CPCSettingsFolder::_GetCachedScopeItemFlag(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // eax
  bool v5; // sf
  unsigned int v6; // ebx
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF

  v8 = a1;
  v4 = dword_1807191E4;
  if ( !dword_1807191E4 )
  {
    LODWORD(v8) = 0;
    dword_1807191E4 = 2;
    v5 = (int)SHRegGetBOOLWithREGSAM(
                HKEY_LOCAL_MACHINE,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Search",
                L"UseGrepWhenIndexerNotCurrent",
                a4,
                &v8) < 0;
    v4 = dword_1807191E4;
    if ( !v5 )
    {
      if ( (_DWORD)v8 )
        v4 = 1;
      dword_1807191E4 = v4;
    }
  }
  v6 = dword_1807191E0;
  if ( v4 == 1 )
  {
    if ( (dword_18071A838 & 1) == 0 )
    {
      stru_18071A840.Ptr = 0LL;
      dword_18071A838 |= 1u;
    }
    AcquireSRWLockShared(&stru_18071A840);
    if ( GetTickCount() - dword_1807191DC > 0xEA60 )
    {
      ReleaseSRWLockShared(&stru_18071A840);
      AcquireSRWLockExclusive(&stru_18071A840);
      if ( GetTickCount() - dword_1807191DC > 0xEA60 )
      {
        dword_1807191E0 = CPCSettingsFolder::_GetScopeItemFlagWithGrepCheck();
        dword_1807191DC = GetTickCount();
      }
      ReleaseSRWLockExclusive(&stru_18071A840);
      AcquireSRWLockShared(&stru_18071A840);
    }
    v6 = dword_1807191E0;
    ReleaseSRWLockShared(&stru_18071A840);
  }
  return v6;
}
