/*
 * XREFs of ?FindTreeData@CVisual@@QEBAPEAVCTreeData@@PEBVCVisualTree@@@Z
 * Callers:
 *     ?EnsureVisualTransform@CVisualTree@@QEBAJPEAVCVisual@@@Z
 *     ?GetWindowBackgroundTreatmentEffectInput@CDrawingContext@@QEBAJAEBUD2D_SIZE_F@@PEAUEffectInput@@@Z
 *     ?GetWorldTransform@CVisual@@QEBAJPEBVCVisualTree@@PEAVCMILMatrix@@PEA_N1@Z
 *     ?IsDirty@CDrawListCache@@QEBA_NPEBVCDrawingContext@@@Z
 *     ?MarkAllBackdropVisualImagesDirty@CVisual@@QEBAXPEBVCVisualTree@@@Z
 *     ?PostSubgraph@COcclusionContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 *     ?PostSubgraph@CPreComputeContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 *     ?PrepareShadows@CProjectedShadowScene@@AEAAJPEAVCDrawingContext@@PEAVCProjectedShadowReceiver@@@Z
 *     ?PreSubgraph@CHitTestContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 *     ?PreSubgraph@COcclusionContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 *     ?PreSubgraph@CPreComputeContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 *     ?ProcessPostSubgraphBackdropInput@CPreComputeContext@@AEAAJPEAVCVisual@@_N@Z
 *     ?ProcessPostSubgraphWindowBackdropInput@CPreComputeContext@@AEAAJPEAVCVisual@@@Z
 *     ?TryDrawSuperWetLocal@CSuperWetInkManager@@AEAAJPEAVCSuperWetSource@@PEAVCDrawingContext@@_NPEA_N@Z
 *     ?TryRegisterSuperWetForDrawHost@CSuperWetInkManager@@AEAAJPEAVCSuperWetSource@@PEAVCDrawingContext@@_NPEA_N@Z
 *     ?TryRegisterSuperWetForDrawLocal@CSuperWetInkManager@@AEAAJPEAVCSuperWetSource@@PEAVCDrawingContext@@_NPEA_N@Z
 *     ?UpdateCasterEntry@CProjectedShadowScene@@AEAAJPEBVCVisualTree@@PEAUCasterEntry@1@@Z
 *     ?UpdateReceiverEntry@CProjectedShadowScene@@AEAAJPEAVCDrawingContext@@PEAUReceiverEntry@1@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 **__fastcall CVisual::FindTreeData(CVisual *this, const struct CVisualTree *a2)
{
  __int64 v5; // rdx
  __int64 v6; // rax
  _BYTE *v7; // r8
  __int64 v8; // rcx
  __int64 ****v9; // rcx
  __int64 ***v10; // rcx
  __int64 **i; // rax

  if ( (*(unsigned __int8 (__fastcall **)(const struct CVisualTree *))(*(_QWORD *)a2 + 192LL))(a2) )
  {
    return (__int64 **)((char *)this + 320);
  }
  v5 = *((_QWORD *)this + 28);
  if ( *(int *)v5 < 0 )
  {
    v6 = *(unsigned int *)(v5 + 4);
    v7 = (_BYTE *)(v5 + 8);
    v8 = 0LL;
    if ( (_DWORD)v6 )
    {
      while ( *v7 != 1 )
      {
        v8 = (unsigned int)(v8 + 1);
        ++v7;
        if ( (unsigned int)v8 >= (unsigned int)v6 )
        {
          goto LABEL_15;
        }
      }
    }
    else
    {
LABEL_15:
      if ( (unsigned int)v8 >= (unsigned int)v6 )
      {
        v9 = 0LL;
LABEL_7:
        v10 = *v9;
        if ( v10 )
        {
          for ( i = *v10; i != (__int64 **)v10; i = (__int64 **)*i )
          {
            if ( i[4] == (__int64 *)a2 )
            {
              return i - 44;
            }
          }
        }
        return 0LL;
      }
    }
    v9 = (__int64 ****)(v5 + ((v6 + 15) & 0xFFFFFFFFFFFFFFF8uLL) + 8 * v8);
    goto LABEL_7;
  }
  return 0LL;
}
