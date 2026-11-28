/*
 * XREFs of ?_LoadIconSizePref@CControlPanelCategoryModuleInner@@AEAA?AW4CPICONPREF_VAL@@XZ @ 0x1803DFAF4
 * Callers:
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x18010D068 (-_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 * Callees:
 *     SHRegGetBOOLWithREGSAM @ 0x1800B1500 (SHRegGetBOOLWithREGSAM.c)
 */

__int64 __fastcall CControlPanelCategoryModuleInner::_LoadIconSizePref(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int BOOLWithREGSAM; // eax
  unsigned int v5; // ecx
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF

  v7 = a1;
  BOOLWithREGSAM = SHRegGetBOOLWithREGSAM(
                     HKEY_CURRENT_USER,
                     L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ControlPanel",
                     L"AllItemsIconView",
                     a4,
                     &v7);
  v5 = 0;
  if ( BOOLWithREGSAM >= 0 )
    return (_DWORD)v7 != 0;
  return v5;
}
