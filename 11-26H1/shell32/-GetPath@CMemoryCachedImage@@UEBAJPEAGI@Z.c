/*
 * XREFs of ?GetPath@CMemoryCachedImage@@UEBAJPEAGI@Z @ 0x18023F250
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CMemoryCachedImage::GetPath(CMemoryCachedImage *this, unsigned __int16 *a2, unsigned int a3)
{
  return StringCchCopyW(a2, a3, (unsigned __int16 *)this + 20);
}
