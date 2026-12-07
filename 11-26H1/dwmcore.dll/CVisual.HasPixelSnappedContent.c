/*
 * XREFs of ?HasPixelSnappedContent@CVisual@@IEBA_NXZ
 * Callers:
 *     ?CollectAdditionalDirtyRects@CVisual@@MEAAJPEBVCVisualTree@@PEAVCTreeDirty@@AEBVCMILMatrix@@PEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?PostSubgraph@CPreComputeContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

bool __fastcall CVisual::HasPixelSnappedContent(CVisual *this)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 31);
  return v2
      && (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v2 + 64LL))(v2, 16LL)
      && (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 31) + 336LL))(*((_QWORD *)this + 31));
}
