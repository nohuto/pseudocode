/*
 * XREFs of ?CDBurn_GetPropertyApplyErrorTitle@@YAXHPEAGI@Z
 * Callers:
 *     ?_HandleApply@CCDBurn@@AEAAHPEAUHWND__@@@Z
 *     ?_OnOkClicked@CCDBurnGlobalSettingsDialog@@AEAAJPEAUHWND__@@@Z
 * Callees:
 *     ?GetDrivePathForDisplay@@YAJHPEAGI@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 */

void __fastcall CDBurn_GetPropertyApplyErrorTitle(int iDrive, unsigned __int16 *a2)
{
  WCHAR pszRoot[8]; // [rsp+20h] [rbp-78h] BYREF
  WCHAR Buffer[40]; // [rsp+30h] [rbp-68h] BYREF

  if ( a2 )
  {
    *a2 = 0;
    if ( LoadStringW(g_hinst, 0x314Du, Buffer, 40) )
    {
      if ( (int)GetDrivePathForDisplay(iDrive, pszRoot) >= 0 )
      {
        StringCchPrintfW(a2, 0x28uLL, Buffer, pszRoot);
      }
    }
  }
}
