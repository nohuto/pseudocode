/*
 * XREFs of ?IsDVDRAMMedia@CMtPtLocal@@UEAAHXZ @ 0x180122790
 * Callers:
 *     <none>
 * Callees:
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800695BC (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 */

__int64 __fastcall CMtPtLocal::IsDVDRAMMedia(CMtPtLocal *this)
{
  __int64 v1; // rcx
  unsigned int v2; // r8d
  __int64 v3; // rax
  int v4; // edx

  if ( CMtPtLocal::CanUseVolume(this) )
  {
    v3 = *(_QWORD *)(v1 + 576);
    v4 = *(_DWORD *)(v3 + 40);
    if ( v4 < 0 && (*(_DWORD *)(v3 + 52) & 0x80000080) == -2147483520 && (v4 & 0x80u) != 0 )
      return 1;
  }
  return v2;
}
