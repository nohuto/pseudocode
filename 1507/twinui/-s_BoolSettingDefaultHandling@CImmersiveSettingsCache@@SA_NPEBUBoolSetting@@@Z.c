/*
 * XREFs of ?s_BoolSettingDefaultHandling@CImmersiveSettingsCache@@SA_NPEBUBoolSetting@@@Z @ 0x1800DCFE8
 * Callers:
 *     ?_LoadSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEA_N1@Z @ 0x1800DCD0C (-_LoadSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEA_N1@Z.c)
 * Callees:
 *     ?s_GetRegBool@CImmersiveSettingsCache@@SA_NPEBG0_N1@Z @ 0x1800DD068 (-s_GetRegBool@CImmersiveSettingsCache@@SA_NPEBG0_N1@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

bool __fastcall CImmersiveSettingsCache::s_BoolSettingDefaultHandling(const struct BoolSetting *a1)
{
  _QWORD *v1; // rsi
  __int64 v3; // rax

  v1 = (_QWORD *)*((_QWORD *)a1 + 1);
  v3 = *v1 - POLID_NULL;
  if ( *v1 == POLID_NULL )
    v3 = v1[1];
  if ( v3 )
    LODWORD(v3) = (*((__int64 (__fastcall **)(_QWORD))a1 + 2))(*((_QWORD *)a1 + 1));
  if ( (_DWORD)v3 )
    return (_DWORD)v3 == 1;
  else
    return CImmersiveSettingsCache::s_GetRegBool(
             *((const unsigned __int16 **)a1 + 3),
             *((const unsigned __int16 **)a1 + 4),
             *((_BYTE *)a1 + 40),
             *((_BYTE *)a1 + 41));
}
