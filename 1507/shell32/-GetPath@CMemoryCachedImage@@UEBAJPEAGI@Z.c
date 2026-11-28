/*
 * XREFs of ?GetPath@CMemoryCachedImage@@UEBAJPEAGI@Z @ 0x1804B8AF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CMemoryCachedImage::GetPath(CMemoryCachedImage *this, char *a2, unsigned int a3)
{
  return StringCchCopyW(a2, a3, (char *)this + 40);
}
