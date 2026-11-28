/*
 * XREFs of ?IsSoftLandingEnabled@@YA_N_N@Z @ 0x1804A813C
 * Callers:
 *     ?ActivateCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJUSOFTLANDING_CREATIVE@2345@@Z @ 0x1804A7AA0 (-ActivateCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJUSOFTLANDING_CREATIV.c)
 *     ?WithdrawCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJPEAUHSTRING__@@@Z @ 0x1804AE060 (-WithdrawCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?s_SoftLandingEnabledChanged@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@CAXPEAX@Z @ 0x1804AE280 (-s_SoftLandingEnabledChanged@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@CAXPEAX@Z.c)
 * Callees:
 *     ?IsSoftLandingSupported@@YA_NXZ @ 0x1804A81EC (-IsSoftLandingSupported@@YA_NXZ.c)
 *     ?RegGetSoftLandingDWORDWithDefault@@YAKPEBGK@Z @ 0x1804AD984 (-RegGetSoftLandingDWORDWithDefault@@YAKPEBGK@Z.c)
 */

char __fastcall IsSoftLandingEnabled(char a1)
{
  char v1; // bl
  char v3; // al
  int v4; // eax

  v1 = 1;
  if ( (`IsSoftLandingEnabled'::`2'::`local static guard' & 1) != 0 )
  {
    v3 = `IsSoftLandingEnabled'::`2'::isSupported;
  }
  else
  {
    `IsSoftLandingEnabled'::`2'::`local static guard' |= 1u;
    if ( IsSoftLandingSupported() && !(unsigned int)SHWindowsPolicy(&POLID_DisableSoftLanding) )
    {
      `IsSoftLandingEnabled'::`2'::isSupported = 1;
      goto LABEL_8;
    }
    v3 = 0;
    `IsSoftLandingEnabled'::`2'::isSupported = 0;
  }
  if ( !v3 )
  {
    v4 = `IsSoftLandingEnabled'::`2'::isEnabled;
    goto LABEL_14;
  }
LABEL_8:
  v4 = `IsSoftLandingEnabled'::`2'::isEnabled;
  if ( !`IsSoftLandingEnabled'::`2'::isEnabled || a1 )
  {
    if ( RegGetSoftLandingDWORDWithDefault(L"Enabled", 1u) == 1 )
    {
      `IsSoftLandingEnabled'::`2'::isEnabled = 1;
      return v1;
    }
    v4 = 2;
    `IsSoftLandingEnabled'::`2'::isEnabled = 2;
  }
LABEL_14:
  if ( v4 != 1 )
    return 0;
  return v1;
}
