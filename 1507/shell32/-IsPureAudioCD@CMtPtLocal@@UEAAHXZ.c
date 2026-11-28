/*
 * XREFs of ?IsPureAudioCD@CMtPtLocal@@UEAAHXZ @ 0x180122860
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CMtPtLocal::IsPureAudioCD(CMtPtLocal *this)
{
  int v2; // eax
  unsigned int v3; // edx

  v2 = (*(__int64 (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 400LL))(this);
  v3 = 0;
  if ( v2 )
    return (*(_BYTE *)(*((_QWORD *)this + 72) + 56LL) & 0x20) == 0;
  return v3;
}
