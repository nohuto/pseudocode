/*
 * XREFs of ?EmitSetRequestedPosition@CInteractionTrackerMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 * Callers:
 *     ?EmitSetRequestedInOrder@CInteractionTrackerMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 * Callees:
 *     ?EnsureBatchBuffer@CBatch@DirectComposition@@SA_NPEAPEAV12@_KPEAPEAX@Z
 */

char __fastcall DirectComposition::CInteractionTrackerMarshaler::EmitSetRequestedPosition(
        DirectComposition::CInteractionTrackerMarshaler *this,
        struct DirectComposition::CBatch ***a2)
{
  char v3; // di
  char *v5; // rcx
  void *v6; // [rsp+30h] [rbp+8h] BYREF

  v3 = 1;
  if ( (*((_DWORD *)this + 4) & 0x400) == 0 )
  {
    v6 = 0LL;
    if ( DirectComposition::CBatch::EnsureBatchBuffer(a2, 0x24uLL, &v6) )
    {
      v5 = (char *)v6;
      *(_DWORD *)v6 = 36;
      *(_OWORD *)(v5 + 4) = 0LL;
      *(_OWORD *)(v5 + 20) = 0LL;
      *((_DWORD *)v5 + 1) = 134;
      *((_DWORD *)v5 + 2) = *((_DWORD *)this + 8);
      *((_DWORD *)v5 + 3) = *((_DWORD *)this + 33);
      *((_DWORD *)v5 + 4) = *((_DWORD *)this + 34);
      *((_DWORD *)v5 + 5) = *((_DWORD *)this + 54);
      *((_DWORD *)v5 + 6) = *((_DWORD *)this + 56);
      *((_DWORD *)v5 + 8) = *((_DWORD *)this + 35);
      *((_DWORD *)this + 4) |= 0x400u;
      *(_QWORD *)((char *)this + 132) = 0LL;
      *((_DWORD *)this + 35) = 0;
      *((_DWORD *)this + 54) = 0;
      *((_DWORD *)this + 56) = 0;
    }
    else
    {
      return 0;
    }
  }
  return v3;
}
