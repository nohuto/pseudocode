/*
 * XREFs of ?HasRenderingIntermediate@CSurfaceBrush@@UEBA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetSurface@CSurfaceBrush@@QEBAPEAVCResource@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall CSurfaceBrush::HasRenderingIntermediate(CSurfaceBrush *this)
{
  struct CResource *Surface; // rax
  char v2; // bl

  Surface = CSurfaceBrush::GetSurface(this);
  v2 = 0;
  if ( Surface )
  {
    return (*(unsigned __int8 (__fastcall **)(struct CResource *, __int64))(*(_QWORD *)Surface + 64LL))(Surface, 160LL) != 0;
  }
  return v2;
}
