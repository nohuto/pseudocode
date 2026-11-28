/*
 * XREFs of ?GetValueString@CPCSystemInstalledRamStatus@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x18018B560
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18003EA30 (-WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?_GetSystemCPLMemoryDescription@CPCSystemInstalledRamStatus@DataModel@SystemSettings@@AEAAJPEAGI@Z @ 0x18018C434 (-_GetSystemCPLMemoryDescription@CPCSystemInstalledRamStatus@DataModel@SystemSettings@@AEAAJPEAGI.c)
 */

int __fastcall SystemSettings::DataModel::CPCSystemInstalledRamStatus::GetValueString(
        SystemSettings::DataModel::CPCSystemInstalledRamStatus *this,
        HSTRING *a2,
        unsigned int a3)
{
  int result; // eax
  HSTRING *v5; // r8
  unsigned __int16 v6[128]; // [rsp+20h] [rbp-118h] BYREF

  result = SystemSettings::DataModel::CPCSystemInstalledRamStatus::_GetSystemCPLMemoryDescription(this, v6, a3);
  if ( result >= 0 )
    return SystemSettings::DataModel::WindowsCreateString((SystemSettings::DataModel *)v6, (unsigned __int16 *)a2, v5);
  return result;
}
