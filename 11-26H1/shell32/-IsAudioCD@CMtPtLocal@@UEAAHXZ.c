/*
 * XREFs of ?IsAudioCD@CMtPtLocal@@UEAAHXZ @ 0x1805A45D0
 * Callers:
 *     <none>
 * Callees:
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800D63B0 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 */

__int64 __fastcall CMtPtLocal::IsAudioCD(CMtPtLocal *this)
{
  __int64 v1; // rcx

  if ( CMtPtLocal::CanUseVolume(this) )
    return *(_DWORD *)(*(_QWORD *)(v1 + 576) + 56LL) & 0x10;
  else
    return 0LL;
}
