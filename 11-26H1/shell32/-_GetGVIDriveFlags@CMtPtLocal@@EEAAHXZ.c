/*
 * XREFs of ?_GetGVIDriveFlags@CMtPtLocal@@EEAAHXZ @ 0x1805A5C60
 * Callers:
 *     <none>
 * Callees:
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800D63B0 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     _GetVolumeInformationWithTimeout @ 0x1800D6A78 (_GetVolumeInformationWithTimeout.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

int __fastcall CMtPtLocal::_GetGVIDriveFlags(CMtPtLocal *this)
{
  int v1; // edi
  unsigned int v3; // esi
  _QWORD *v4; // rcx
  __int64 v5; // rax
  unsigned __int16 *v6; // rax
  int VolumeInformationWithTimeout; // eax
  unsigned int v8; // ecx
  int v9; // ecx
  int result; // eax
  unsigned int v11; // [rsp+58h] [rbp+10h] BYREF
  unsigned int v12; // [rsp+60h] [rbp+18h] BYREF

  LOBYTE(v1) = 0;
  v12 = 0;
  v3 = 13;
  v11 = 13;
  if ( CMtPtLocal::CanUseVolume(this) && (*(_BYTE *)(v4[72] + 32LL) & 1) != 0 )
  {
    if ( (*(unsigned int (__fastcall **)(_QWORD *))(*v4 + 488LL))(v4)
      && (*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 528LL))(this) )
    {
      v5 = *((_QWORD *)this + 72);
      v1 = *(_DWORD *)(v5 + 60);
      v3 = *(_DWORD *)(v5 + 64);
    }
  }
  else
  {
    v6 = (unsigned __int16 *)(*(__int64 (__fastcall **)(_QWORD *))(*v4 + 568LL))(v4);
    VolumeInformationWithTimeout = GetVolumeInformationWithTimeout(v6, 0LL, 0, 0LL, &v11, &v12, 0LL, 0);
    v8 = v11;
    LOBYTE(v1) = v12;
    if ( !VolumeInformationWithTimeout )
      v8 = 13;
    v3 = v8;
  }
  v9 = (v1 & 0x10) != 0 ? 0x2000 : 0;
  if ( v3 > 0xC )
    v9 = (v1 & 0x10) != 0 ? 8224 : 32;
  result = v9 | 0x800;
  if ( (v1 & 8) == 0 )
    return v9;
  return result;
}
