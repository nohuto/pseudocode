/*
 * XREFs of ?ShouldUseDarkTheme@ImmersiveContextMenuHelper@@YA_NW4ImmersiveContextMenuOptions@@@Z
 * Callers:
 *     ?ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4ImmersiveContextMenuOptions@@AEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@@Z
 * Callees:
 *     ?ShouldAppUseDarkTheme@ImmersiveContextMenuHelper@@YA_NXZ
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
 */

bool __fastcall ImmersiveContextMenuHelper::ShouldUseDarkTheme(ImmersiveContextMenuHelper *a1)
{
  int BOOLWithREGSAM; // eax
  int v3; // edx
  int v4; // [rsp+48h] [rbp+10h] BYREF

  if ( byte_18072AF21 )
  {
    return ImmersiveContextMenuHelper::ShouldAppUseDarkTheme(a1);
  }
  if ( ((unsigned __int8)a1 & 8) == 0 )
  {
    return 0;
  }
  v4 = 0;
  BOOLWithREGSAM = SHRegGetBOOLWithREGSAM(
                     HKEY_CURRENT_USER,
                     L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize",
                     L"SystemUsesLightTheme",
                     0,
                     &v4);
  v3 = v4;
  if ( BOOLWithREGSAM < 0 )
  {
    v3 = 0;
  }
  return v3 == 0;
}
