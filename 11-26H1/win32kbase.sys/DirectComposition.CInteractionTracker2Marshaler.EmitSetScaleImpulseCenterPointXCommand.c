/*
 * XREFs of ?EmitSetScaleImpulseCenterPointXCommand@CInteractionTracker2Marshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 * Callers:
 *     ?EmitUpdateCommands@CInteractionTracker2Marshaler@DirectComposition@@UEAA_NPEAPEAVCBatch@2@@Z
 * Callees:
 *     ?EnsureBatchBuffer@CBatch@DirectComposition@@SA_NPEAPEAV12@_KPEAPEAX@Z
 */

char __fastcall DirectComposition::CInteractionTracker2Marshaler::EmitSetScaleImpulseCenterPointXCommand(
        DirectComposition::CInteractionTracker2Marshaler *this,
        struct DirectComposition::CBatch ***a2)
{
  _QWORD *v3; // rdx
  void *v5; // [rsp+30h] [rbp+8h] BYREF

  if ( (*((_DWORD *)this + 21) & 1) == 0 )
  {
    return 1;
  }
  v5 = 0LL;
  if ( DirectComposition::CBatch::EnsureBatchBuffer(a2, 0x10uLL, &v5) )
  {
    v3 = v5;
    *(_DWORD *)v5 = 16;
    v3[1] = 0LL;
    *((_DWORD *)v3 + 1) = 523;
    *((_DWORD *)v3 + 2) = *((_DWORD *)this + 8);
    *((_DWORD *)v3 + 3) = *((_DWORD *)this + 63);
    *((_DWORD *)this + 21) &= ~1u;
    *((_DWORD *)this + 63) = 0;
    return 1;
  }
  return 0;
}
