/*
 * XREFs of ?GetShellModePreference@TabletModeController@@UEAAJPEAW4SHELLMODE_PREFERENCE@@@Z @ 0x1800C9B70
 * Callers:
 *     ?RuntimeClassInitialize@TabletModeController@@QEAAJXZ @ 0x1800C9C9C (-RuntimeClassInitialize@TabletModeController@@QEAAJXZ.c)
 * Callees:
 *     SHRegGetDWORDW @ 0x18005EF6C (SHRegGetDWORDW.c)
 *     ?IsPPIEdition@@YAHXZ @ 0x1800627C8 (-IsPPIEdition@@YAHXZ.c)
 *     ?IsCapabilityPresent@DeviceCapabilitiesW@Internal@Windows@@YA_NW4Capability@123@@Z @ 0x1800F106C (-IsCapabilityPresent@DeviceCapabilitiesW@Internal@Windows@@YA_NW4Capability@123@@Z.c)
 *     ?IsScreenSizeRequirementMet@DeviceCapabilitiesW@Internal@Windows@@YA_NW4Capability@123@@Z @ 0x1800F1098 (-IsScreenSizeRequirementMet@DeviceCapabilitiesW@Internal@Windows@@YA_NW4Capability@123@@Z.c)
 */

__int64 __fastcall TabletModeController::GetShellModePreference(
        TabletModeController *this,
        enum SHELLMODE_PREFERENCE *a2)
{
  HKEY *v2; // rsi
  unsigned int v3; // edi
  int v5; // ebx
  __m128i si128; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v8; // [rsp+50h] [rbp+18h] BYREF

  v2 = (HKEY *)&si128;
  v3 = 0;
  si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffff80000002ffffffff80000001);
  v5 = 2;
  while ( SHRegGetDWORDW(
            *v2,
            (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell",
            (const WCHAR *)L"SignInMode",
            &v8) < 0
       || v8 > 2 )
  {
    ++v3;
    ++v2;
    if ( v3 >= 2 )
      goto LABEL_4;
  }
  *(_DWORD *)a2 = v8;
LABEL_4:
  if ( v3 == 2 )
  {
    if ( (unsigned __int8)Windows::Internal::DeviceCapabilitiesW::IsScreenSizeRequirementMet(0LL)
      && (unsigned __int8)Windows::Internal::DeviceCapabilitiesW::IsCapabilityPresent(6LL)
      || (unsigned int)IsPPIEdition() )
    {
      v5 = 0;
    }
    *(_DWORD *)a2 = v5;
  }
  return 0LL;
}
