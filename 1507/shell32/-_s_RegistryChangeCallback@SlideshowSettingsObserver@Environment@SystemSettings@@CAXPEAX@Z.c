/*
 * XREFs of ?_s_RegistryChangeCallback@SlideshowSettingsObserver@Environment@SystemSettings@@CAXPEAX@Z @ 0x1805761C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Set@EnvironmentVariable@Environment@SystemSettings@@QEAAX_N@Z @ 0x1800A1DF4 (-Set@EnvironmentVariable@Environment@SystemSettings@@QEAAX_N@Z.c)
 *     SHRegGetBOOLWithREGSAM @ 0x1800B1500 (SHRegGetBOOLWithREGSAM.c)
 */

void __fastcall SystemSettings::Environment::SlideshowSettingsObserver::_s_RegistryChangeCallback(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // rdi
  char v5; // bl
  int BOOLWithREGSAM; // eax
  int v7; // ecx
  bool v8; // zf
  int v9; // [rsp+40h] [rbp+8h] BYREF

  v4 = *a1;
  v9 = 0;
  v5 = 0;
  BOOLWithREGSAM = SHRegGetBOOLWithREGSAM(
                     HKEY_CURRENT_USER,
                     L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen",
                     L"SlideshowEnabled",
                     a4,
                     &v9);
  v7 = BOOLWithREGSAM;
  if ( BOOLWithREGSAM < 0 )
  {
    v8 = (BOOLWithREGSAM & 0x1FFF0000) == 458752;
    BOOLWithREGSAM = (unsigned __int16)BOOLWithREGSAM;
    if ( !v8 )
      BOOLWithREGSAM = v7;
    if ( BOOLWithREGSAM == 2 )
      v7 = 0;
  }
  else
  {
    v5 = v9 != 0;
  }
  if ( v7 >= 0 )
    SystemSettings::Environment::EnvironmentVariable::Set(
      (SystemSettings::Environment::EnvironmentVariable *)(v4 + 1536),
      v5);
}
