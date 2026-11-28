/*
 * XREFs of ?BuildDropEffects@@YAJPEBGPEAPEAUtagSAFEARRAY@@@Z @ 0x18057EA08
 * Callers:
 *     ?_GetDropEffects@CGridGroupElementDragProxy@@AEAAJPEAPEAUtagSAFEARRAY@@@Z @ 0x180304E3C (-_GetDropEffects@CGridGroupElementDragProxy@@AEAAJPEAPEAUtagSAFEARRAY@@@Z.c)
 *     ?_GetDropEffects@CGridTileElementDragProxy@@AEAAJPEAPEAUtagSAFEARRAY@@@Z @ 0x180357A10 (-_GetDropEffects@CGridTileElementDragProxy@@AEAAJPEAPEAUtagSAFEARRAY@@@Z.c)
 *     ?get_DropEffects@AppResizeAcc@@UEAAJPEAPEAUtagSAFEARRAY@@@Z @ 0x1804D2760 (-get_DropEffects@AppResizeAcc@@UEAAJPEAPEAUtagSAFEARRAY@@@Z.c)
 *     ?get_DropEffects@CDragVisualAcc@@UEAAJPEAPEAUtagSAFEARRAY@@@Z @ 0x1804E0580 (-get_DropEffects@CDragVisualAcc@@UEAAJPEAPEAUtagSAFEARRAY@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall BuildDropEffects(const OLECHAR *a1, struct tagSAFEARRAY **a2)
{
  OLECHAR *v3; // rsi
  HRESULT v4; // ebx
  SAFEARRAY *Vector; // rax
  struct tagSAFEARRAY *v6; // rdi
  LONG rgIndices; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v3 = SysAllocString(a1);
  if ( !v3 )
    return (unsigned int)-2147024882;
  Vector = SafeArrayCreateVector(8u, 0, 1u);
  v6 = Vector;
  if ( !Vector )
  {
    v4 = -2147024882;
LABEL_9:
    SysFreeString(v3);
    return (unsigned int)v4;
  }
  rgIndices = 0;
  v4 = SafeArrayPutElement(Vector, &rgIndices, v3);
  if ( v4 < 0 )
    SafeArrayDestroy(v6);
  else
    *a2 = v6;
  if ( v4 < 0 )
    goto LABEL_9;
  return (unsigned int)v4;
}
