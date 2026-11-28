/*
 * XREFs of ?IsSoftLandingSupported@@YA_NXZ @ 0x1800DCFD8
 * Callers:
 *     ?IsSoftLandingEnabled@@YA_N_N@Z @ 0x1800DCF44 (-IsSoftLandingEnabled@@YA_N_N@Z.c)
 * Callees:
 *     ?RegGetSoftLandingDWORDWithDefault@@YAKPEBGK@Z @ 0x1800DD07C (-RegGetSoftLandingDWORDWithDefault@@YAKPEBGK@Z.c)
 *     ?IsMicrosoftDomainAccount@Policy@CreativeFramework@@YA_NXZ @ 0x180169B80 (-IsMicrosoftDomainAccount@Policy@CreativeFramework@@YA_NXZ.c)
 */

char IsSoftLandingSupported(void)
{
  unsigned int SoftLandingDWORDWithDefault; // eax
  char v1; // bl
  HRESULT v2; // eax
  CreativeFramework::Policy *v3; // rcx
  DWORD pdwValue; // [rsp+30h] [rbp+8h] BYREF

  SoftLandingDWORDWithDefault = `IsSoftLandingSupported'::`2'::isSupported;
  v1 = 1;
  if ( !`IsSoftLandingSupported'::`2'::isSupported )
  {
    SoftLandingDWORDWithDefault = RegGetSoftLandingDWORDWithDefault(L"Supported", 0);
    `IsSoftLandingSupported'::`2'::isSupported = SoftLandingDWORDWithDefault;
    if ( !SoftLandingDWORDWithDefault )
    {
      v2 = SLGetWindowsInformationDWORD(L"ContentDeliveryManager-License-SoftLandingAllowed", &pdwValue);
      v3 = (CreativeFramework::Policy *)pdwValue;
      if ( v2 < 0 )
        v3 = 0LL;
      pdwValue = (unsigned int)v3;
      if ( !(_DWORD)v3 && !CreativeFramework::Policy::IsMicrosoftDomainAccount(v3) )
      {
        `IsSoftLandingSupported'::`2'::isSupported = 2;
        return 0;
      }
      SoftLandingDWORDWithDefault = 1;
      `IsSoftLandingSupported'::`2'::isSupported = 1;
    }
  }
  if ( SoftLandingDWORDWithDefault != 1 )
    return 0;
  return v1;
}
