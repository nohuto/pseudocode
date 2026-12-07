/*
 * XREFs of ?_InitializeWrappedMenu@CSendToMenu@@AEAAJPEAUIUnknown@@PEAUIDataObject@@W4DEFAULT_FOLDER_MENU_RESTRICTIONS@@@Z
 * Callers:
 *     ?CreateWrappedMenu@CSendToMenu@@SAJPEAUIUnknown@@PEAUIDataObject@@W4DEFAULT_FOLDER_MENU_RESTRICTIONS@@PEAPEAV1@@Z
 *     SHELL32_SendToMenu_VerifyTargetedCommand
 * Callees:
 *     ?_AllowSendTo@CSendToMenu@@AEAAHPEAUIDataObject@@@Z
 *     ?_InitMenuPopup@CSendToMenu@@AEAAJXZ
 *     ?MarshalToGIT@@YAJPEAUIUnknown@@AEBU_GUID@@PEAK@Z
 *     ?QueryContextMenu@CSendToMenu@@UEAAJPEAUHMENU__@@IIII@Z
 *     ?RevokeFromGIT@@YAXK@Z
 */

__int64 __fastcall CSendToMenu::_InitializeWrappedMenu(
        CSendToMenu *this,
        IUnknown *punk,
        struct IDataObject *a3,
        enum DEFAULT_FOLDER_MENU_RESTRICTIONS a4)
{
  char v5; // r14
  __int64 result; // rax
  __int64 v9; // rdx
  __int64 v10; // r8

  v5 = a4;
  if ( !(unsigned int)CSendToMenu::_AllowSendTo(this, a3) )
  {
    return 2147500037LL;
  }
  RevokeFromGIT(*((_DWORD *)this + 15));
  result = MarshalToGIT((struct IUnknown *)a3, &GUID_0000010e_0000_0000_c000_000000000046, (unsigned int *)this + 15);
  if ( (int)result >= 0 )
  {
    *((_BYTE *)this + 480) = (v5 & 0x10) != 0;
    result = CSendToMenu::QueryContextMenu((CSendToMenu *)((char *)this + 16), 0LL, 0, 0, 0, 0x1000u);
    if ( (int)result >= 0 )
    {
      IUnknown_Set((IUnknown **)this + 1, punk);
      return CSendToMenu::_InitMenuPopup(this, v9, v10);
    }
  }
  return result;
}
