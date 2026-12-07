/*
 * XREFs of ?last@?$pointer_buffer_impl@PEAVCVisual@@$0A@@detail@@QEBAPEAPEAVCVisual@@XZ
 * Callers:
 *     ??$WalkSubtree@VCDrawingContext@@@CVisualTreeIterator@@QEAAJPEBVCVisual@@0PEAVCDrawingContext@@W4WalkReason@@@Z
 *     ??$WalkSubtree@VCHitTestContext@@@CVisualTreeIterator@@QEAAJPEBVCVisual@@0PEAVCHitTestContext@@W4WalkReason@@@Z
 *     ??$WalkSubtree@VCOcclusionContext@@@CVisualTreeIterator@@QEAAJPEBVCVisual@@0PEAVCOcclusionContext@@W4WalkReason@@@Z
 *     ??$WalkSubtree@VCPreComputeContext@@@CVisualTreeIterator@@QEAAJPEBVCVisual@@0PEAVCPreComputeContext@@W4WalkReason@@@Z
 *     ?AffectsVisual@CSpotLight@@UEAA_NPEBVCVisualTree@@PEAVCVisual@@@Z
 *     ?InsertChild@CVisual@@IEAAJPEAV1@0_N@Z
 *     ?IsGraphWalkRootInProgress@CThreadContext@@SA_NPEBX@Z
 *     ?pop_back@?$vector_facade@PEBXV?$pointer_buffer_impl@PEBX$0A@@detail@@@detail@@QEAAXXZ
 *     ?ProcessInsertChild@CVisual@@QEAAJPEBVCResourceTable@@PEBUtagMILCMD_VISUAL_INSERTCHILD@@@Z
 *     ?ProcessRemoveChild@CVisual@@QEAAJPEBVCResourceTable@@PEBUtagMILCMD_VISUAL_REMOVECHILD@@@Z
 *     ?RegisterBlurCache@CBackdropVisualImage@@QEAAXPEAVCBlurredBackdropCache@@@Z
 *     ?RegisterGraphWalkRoot@CThreadContext@@SAJPEBX@Z
 *     ?RemoveAllChildren@CVisual@@IEAAXXZ
 *     ?RemoveChild@CVisual@@IEAAXPEAV1@@Z
 *     ?RemoveExcludedTargetVisual@CSpotLight@@UEAAXPEAVCVisual@@@Z
 *     ?RemoveTargetVisual@CSpotLight@@UEAAXPEAVCVisual@@@Z
 *     ?reserve_region@?$vector_facade@PEAVCVisual@@V?$pointer_buffer_impl@PEAVCVisual@@$0A@@detail@@@detail@@IEAAPEAPEAVCVisual@@_K0@Z
 *     ?reserve_region@?$vector_facade@PEBXV?$pointer_buffer_impl@PEBX$0A@@detail@@@detail@@IEAAPEAPEBX_K0@Z
 *     ?VisualHasAnyChildFlagged@CManipulationContext@@SA_NPEAVCVisual@@@Z
 * Callees:
 *     ModuleFailFastForHRESULT
 */

unsigned __int64 __fastcall detail::pointer_buffer_impl<CVisual *,0>::last(__int64 *a1)
{
  __int64 v1; // r8
  __int64 v2; // r9
  unsigned __int64 v3; // rdx
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v9; // rax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *a1;
  v2 = 0LL;
  v3 = (unsigned __int64)a1;
  v4 = *a1 & 3;
  v5 = *(_DWORD *)a1 & 3;
  if ( v4 )
  {
    v6 = v5 - 1;
    if ( v6 )
    {
      v7 = v6 - 1;
      if ( !v7 )
      {
        return 0LL;
      }
      if ( v7 != 1 )
      {
        ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
      }
      v9 = v4 - 1;
      if ( v9 )
      {
        if ( (unsigned __int64)(v9 - 1) >= 2 )
        {
          ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
        }
        return v3 + 8 * v2;
      }
    }
    else
    {
      v3 = v1 & 0xFFFFFFFFFFFFFFFCuLL;
    }
    v2 = *(_QWORD *)((v1 & 0xFFFFFFFFFFFFFFFCuLL) - 16);
  }
  else
  {
    v2 = 1LL;
  }
  return v3 + 8 * v2;
}
