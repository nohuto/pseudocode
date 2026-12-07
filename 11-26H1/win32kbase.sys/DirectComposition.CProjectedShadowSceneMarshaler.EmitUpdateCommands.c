/*
 * XREFs of ?EmitUpdateCommands@CProjectedShadowSceneMarshaler@DirectComposition@@MEAA_NPEAPEAVCBatch@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?EmitLightSource@CProjectedShadowSceneMarshaler@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitMaxBlurRadius@CProjectedShadowSceneMarshaler@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitMaxOpacity@CProjectedShadowSceneMarshaler@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitMinBlurRadius@CProjectedShadowSceneMarshaler@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitMinOpacity@CProjectedShadowSceneMarshaler@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitOpacityFalloff@CProjectedShadowSceneMarshaler@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitUpdateCommands@CPropertyChangeResourceMarshaler@DirectComposition@@MEAA_NPEAPEAVCBatch@2@@Z
 *     ?EnsureBatchBuffer@CBatch@DirectComposition@@SA_NPEAPEAV12@_KPEAPEAX@Z
 *     ?Marshal@?$CResourceMarshalerArray@$0OB@$0NO@$0A@$0FP@@DirectComposition@@QEAA_NPEAPEAVCBatch@2@I@Z
 *     ?Marshal@?$CResourceMarshalerArray@$0OI@$0NP@$0A@$0GA@@DirectComposition@@QEAA_NPEAPEAVCBatch@2@I@Z
 */

char __fastcall DirectComposition::CProjectedShadowSceneMarshaler::EmitUpdateCommands(
        DirectComposition::CProjectedShadowSceneMarshaler *this,
        struct DirectComposition::CBatch ***a2)
{
  char v4; // bl
  _QWORD *v5; // rcx
  void *v7; // [rsp+40h] [rbp+18h] BYREF

  v4 = 0;
  if ( DirectComposition::CPropertyChangeResourceMarshaler::EmitUpdateCommands(this, a2)
    && DirectComposition::CResourceMarshalerArray<225,222,0,95>::Marshal((_QWORD *)this + 9, a2, *((_DWORD *)this + 8))
    && DirectComposition::CResourceMarshalerArray<232,223,0,96>::Marshal((_QWORD *)this + 12, a2, *((_DWORD *)this + 8)) )
  {
    if ( (*((_DWORD *)this + 4) & 0x800) != 0 )
    {
      v7 = 0LL;
      if ( !DirectComposition::CBatch::EnsureBatchBuffer(a2, 0x10uLL, &v7) )
      {
        return v4;
      }
      v5 = v7;
      *(_DWORD *)v7 = 16;
      v5[1] = 0LL;
      *((_DWORD *)v5 + 1) = 224;
      *((_DWORD *)v5 + 2) = *((_DWORD *)this + 8);
      *((_DWORD *)v5 + 3) = *((_DWORD *)this + 30);
      *((_DWORD *)this + 4) &= ~0x800u;
    }
    if ( DirectComposition::CProjectedShadowSceneMarshaler::EmitMaxBlurRadius(this, a2)
      && DirectComposition::CProjectedShadowSceneMarshaler::EmitMinBlurRadius(this, a2)
      && DirectComposition::CProjectedShadowSceneMarshaler::EmitMaxOpacity(this, a2)
      && DirectComposition::CProjectedShadowSceneMarshaler::EmitMinOpacity(this, a2)
      && DirectComposition::CProjectedShadowSceneMarshaler::EmitOpacityFalloff(this, a2)
      && DirectComposition::CProjectedShadowSceneMarshaler::EmitLightSource(this, a2) )
    {
      return 1;
    }
  }
  return v4;
}
