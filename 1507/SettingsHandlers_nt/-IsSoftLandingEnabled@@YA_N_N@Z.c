/*
 * XREFs of ?IsSoftLandingEnabled@@YA_N_N@Z @ 0x1800DCF44
 * Callers:
 *     ?GetValue@SoftLandingToggle@NotificationsDataModel@SystemSettings@@UEAA_NXZ @ 0x1800DCD80 (-GetValue@SoftLandingToggle@NotificationsDataModel@SystemSettings@@UEAA_NXZ.c)
 * Callees:
 *     ?IsSoftLandingSupported@@YA_NXZ @ 0x1800DCFD8 (-IsSoftLandingSupported@@YA_NXZ.c)
 *     ?RegGetSoftLandingDWORDWithDefault@@YAKPEBGK@Z @ 0x1800DD07C (-RegGetSoftLandingDWORDWithDefault@@YAKPEBGK@Z.c)
 */

char __fastcall IsSoftLandingEnabled()
{
  char v0; // bl
  const CHAR *v1; // rdx
  char v2; // al
  int v3; // eax

  v0 = 1;
  if ( (`IsSoftLandingEnabled'::`2'::`local static guard' & 1) != 0 )
  {
    v2 = `IsSoftLandingEnabled'::`2'::isSupported;
  }
  else
  {
    `IsSoftLandingEnabled'::`2'::`local static guard' |= 1u;
    if ( IsSoftLandingSupported() && !SHWindowsPolicy(&POLID_DisableSoftLanding, v1) )
    {
      `IsSoftLandingEnabled'::`2'::isSupported = 1;
      goto LABEL_8;
    }
    v2 = 0;
    `IsSoftLandingEnabled'::`2'::isSupported = 0;
  }
  if ( !v2 )
  {
    v3 = `IsSoftLandingEnabled'::`2'::isEnabled;
    goto LABEL_12;
  }
LABEL_8:
  if ( RegGetSoftLandingDWORDWithDefault(L"Enabled", 1u) == 1 )
  {
    `IsSoftLandingEnabled'::`2'::isEnabled = 1;
    return v0;
  }
  v3 = 2;
  `IsSoftLandingEnabled'::`2'::isEnabled = 2;
LABEL_12:
  if ( v3 != 1 )
    return 0;
  return v0;
}
