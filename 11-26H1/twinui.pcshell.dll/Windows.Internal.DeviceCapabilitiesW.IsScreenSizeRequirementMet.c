/*
 * XREFs of ?IsScreenSizeRequirementMet@DeviceCapabilitiesW@Internal@Windows@@YA_NW4Capability@123@@Z
 * Callers:
 *     ?SubscribeToServices@CDesktopPositioner@@UEAAJPEAUIServiceProvider@@@Z
 * Callees:
 *     ??$GetConditionOperationResult@M@DeviceCapabilitiesW@Internal@Windows@@YA_NMMW4tagCONDITION_OPERATION@@@Z
 *     ?IsScreenPresentMatchingSizeCondition@DeviceCapabilitiesW@Internal@Windows@@YA_NMW4tagCONDITION_OPERATION@@@Z
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 */

bool __fastcall Windows::Internal::DeviceCapabilitiesW::IsScreenSizeRequirementMet(
        Windows::Internal::DeviceCapabilitiesW *a1,
        float a2)
{
  int v2; // ebx
  int i; // eax
  const wchar_t *v4; // r8
  unsigned int v6; // [rsp+40h] [rbp+8h] BYREF

  v6 = (unsigned int)a1;
  v2 = 0;
  for ( i = 0; !i; i = 1 )
  {
    if ( !`Windows::Internal::DeviceCapabilitiesW::IsScreenSizeRequirementMet'::`2'::c_rgCapabilityToInchMap )
    {
      v6 = 0;
      v4 = L"SmallScreenEnhancements";
      if ( L"SmallScreenEnhancements"
        && !`Windows::Internal::DeviceCapabilitiesW::IsScreenSizeRequirementMet'::`2'::s_rgCapabilityOverrideDoesNotExist
        && SHRegGetDWORD(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\DeviceCapabilities",
             L"SmallScreenEnhancements",
             &v6) >= 0
        && v6 )
      {
        v2 = !Windows::Internal::DeviceCapabilitiesW::GetConditionOperationResult<float>(
                (float)(int)v6 / 1000.0,
                11.01,
                5)
           + 1;
      }
      else
      {
        `Windows::Internal::DeviceCapabilitiesW::IsScreenSizeRequirementMet'::`2'::s_rgCapabilityOverrideDoesNotExist = 1;
        v2 = 2
           - (Windows::Internal::DeviceCapabilitiesW::IsScreenPresentMatchingSizeCondition(
                a1,
                a2,
                (enum tagCONDITION_OPERATION)v4) != 0);
      }
      return v2 == 1;
    }
  }
  return v2 == 1;
}
