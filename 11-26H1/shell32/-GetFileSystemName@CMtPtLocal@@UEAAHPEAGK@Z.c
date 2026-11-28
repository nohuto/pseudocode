/*
 * XREFs of ?GetFileSystemName@CMtPtLocal@@UEAAHPEAGK@Z @ 0x1805A3F10
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800D63B0 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     _GetVolumeInformationWithTimeout @ 0x1800D6A78 (_GetVolumeInformationWithTimeout.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
