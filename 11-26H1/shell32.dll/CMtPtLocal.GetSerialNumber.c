/*
 * XREFs of ?GetSerialNumber@CMtPtLocal@@UEAAJPEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ
 *     _GetVolumeInformationWithTimeout
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CMtPtLocal::GetSerialNumber(CMtPtLocal *this, unsigned int *a2)
{
  _QWORD *v4; // rcx
  unsigned int v5; // edi
  unsigned __int16 *v6; // rax

  if ( CMtPtLocal::CanUseVolume(this) && (*(_BYTE *)(v4[72] + 32LL) & 1) != 0 )
  {
    v5 = -2147467259;
    if ( (*(unsigned int (__fastcall **)(_QWORD *))(*v4 + 488LL))(v4)
      && (*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 528LL))(this) )
    {
      v5 = 0;
      *a2 = *(_DWORD *)(*((_QWORD *)this + 72) + 72LL);
    }
  }
  else
  {
    v6 = (unsigned __int16 *)(*(__int64 (__fastcall **)(_QWORD *))(*v4 + 568LL))(v4);
    return (unsigned int)GetVolumeInformationWithTimeout(v6, 0LL, 0, a2, 0LL, 0LL, 0LL, 0) == 0 ? 0x80004005 : 0;
  }
  return v5;
}
