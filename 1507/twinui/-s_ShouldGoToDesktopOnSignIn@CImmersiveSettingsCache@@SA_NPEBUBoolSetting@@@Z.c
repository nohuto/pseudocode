/*
 * XREFs of ?s_ShouldGoToDesktopOnSignIn@CImmersiveSettingsCache@@SA_NPEBUBoolSetting@@@Z @ 0x1800DC610
 * Callers:
 *     ?ShouldGoToDesktopOnSignIn@CImmersiveSettingsCacheStandalone@@UEAAHXZ @ 0x1800DCAE0 (-ShouldGoToDesktopOnSignIn@CImmersiveSettingsCacheStandalone@@UEAAHXZ.c)
 * Callees:
 *     IsStartScreenFilterEnabled @ 0x1800543AC (IsStartScreenFilterEnabled.c)
 *     ?s_GetGroupPolicyTristate@CImmersiveSettingsCache@@SA?AW4TRIBIT@@AEBU_GUID@@@Z @ 0x1800DC6C0 (-s_GetGroupPolicyTristate@CImmersiveSettingsCache@@SA-AW4TRIBIT@@AEBU_GUID@@@Z.c)
 *     ?IsStartMenuEnabled@@YA_NXZ @ 0x1800DC6EC (-IsStartMenuEnabled@@YA_NXZ.c)
 *     ?s_GetRegBool@CImmersiveSettingsCache@@SA_NPEBG0_N1@Z @ 0x1800DD068 (-s_GetRegBool@CImmersiveSettingsCache@@SA_NPEBG0_N1@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?IsClientLoginExperienceAllowed@@YA_NXZ @ 0x180523F80 (-IsClientLoginExperienceAllowed@@YA_NXZ.c)
 *     IsDesktopExperiencePackInstalled @ 0x180529230 (IsDesktopExperiencePackInstalled.c)
 */

char __fastcall CImmersiveSettingsCache::s_ShouldGoToDesktopOnSignIn(const struct BoolSetting *a1)
{
  char v2; // di
  __int64 (__fastcall *v3)(_QWORD); // rsi
  int GroupPolicyTristate; // eax
  int v5; // esi
  bool RegBool; // bl

  if ( *((_BYTE *)a1 + 41) )
    v2 = *((_BYTE *)a1 + 40) == 0;
  else
    v2 = *((_BYTE *)a1 + 40);
  v3 = (__int64 (__fastcall *)(_QWORD))*((_QWORD *)a1 + 2);
  if ( v3 == CImmersiveSettingsCache::s_GetGroupPolicyTristate )
    GroupPolicyTristate = CImmersiveSettingsCache::s_GetGroupPolicyTristate(*((_QWORD *)a1 + 1));
  else
    GroupPolicyTristate = v3(*((_QWORD *)a1 + 1));
  v5 = GroupPolicyTristate;
  RegBool = CImmersiveSettingsCache::s_GetRegBool(
              *((const unsigned __int16 **)a1 + 3),
              *((const unsigned __int16 **)a1 + 4),
              *((_BYTE *)a1 + 40),
              *((_BYTE *)a1 + 41));
  if ( !GetSystemMetrics(67)
    && v5 != 1
    && !IsStartMenuEnabled()
    && (v5 || (unsigned int)IsStartScreenFilterEnabled() || !RegBool) )
  {
    return !IsClientLoginExperienceAllowed() && !(unsigned int)IsDesktopExperiencePackInstalled();
  }
  return v2;
}
