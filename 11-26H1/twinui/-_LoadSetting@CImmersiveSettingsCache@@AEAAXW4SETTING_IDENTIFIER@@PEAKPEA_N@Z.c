/*
 * XREFs of ?_LoadSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEAKPEA_N@Z @ 0x18006F624
 * Callers:
 *     ?_ComputeSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEA_N@Z @ 0x18006F2B8 (-_ComputeSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEA_N@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

bool __fastcall CImmersiveSettingsCache::_LoadSetting(__int64 a1, int a2, int *a3, bool *a4)
{
  int v4; // esi
  void **v5; // rax
  int v6; // ebx
  bool result; // al
  const WCHAR *v10; // rbp
  const WCHAR *v11; // r15
  LSTATUS ValueW; // eax
  bool v13; // sf
  LSTATUS v14; // eax
  bool v15; // sf
  __int64 pvData; // [rsp+70h] [rbp+8h] BYREF
  DWORD pcbData; // [rsp+80h] [rbp+18h] BYREF

  pvData = a1;
  v4 = *a3;
  v5 = (void **)&unk_1803D2B20;
  v6 = *a3;
  while ( v5 != &CImmersiveSettingsCache::`vftable' )
  {
    if ( *(_DWORD *)v5 == a2 )
    {
      if ( v5[4] )
      {
        v6 = ((__int64 (__fastcall *)(void **))v5[4])(v5);
      }
      else
      {
        v10 = (const WCHAR *)v5[2];
        v11 = (const WCHAR *)v5[1];
        v6 = *((_DWORD *)v5 + 6);
        LODWORD(pvData) = 0;
        pcbData = 4;
        ValueW = RegGetValueW(HKEY_CURRENT_USER, v11, v10, 0x10u, 0LL, &pvData, &pcbData);
        v13 = ValueW < 0;
        if ( ValueW > 0 )
          v13 = 1;
        if ( !v13 )
          goto LABEL_5;
        pcbData = 4;
        v14 = RegGetValueW(HKEY_LOCAL_MACHINE, v11, v10, 0x10u, 0LL, &pvData, &pcbData);
        v15 = v14 < 0;
        if ( v14 > 0 )
          v15 = 1;
        if ( !v15 )
LABEL_5:
          v6 = pvData;
      }
      break;
    }
    v5 += 5;
  }
  *a3 = v6;
  result = v4 != v6;
  *a4 = v4 != v6;
  return result;
}
