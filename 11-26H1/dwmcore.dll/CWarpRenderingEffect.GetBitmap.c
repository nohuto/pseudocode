/*
 * XREFs of ?GetBitmap@CWarpRenderingEffect@@UEBAAEBVCDrawListBitmap@@I@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

const struct CDrawListBitmap *__fastcall CWarpRenderingEffect::GetBitmap(CWarpRenderingEffect *this)
{
  return (const struct CDrawListBitmap *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 16LL))(*((_QWORD *)this + 2));
}
