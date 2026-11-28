/*
 * XREFs of ?GetProperty@CPCSystemActivateWindowsLicense@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180183AA0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x180021690 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x1800230B0 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?IsMachineCoreClient@CPCSystemActivateWindowsLicense@DataModel@SystemSettings@@QEAAJPEAH@Z @ 0x18018489C (-IsMachineCoreClient@CPCSystemActivateWindowsLicense@DataModel@SystemSettings@@QEAAJPEAH@Z.c)
 *     ?GetInitResultWait@?$CSingletonHelper@K@DataModel@SystemSettings@@QEAAJXZ @ 0x1801E18B4 (-GetInitResultWait@-$CSingletonHelper@K@DataModel@SystemSettings@@QEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CPCSystemActivateWindowsLicense::GetProperty(
        SystemSettings::DataModel::CPCSystemActivateWindowsLicense *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  unsigned int v4; // ebx
  SystemSettings::DataModel::CPCSystemActivateWindowsLicense *v5; // rcx
  struct IInspectable **v6; // r8
  struct IInspectable **v7; // rdx
  wchar_t *v8; // rcx
  int v10; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  v4 = -2147024809;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, L"ActionDescription", (const unsigned __int16 *)a3) )
  {
    v10 = 0;
    if ( (int)SystemSettings::DataModel::CPCSystemActivateWindowsLicense::IsMachineCoreClient(v5, &v10) >= 0 && v10 )
    {
      SystemSettings::DataModel::CSingletonHelper<unsigned long>::GetInitResultWait(&SystemSettings::DataModel::g_LicenseSingleton);
      v7 = a3;
      if ( (_DWORD)qword_180373FE8 == 1 )
        v8 = L"SystemSettings_PCSystem_CoreWindowsActivated";
      else
        v8 = L"SystemSettings_Activation_ChangePKCoreClientDescription";
    }
    else
    {
      v7 = a3;
      v8 = L"SystemSettings_PCSystem_EnterpriseWindowsActivated";
    }
    return (unsigned int)SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v8, v7, v6);
  }
  return v4;
}
