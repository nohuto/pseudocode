/*
 * XREFs of _dynamic_initializer_for__c_rgPCSettingsQueryRequiredProperties__ @ 0x18015C860
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 dynamic_initializer_for__c_rgPCSettingsQueryRequiredProperties__()
{
  __int64 result; // rax

  *(struct _tagpropertykey *)byte_1807244C8 = PKEY_AppUserModel_ActivationContext;
  dword_1807244EC = 3;
  dword_180724500 = 2;
  xmmword_1807244DC = PKEY_Setting_SettingID;
  dword_180724514 = 4;
  *(struct _tagpropertykey *)byte_180724518 = PKEY_Setting_GroupID;
  xmmword_1807244F0 = PKEY_Setting_HostID;
  dword_18072453C = 6;
  result = PKEY_Tile_Background.pid;
  xmmword_180724504 = PKEY_Setting_PageID;
  *(struct _tagpropertykey *)byte_180724694 = PKEY_Tile_Background;
  xmmword_18072452C = PKEY_Setting_Condition;
  return result;
}
