/*
 * XREFs of ?EmitFlipManager@CCaptureRenderTargetMarshaler@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 * Callers:
 *     ?EmitUpdateCommands@CCaptureRenderTargetMarshaler@DirectComposition@@MEAA_NPEAPEAVCBatch@2@@Z
 * Callees:
 *     ?EnsureBatchBuffer@CBatch@DirectComposition@@SA_NPEAPEAV12@_KPEAPEAX@Z
 */

char __fastcall DirectComposition::CCaptureRenderTargetMarshaler::EmitFlipManager(
        DirectComposition::CCaptureRenderTargetMarshaler *this,
        struct DirectComposition::CBatch ***a2)
{
  __int64 v3; // rcx
  char *v4; // rcx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF
  void *v7; // [rsp+40h] [rbp+18h] BYREF

  if ( (*((_DWORD *)this + 4) & 0x80u) == 0 )
  {
    return 1;
  }
  v7 = 0LL;
  if ( DirectComposition::CBatch::EnsureBatchBuffer(a2, 0x14uLL, &v7) )
  {
    v3 = *((_QWORD *)this + 12);
    v6 = 0LL;
    if ( !v3 || (int)DxgkOpenDwmHandleForCompositionObjectReference(v3, (__int64)&v6) < 0 )
    {
      v6 = 0LL;
    }
    v4 = (char *)v7;
    *(_DWORD *)v7 = 20;
    *(_OWORD *)(v4 + 4) = 0LL;
    *((_DWORD *)v4 + 1) = 26;
    *((_DWORD *)v4 + 2) = *((_DWORD *)this + 8);
    *(_QWORD *)(v4 + 12) = v6;
    *((_DWORD *)this + 4) &= ~0x80u;
    return 1;
  }
  return 0;
}
