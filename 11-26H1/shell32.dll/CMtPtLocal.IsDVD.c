/*
 * XREFs of ?IsDVD@CMtPtLocal@@UEAAHXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ
 */

__int64 __fastcall CMtPtLocal::IsDVD(CMtPtLocal *this)
{
  unsigned int v1; // edx
  __int64 v2; // rcx

  if ( CMtPtLocal::CanUseVolume(this) )
  {
    return *(_DWORD *)(*(_QWORD *)(v2 + 576) + 56LL) & 0x4808;
  }
  return v1;
}
