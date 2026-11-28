/*
 * XREFs of ?GetVolumeInformationFlags@CMtPtLocal@@UEAAKXZ @ 0x180351DE0
 * Callers:
 *     <none>
 * Callees:
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800695BC (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     sub_1803538D0 @ 0x1803538D0 (sub_1803538D0.c)
 */

__int64 __fastcall CMtPtLocal::GetVolumeInformationFlags(CMtPtLocal *this)
{
  unsigned int v1; // edi
  _QWORD *v3; // rcx
  unsigned __int16 *v4; // rax
  unsigned int v6; // [rsp+58h] [rbp+10h] BYREF

  v1 = 0;
  v6 = 0;
  if ( CMtPtLocal::CanUseVolume(this) && (*(_BYTE *)(v3[72] + 32LL) & 1) != 0 )
  {
    if ( (*(unsigned int (__fastcall **)(CMtPtLocal *))(*v3 + 472LL))(this)
      && (*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 512LL))(this) )
    {
      return *(unsigned int *)(*((_QWORD *)this + 72) + 60LL);
    }
  }
  else
  {
    v4 = (unsigned __int16 *)(*(__int64 (__fastcall **)(CMtPtLocal *))(*v3 + 544LL))(this);
    sub_1803538D0(v4, 0LL, 0LL, &v6, 0LL, 0);
    return v6;
  }
  return v1;
}
