/*
 * XREFs of ?EmitApplyPositionImpulse@CInteractionTrackerMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 * Callers:
 *     ?EmitSetRequestedInOrder@CInteractionTrackerMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 * Callees:
 *     ?EnsureBatchBuffer@CBatch@DirectComposition@@SA_NPEAPEAV12@_KPEAPEAX@Z
 */

char __fastcall DirectComposition::CInteractionTrackerMarshaler::EmitApplyPositionImpulse(
        DirectComposition::CInteractionTrackerMarshaler *this,
        struct DirectComposition::CBatch ***a2)
{
  char v3; // di
  _QWORD *v5; // rcx
  void *v6; // [rsp+30h] [rbp+8h] BYREF

  v3 = 1;
  if ( (*((_DWORD *)this + 4) & 0x80u) == 0 )
  {
    v6 = 0LL;
    if ( DirectComposition::CBatch::EnsureBatchBuffer(a2, 0x18uLL, &v6) )
    {
      v5 = v6;
      *(_DWORD *)v6 = 24;
      v5[1] = 0LL;
      v5[2] = 0LL;
      *((_DWORD *)v5 + 1) = 118;
      *((_DWORD *)v5 + 2) = *((_DWORD *)this + 8);
      *((_DWORD *)v5 + 3) = *((_DWORD *)this + 22);
      *((_DWORD *)v5 + 4) = *((_DWORD *)this + 23);
      *((_DWORD *)v5 + 5) = *((_DWORD *)this + 24);
      *((_DWORD *)this + 4) |= 0x80u;
      *((_QWORD *)this + 11) = 0LL;
      *((_DWORD *)this + 24) = 0;
    }
    else
    {
      return 0;
    }
  }
  return v3;
}
