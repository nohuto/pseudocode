/*
 * XREFs of ?IsFloppy525@CMtPtLocal@@UEAAHXZ @ 0x1801229A0
 * Callers:
 *     <none>
 * Callees:
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800695BC (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CMtPtLocal::IsFloppy525(CMtPtLocal *this)
{
  _QWORD *v2; // rcx
  unsigned int v3; // edi
  const WCHAR *v5; // rax

  v3 = 0;
  if ( CMtPtLocal::CanUseVolume(this) )
  {
    return *(_DWORD *)(v2[72] + 36LL) & 2;
  }
  else
  {
    v5 = (const WCHAR *)(*(__int64 (__fastcall **)(CMtPtLocal *))(*v2 + 544LL))(this);
    if ( GetDriveTypeW(v5) == 2 )
      return (unsigned __int16)CharUpperW((LPWSTR)*((unsigned __int16 *)this + 26)) == 66;
  }
  return v3;
}
