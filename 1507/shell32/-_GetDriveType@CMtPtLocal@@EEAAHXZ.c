/*
 * XREFs of ?_GetDriveType@CMtPtLocal@@EEAAHXZ @ 0x180353020
 * Callers:
 *     <none>
 * Callees:
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800695BC (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CMtPtLocal::_GetDriveType(CMtPtLocal *this)
{
  _QWORD *v2; // rcx
  unsigned int v3; // r8d
  unsigned int v4; // ecx
  const WCHAR *v5; // rax

  if ( !CMtPtLocal::CanUseVolume(this) )
  {
    v5 = (const WCHAR *)(*(__int64 (__fastcall **)(CMtPtLocal *))(*v2 + 544LL))(this);
    return GetDriveTypeW(v5);
  }
  v4 = *(_DWORD *)(v2[72] + 36LL);
  if ( v4 )
  {
    if ( v4 <= 2 || v4 == 4 )
      return 2;
    switch ( v4 )
    {
      case 8u:
        return 3;
      case 0x10u:
        return 5;
      case 0x20u:
        return 3;
    }
  }
  return v3;
}
