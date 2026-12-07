/*
 * XREFs of AllowPromotionToPartition
 * Callers:
 *     AcquireGPUResourcesFromPreferredSegmentSet
 *     AcquireGPUResourcesFromSegmentSet
 * Callees:
 *     <none>
 */

bool __fastcall AllowPromotionToPartition(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v3; // rax

  if ( (*(_DWORD *)(a2 + 28) & 0x1000) == 0 )
  {
    return 0;
  }
  v2 = *(_QWORD *)(a2 + 48);
  return !v2 || (v3 = *(_QWORD *)(v2 + 8)) == 0 || (*(_DWORD *)(v3 + 152) & 8) == 0;
}
