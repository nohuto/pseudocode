/*
 * XREFs of ?IsAudioCD@CMtPtLocal@@UEAAHXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ
 */

__int64 __fastcall CMtPtLocal::IsAudioCD(CMtPtLocal *this)
{
  __int64 v1; // rcx

  if ( CMtPtLocal::CanUseVolume(this) )
  {
    return *(_DWORD *)(*(_QWORD *)(v1 + 576) + 56LL) & 0x10;
  }
  else
  {
    return 0LL;
  }
}
