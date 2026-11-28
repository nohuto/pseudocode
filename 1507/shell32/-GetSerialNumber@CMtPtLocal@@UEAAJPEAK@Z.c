/*
 * XREFs of ?GetSerialNumber@CMtPtLocal@@UEAAJPEAK@Z @ 0x180351A80
 * Callers:
 *     <none>
 * Callees:
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800695BC (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     sub_1803538D0 @ 0x1803538D0 (sub_1803538D0.c)
 */

__int64 __fastcall CMtPtLocal::GetSerialNumber(CMtPtLocal *this, unsigned int *a2)
{
  unsigned int v4; // esi
  _QWORD *v5; // rcx
  unsigned __int16 *v6; // rax

  v4 = -2147467259;
  if ( CMtPtLocal::CanUseVolume(this) && (*(_BYTE *)(v5[72] + 32LL) & 1) != 0 )
  {
    if ( (*(unsigned int (__fastcall **)(CMtPtLocal *))(*v5 + 472LL))(this)
      && (*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 512LL))(this) )
    {
      v4 = 0;
      *a2 = *(_DWORD *)(*((_QWORD *)this + 72) + 72LL);
    }
  }
  else
  {
    v6 = (unsigned __int16 *)(*(__int64 (__fastcall **)(CMtPtLocal *))(*v5 + 544LL))(this);
    return (unsigned int)sub_1803538D0(v6, 0LL, 0LL, 0LL, 0LL, 0) == 0 ? 0x80004005 : 0;
  }
  return v4;
}
