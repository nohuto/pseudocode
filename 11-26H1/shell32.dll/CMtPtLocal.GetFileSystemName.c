/*
 * XREFs of ?GetFileSystemName@CMtPtLocal@@UEAAHPEAGK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     _GetVolumeInformationWithTimeout
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CMtPtLocal::GetFileSystemName(CMtPtLocal *this, unsigned __int16 *a2, unsigned int a3)
{
  _QWORD *v6; // rcx
  unsigned int v7; // edi
  unsigned __int16 *v8; // rax

  *a2 = 0;
  if ( CMtPtLocal::CanUseVolume(this) && (*(_BYTE *)(v6[72] + 32LL) & 1) != 0 )
  {
    v7 = 0;
    if ( (*(unsigned int (__fastcall **)(_QWORD *))(*v6 + 488LL))(v6)
      && (*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 528LL))(this) )
    {
      return (int)StringCchCopyW(a2, a3, *(unsigned __int16 **)(*((_QWORD *)this + 72) + 120LL)) >= 0;
    }
  }
  else
  {
    v8 = (unsigned __int16 *)(*(__int64 (__fastcall **)(_QWORD *))(*v6 + 568LL))(v6);
    return (unsigned int)GetVolumeInformationWithTimeout(v8, 0LL, 0, 0LL, 0LL, 0LL, a2, a3);
  }
  return v7;
}
