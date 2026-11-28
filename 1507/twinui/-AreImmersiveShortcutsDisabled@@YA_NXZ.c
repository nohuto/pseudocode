/*
 * XREFs of ?AreImmersiveShortcutsDisabled@@YA_NXZ @ 0x18002B578
 * Callers:
 *     ?CreateMergedPropertyStore@CAppsFolder@@QEAAJPEFBU_ITEMID_CHILD@@W4APPS_PROPSTORE_TYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x18002BBD0 (-CreateMergedPropertyStore@CAppsFolder@@QEAAJPEFBU_ITEMID_CHILD@@W4APPS_PROPSTORE_TYPE@@AEBU_GUI.c)
 *     ?ParseDisplayName@CAppsFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x18002DB10 (-ParseDisplayName@CAppsFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIV.c)
 *     ?GetStartMenuAppItemsEnumerator@CAppsFolder@@QEAAJPEAPEAUIEnumObjects@@@Z @ 0x1800F9AD0 (-GetStartMenuAppItemsEnumerator@CAppsFolder@@QEAAJPEAPEAUIEnumObjects@@@Z.c)
 * Callees:
 *     SHRegGetBOOLWithREGSAM @ 0x18005C980 (SHRegGetBOOLWithREGSAM.c)
 */

char __fastcall AreImmersiveShortcutsDisabled(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v4; // ebx
  char v5; // di
  int v7; // eax
  int v8; // [rsp+40h] [rbp+8h] BYREF

  v4 = dword_18072F884;
  v5 = 1;
  if ( !dword_18072F884 )
  {
    v8 = 0;
    dword_18072F884 = 1;
    v4 = 2;
    if ( (int)SHRegGetBOOLWithREGSAM(
                -2147483646,
                (unsigned int)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                (unsigned int)L"DisableImmersiveShortcuts",
                a4,
                (__int64)&v8) >= 0 )
    {
      v7 = dword_18072F884;
      if ( !v8 )
        v7 = 2;
      dword_18072F884 = v7;
    }
    if ( IsOS(0x1Du) )
    {
      if ( v8 )
      {
        dword_18072F884 = 1;
        return v5;
      }
      dword_18072F884 = 2;
    }
    else
    {
      v4 = dword_18072F884;
    }
  }
  if ( v4 != 1 )
    return 0;
  return v5;
}
