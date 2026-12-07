/*
 * XREFs of ?IsStartMenuEnabled@XamlLauncher@@AEBA_NPEAW4Mode@LauncherTelemetry@@@Z
 * Callers:
 *     ?InitializeCortanaExperienceManager@XamlLauncher@@AEAAJPEAUIShellExperienceManagerFactory@Experience@Shell@Internal@Windows@@@Z
 *     ?Prelaunch@XamlLauncher@@UEAAJXZ
 *     ?Show@XamlLauncher@@UEAAJPEAUHSTRING__@@@Z
 *     ?ShowStartView@XamlLauncher@@UEAAJW4IMMERSIVELAUNCHERSHOWMETHOD@@W4IMMERSIVELAUNCHERSHOWFLAGS@@@Z
 * Callees:
 *     ?IsStartMenuSuppressedByShellConfigRegistry@@YA_NXZ
 */

bool __fastcall XamlLauncher::IsStartMenuEnabled(XamlLauncher *this, enum LauncherTelemetry::Mode *a2)
{
  bool result; // al
  char v5; // cl

  if ( IsStartMenuSuppressedByShellConfigRegistry() )
  {
    if ( a2 )
    {
      *(_DWORD *)a2 = 25;
    }
    return 0;
  }
  else
  {
    v5 = *((_BYTE *)this + 352);
    if ( v5 || *((_BYTE *)this + 354) || (result = 1, *((_BYTE *)this + 355)) )
    {
      result = 0;
    }
    if ( a2 )
    {
      if ( v5 )
      {
        *(_DWORD *)a2 = 3;
      }
      else if ( *((_BYTE *)this + 354) )
      {
        *(_DWORD *)a2 = 21;
      }
      else
      {
        *(_DWORD *)a2 = *((_BYTE *)this + 355) != 0 ? 0x18 : 0;
      }
    }
  }
  return result;
}
