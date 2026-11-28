/*
 * XREFs of ?StoreIconForUpdateImage@CMtPtLocal@@UEAAXH@Z @ 0x1800D6840
 * Callers:
 *     <none>
 * Callees:
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800D63B0 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 */

void __fastcall CMtPtLocal::StoreIconForUpdateImage(CMtPtLocal *this)
{
  int v1; // edx
  __int64 v2; // rcx

  if ( CMtPtLocal::CanUseVolume(this) )
    *(_DWORD *)(*(_QWORD *)(v2 + 576) + 136LL) = v1;
}
