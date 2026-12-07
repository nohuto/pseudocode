/*
 * XREFs of ?GetPath@CMemoryCachedImage@@UEBAJPEAGI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 */

__int64 __fastcall CMemoryCachedImage::GetPath(CMemoryCachedImage *this, unsigned __int16 *a2, unsigned int a3)
{
  return StringCchCopyW(a2, a3, (unsigned __int16 *)this + 20);
}
