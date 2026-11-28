/*
 * XREFs of ?IsScreenSizeRequirementMet@DeviceCapabilitiesW@Internal@Windows@@YA_NW4Capability@123@@Z @ 0x1804D53DC
 * Callers:
 *     ?_UpdateShouldLaunchEverythingMaximized@CDesktopBrowser@@IEAAXXZ @ 0x1804D80B8 (-_UpdateShouldLaunchEverythingMaximized@CDesktopBrowser@@IEAAXXZ.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18013AA1C (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?IsScreenPresentMatchingSizeCondition@DeviceCapabilitiesW@Internal@Windows@@YA_NMW4tagCONDITION_OPERATION@@@Z @ 0x1804D533C (-IsScreenPresentMatchingSizeCondition@DeviceCapabilitiesW@Internal@Windows@@YA_NMW4tagCONDITION_.c)
 */

bool __fastcall Windows::Internal::DeviceCapabilitiesW::IsScreenSizeRequirementMet(
        __int64 a1,
        float a2,
        const unsigned __int16 *a3)
{
  int v3; // eax
  __int64 i; // rcx
  __int64 v5; // rbx
  float v6; // xmm6_4
  float v7; // xmm0_4
  unsigned int v9; // [rsp+20h] [rbp-28h] BYREF

  v3 = 0;
  for ( i = 0LL; ; i = 1LL )
  {
    if ( (_DWORD)i )
      return v3 == 1;
    v5 = 3 * i;
    if ( !`Windows::Internal::DeviceCapabilitiesW::IsScreenSizeRequirementMet'::`2'::c_rgCapabilityToInchMap[6 * i] )
      break;
  }
  v6 = *(float *)&dword_180626154[6 * i];
  v9 = 0;
  if ( byte_18062615C[24 * i]
    && (a3 = (&off_180626160)[3 * i]) != 0LL
    && !*((_BYTE *)&`Windows::Internal::DeviceCapabilitiesW::IsScreenSizeRequirementMet'::`2'::s_rgCapabilityOverrideDoesNotExist
        + i)
    && SHRegGetDWORD(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\CurrentVersion\\DeviceCapabilities", a3, &v9) >= 0
    && v9 )
  {
    v7 = (float)(int)v9 / 1000.0;
    if ( dword_180626158[2 * v5] == 4 )
    {
      if ( v7 <= v6 )
      {
LABEL_13:
        v3 = 2;
        return v3 == 1;
      }
    }
    else if ( dword_180626158[2 * v5] != 5 || v6 < v7 )
    {
      goto LABEL_13;
    }
    v3 = 1;
  }
  else
  {
    `Windows::Internal::DeviceCapabilitiesW::IsScreenSizeRequirementMet'::`2'::s_rgCapabilityOverrideDoesNotExist = 1;
    v3 = 2
       - (Windows::Internal::DeviceCapabilitiesW::IsScreenPresentMatchingSizeCondition(
            (Windows::Internal::DeviceCapabilitiesW *)i,
            a2,
            (enum tagCONDITION_OPERATION)a3) != 0);
  }
  return v3 == 1;
}
