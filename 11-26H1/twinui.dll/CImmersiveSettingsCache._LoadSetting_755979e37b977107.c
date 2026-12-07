/*
 * XREFs of ?_LoadSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEA_N1@Z
 * Callers:
 *     ?_ComputeSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEA_N@Z
 * Callees:
 *     ?s_BoolSettingDefaultHandling@CImmersiveSettingsCache@@SA_NPEBUBoolSetting@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

bool __fastcall CImmersiveSettingsCache::_LoadSetting(__int64 a1, int a2, char *a3, bool *a4)
{
  char v4; // di
  void **v5; // rcx
  char v6; // al
  bool result; // al
  __int64 (*v10)(void); // rax

  v4 = *a3;
  v5 = (void **)&unk_1803D3070;
  v6 = *a3;
  while ( v5 != &Microsoft::WRL::SimpleClassFactory<Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy,0>::`vftable' )
  {
    if ( *(_DWORD *)v5 == a2 )
    {
      v10 = (__int64 (*)(void))v5[6];
      if ( v10 )
      {
        v6 = v10();
      }
      else
      {
        v6 = CImmersiveSettingsCache::s_BoolSettingDefaultHandling((const struct BoolSetting *)v5);
      }
      break;
    }
    v5 += 7;
  }
  *a3 = v6;
  result = v4 != v6;
  *a4 = result;
  return result;
}
