/*
 * XREFs of ?_GetFamilySafetyLevel@CSettingsManager@@AEAA?AW4SearchRestriction@Internal@FamilySafety@Windows@@XZ
 * Callers:
 *     ?GetSafeSearch@CSettingsManager@@QEAAJPEAW4SETTINGS_SAFE_SEARCH_LEVEL@@PEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z
 *     ?GetUseConnectedSearch@CSettingsManager@@QEAAJPEA_NPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z
 * Callees:
 *     ?CopyTo@AgileRef@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAUIUnknown@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSettingsManager::_GetFamilySafetyLevel(__int64 a1)
{
  Microsoft::WRL::AgileRef *v1; // rbx
  bool v2; // zf
  unsigned int v3; // ebx
  unsigned int v5; // [rsp+30h] [rbp+8h] BYREF
  struct IUnknown *v6; // [rsp+38h] [rbp+10h] BYREF

  v1 = (Microsoft::WRL::AgileRef *)(a1 + 80);
  v6 = 0LL;
  v2 = *(_QWORD *)(a1 + 80) == 0LL;
  v5 = 0;
  if ( !v2 )
  {
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v6);
    if ( *(_QWORD *)v1 )
    {
      if ( (int)Microsoft::WRL::AgileRef::CopyTo(v1, &GUID_f49db551_2e53_4a90_8896_0122e803ac77, &v6) >= 0 && v6 )
      {
        ((void (__fastcall *)(struct IUnknown *, unsigned int *))v6->lpVtbl[2].QueryInterface)(v6, &v5);
      }
    }
    else
    {
      v6 = 0LL;
    }
  }
  v3 = v5;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v6);
  return v3;
}
