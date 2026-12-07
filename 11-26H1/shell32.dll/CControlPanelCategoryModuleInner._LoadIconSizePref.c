/*
 * XREFs of ?_LoadIconSizePref@CControlPanelCategoryModuleInner@@AEAA?AW4CPICONPREF_VAL@@XZ
 * Callers:
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
 */

_BOOL8 __fastcall CControlPanelCategoryModuleInner::_LoadIconSizePref(__int64 a1)
{
  int v2; // [rsp+40h] [rbp+8h] BYREF
  int v3; // [rsp+44h] [rbp+Ch]

  v3 = HIDWORD(a1);
  v2 = 0;
  return (int)SHRegGetBOOLWithREGSAM(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ControlPanel",
                L"AllItemsIconView",
                0,
                &v2) >= 0
      && v2;
}
