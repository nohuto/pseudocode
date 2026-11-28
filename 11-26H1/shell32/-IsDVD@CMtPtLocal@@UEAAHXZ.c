/*
 * XREFs of ?IsDVD@CMtPtLocal@@UEAAHXZ @ 0x1805A4690
 * Callers:
 *     <none>
 * Callees:
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800D63B0 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 */

__int64 __fastcall CMtPtLocal::IsDVD(CMtPtLocal *this)
{
  unsigned int v1; // edx
  __int64 v2; // rcx

  if ( CMtPtLocal::CanUseVolume(this) )
    return *(_DWORD *)(*(_QWORD *)(v2 + 576) + 56LL) & 0x4808;
  return v1;
}
