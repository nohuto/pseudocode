/*
 * XREFs of ?GetShellModePreference@TabletModeController@@UEAAJPEAW4SHELLMODE_PREFERENCE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsCapabilityPresent@DeviceCapabilitiesW@Internal@Windows@@YA_NW4Capability@123@@Z
 *     ?IsScreenSizeRequirementMet@DeviceCapabilitiesW@Internal@Windows@@YA_NW4Capability@123@@Z
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 */

__int64 __fastcall TabletModeController::GetShellModePreference(
        TabletModeController *this,
        enum SHELLMODE_PREFERENCE *a2)
{
  float v2; // xmm1_4
  int v3; // ebx
  unsigned int i; // edi
  HKEY v7[2]; // [rsp+20h] [rbp-18h]
  unsigned int v8; // [rsp+50h] [rbp+18h] BYREF

  v3 = 0;
  *(__m128i *)v7 = _mm_load_si128((const __m128i *)&_xmm_ffffffff80000002ffffffff80000001);
  for ( i = 0; i < 2; ++i )
  {
    v8 = 0;
    if ( SHRegGetDWORD(v7[i], L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell", L"SignInMode", &v8) >= 0
      && v8 <= 2 )
    {
      *(_DWORD *)a2 = v8;
      return 0LL;
    }
  }
  if ( i == 2 )
  {
    if ( !Windows::Internal::DeviceCapabilitiesW::IsScreenSizeRequirementMet(0LL, v2)
      || !Windows::Internal::DeviceCapabilitiesW::IsCapabilityPresent(1, v2) )
    {
      v3 = 2;
    }
    *(_DWORD *)a2 = v3;
  }
  return 0LL;
}
