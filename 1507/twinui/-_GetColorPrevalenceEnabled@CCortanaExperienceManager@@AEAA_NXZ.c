/*
 * XREFs of ?_GetColorPrevalenceEnabled@CCortanaExperienceManager@@AEAA_NXZ @ 0x180048F7C
 * Callers:
 *     ?BuildAdditionalArgsString@CCortanaExperienceManager@@AEAAJPEAUHMONITOR__@@HPEAPEAUHSTRING__@@@Z @ 0x180046FAC (-BuildAdditionalArgsString@CCortanaExperienceManager@@AEAAJPEAUHMONITOR__@@HPEAPEAUHSTRING__@@@Z.c)
 *     ?OnMessage@CCortanaExperienceManager@@UEAAJI_K_J@Z @ 0x180048FD0 (-OnMessage@CCortanaExperienceManager@@UEAAJI_K_J@Z.c)
 * Callees:
 *     SHRegGetBOOLWithREGSAM @ 0x18005C980 (SHRegGetBOOLWithREGSAM.c)
 */

bool __fastcall CCortanaExperienceManager::_GetColorPrevalenceEnabled(
        CCortanaExperienceManager *this,
        __int64 a2,
        __int64 a3,
        int a4)
{
  int BOOLWithREGSAM; // eax
  int v5; // ecx
  CCortanaExperienceManager *v7; // [rsp+40h] [rbp+8h] BYREF

  v7 = this;
  BOOLWithREGSAM = SHRegGetBOOLWithREGSAM(
                     -2147483647,
                     (unsigned int)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize",
                     (unsigned int)L"ColorPrevalence",
                     a4,
                     (__int64)&v7);
  v5 = (int)v7;
  if ( BOOLWithREGSAM < 0 )
    v5 = 0;
  return v5 != 0;
}
