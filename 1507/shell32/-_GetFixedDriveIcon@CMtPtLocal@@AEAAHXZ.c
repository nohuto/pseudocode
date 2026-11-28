/*
 * XREFs of ?_GetFixedDriveIcon@CMtPtLocal@@AEAAHXZ @ 0x1803530B4
 * Callers:
 *     ?GetIcon@CMtPtLocal@@UEAAIPEAGK@Z @ 0x180351290 (-GetIcon@CMtPtLocal@@UEAAIPEAGK@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CMtPtLocal::_GetFixedDriveIcon(CMtPtLocal *this)
{
  int v2; // eax
  int v3; // eax
  int v4; // eax
  int v5; // eax

  v2 = (*(__int64 (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 304LL))(this) - 1;
  if ( !v2 )
    return (*(_BYTE *)(*((_QWORD *)this + 72) + 32LL) & 0x40) != 0 ? 167 : 164;
  v3 = v2 - 2;
  if ( !v3 )
    return (*(_BYTE *)(*((_QWORD *)this + 72) + 32LL) & 0x40) != 0 ? 167 : 164;
  v4 = v3 - 2;
  if ( v4 )
  {
    v5 = v4 - 1;
    if ( !v5 )
      return 165LL;
    if ( v5 != 2 )
      return (*(_BYTE *)(*((_QWORD *)this + 72) + 32LL) & 0x40) != 0 ? 107 : 8;
  }
  return (*(_BYTE *)(*((_QWORD *)this + 72) + 32LL) & 0x40) != 0 ? 168 : 166;
}
