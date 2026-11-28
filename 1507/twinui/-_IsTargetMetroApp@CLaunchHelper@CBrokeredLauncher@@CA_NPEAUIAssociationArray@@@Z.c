/*
 * XREFs of ?_IsTargetMetroApp@CLaunchHelper@CBrokeredLauncher@@CA_NPEAUIAssociationArray@@@Z @ 0x1800230C0
 * Callers:
 *     ?_ValidateAndGetAssocStatus@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIAssociationArray@@PEBGPEAUIShellItem@@PEAW4AssocStatus@12@PEAPEAG@Z @ 0x180021C88 (-_ValidateAndGetAssocStatus@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIAssociationArray@@PEBGP.c)
 *     ?_IsUriLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG11@Z @ 0x180021F24 (-_IsUriLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG11@Z.c)
 *     ?_IsFileLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG_N2@Z @ 0x1801E83D0 (-_IsFileLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG_N2@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

char __fastcall CBrokeredLauncher::CLaunchHelper::_IsTargetMetroApp(struct IAssociationArray *a1)
{
  int v1; // eax
  char v2; // cl
  __int64 v3; // rax
  _QWORD v5[2]; // [rsp+20h] [rbp-28h] BYREF

  v1 = (*(__int64 (__fastcall **)(struct IAssociationArray *, __int64, _QWORD, _QWORD *))(*(_QWORD *)a1 + 40LL))(
         a1,
         38207501LL,
         0LL,
         v5);
  v2 = 0;
  if ( v1 >= 0 )
  {
    v3 = v5[0] - *(_QWORD *)&CLSID_AppShellVerbHandler.Data1;
    if ( v5[0] == *(_QWORD *)&CLSID_AppShellVerbHandler.Data1 )
      v3 = v5[1] - *(_QWORD *)CLSID_AppShellVerbHandler.Data4;
    if ( !v3 )
      return 1;
  }
  return v2;
}
