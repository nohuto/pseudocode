/*
 * XREFs of ?EnumObjects@CPCSettingsFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x180246760
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetCachedScopeItemFlag@CPCSettingsFolder@@AEAA?AW4SCOPE_ITEM_FLAGS@@XZ @ 0x18024877C (-_GetCachedScopeItemFlag@CPCSettingsFolder@@AEAA-AW4SCOPE_ITEM_FLAGS@@XZ.c)
 *     ?_IsPCSettingsEnabled@CPCSettingsFolder@@AEAA_NXZ @ 0x180249780 (-_IsPCSettingsEnabled@CPCSettingsFolder@@AEAA_NXZ.c)
 *     ?_RunQueryAndGetEnumIDList@CPCSettingsFolder@@AEAAJW4SCOPE_ITEM_FLAGS@@_NW4Type@PCSetting@@PEAUISearchFolderItemFactory@@PEAPEAUIEnumIDList@@@Z @ 0x180249AD0 (-_RunQueryAndGetEnumIDList@CPCSettingsFolder@@AEAAJW4SCOPE_ITEM_FLAGS@@_NW4Type@PCSetting@@PEAUI.c)
 */

__int64 __fastcall CPCSettingsFolder::EnumObjects(CPCSettingsFolder *this, HWND a2, char a3, struct IEnumIDList **a4)
{
  unsigned int v6; // ebx
  __int64 v7; // rsi
  bool IsPCSettingsEnabled; // bl
  unsigned int CachedScopeItemFlag; // eax
  __int64 v10; // r8

  *a4 = 0LL;
  v6 = 1;
  if ( (a3 & 0x40) != 0 && (unsigned int)SHWindowsPolicy(&POLID_NoControlPanel) != 1 )
  {
    v7 = *((_QWORD *)this + 14);
    if ( v7 )
    {
      IsPCSettingsEnabled = CPCSettingsFolder::_IsPCSettingsEnabled(this);
      CachedScopeItemFlag = CPCSettingsFolder::_GetCachedScopeItemFlag();
      LOBYTE(v10) = IsPCSettingsEnabled;
      return (unsigned int)CPCSettingsFolder::_RunQueryAndGetEnumIDList(
                             this,
                             CachedScopeItemFlag,
                             v10,
                             *((unsigned int *)this + 22),
                             v7,
                             a4);
    }
    else
    {
      return (unsigned int)-2147418113;
    }
  }
  return v6;
}
