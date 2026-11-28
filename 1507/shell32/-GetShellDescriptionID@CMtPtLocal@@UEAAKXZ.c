/*
 * XREFs of ?GetShellDescriptionID@CMtPtLocal@@UEAAKXZ @ 0x180351B70
 * Callers:
 *     <none>
 * Callees:
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800695BC (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CMtPtLocal::GetShellDescriptionID(CMtPtLocal *this)
{
  _QWORD *v2; // rcx
  __int64 result; // rax
  const WCHAR *v4; // rax
  UINT v5; // eax
  UINT v6; // eax
  UINT v7; // eax

  if ( CMtPtLocal::CanUseVolume(this) )
  {
    if ( *(_DWORD *)(v2[72] + 36LL) == 1 )
      return 5LL;
    if ( *(_DWORD *)(v2[72] + 36LL) == 2 )
      return 6LL;
    if ( *(_DWORD *)(v2[72] + 36LL) != 4 )
    {
      result = 8LL;
      if ( *(_DWORD *)(v2[72] + 36LL) == 8 )
        return result;
      if ( *(_DWORD *)(v2[72] + 36LL) != 16 )
      {
        if ( *(_DWORD *)(v2[72] + 36LL) == 32 )
          return result;
        return 12LL;
      }
      return 10LL;
    }
    return 7LL;
  }
  v4 = (const WCHAR *)(*(__int64 (__fastcall **)(CMtPtLocal *))(*v2 + 544LL))(this);
  v5 = GetDriveTypeW(v4) - 2;
  if ( !v5 )
    return 7LL;
  v6 = v5 - 1;
  if ( !v6 )
    return 8LL;
  v7 = v6 - 2;
  if ( !v7 )
    return 10LL;
  if ( v7 != 1 )
    return 12LL;
  return 11LL;
}
