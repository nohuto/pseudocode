/*
 * XREFs of ?HasSubtreeSurface@CVisual@@QEBA_NXZ
 * Callers:
 *     ?GatherEffectInputs@CBrushRenderingGraph@@IEBAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAV?$vector@UEffectInput@@V?$allocator@UEffectInput@@@std@@@std@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

bool __fastcall CVisual::HasSubtreeSurface(CVisual *this)
{
  __int64 v1; // rax

  v1 = (*(__int64 (__fastcall **)(CVisual *))(*(_QWORD *)this + 232LL))(this);
  if ( v1 )
  {
    LOBYTE(v1) = *(_QWORD *)(v1 + 8) != 0LL;
  }
  return v1;
}
