/*
 * XREFs of ?_LoadSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEA_N1@Z @ 0x1800DCD0C
 * Callers:
 *     ?_ComputeSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEA_N@Z @ 0x1800DCDB4 (-_ComputeSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEA_N@Z.c)
 * Callees:
 *     ?s_BoolSettingDefaultHandling@CImmersiveSettingsCache@@SA_NPEBUBoolSetting@@@Z @ 0x1800DCFE8 (-s_BoolSettingDefaultHandling@CImmersiveSettingsCache@@SA_NPEBUBoolSetting@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CImmersiveSettingsCache::_LoadSetting(__int64 a1, int a2, char *a3, bool *a4)
{
  char v6; // r14
  const struct BoolSetting *v7; // rbx
  char v8; // al
  __int64 (__fastcall *v9)(const struct BoolSetting *); // rbp

  if ( a2 == 1 && *(_BYTE *)(a1 + 130) )
  {
    *a3 = 1;
    *a4 = 0;
  }
  else
  {
    v6 = *a3;
    v7 = (const struct BoolSetting *)&unk_1805DE370;
    v8 = *a3;
    while ( *(_DWORD *)v7 != a2 )
    {
      v7 = (const struct BoolSetting *)((char *)v7 + 56);
      if ( v7 == (const struct BoolSetting *)&unk_1805DE4C0 )
        goto LABEL_8;
    }
    v9 = (__int64 (__fastcall *)(const struct BoolSetting *))*((_QWORD *)v7 + 6);
    if ( v9 )
      v8 = v9(v7);
    else
      v8 = CImmersiveSettingsCache::s_BoolSettingDefaultHandling(v7);
LABEL_8:
    *a3 = v8;
    *a4 = v6 != v8;
  }
}
