/*
 * XREFs of ?GetLocation@CPropertyThumbnailHandler@@UEAAJPEAGKPEAKPEBUtagSIZE@@K1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 */

__int64 __fastcall CPropertyThumbnailHandler::GetLocation(
        CPropertyThumbnailHandler *this,
        unsigned __int16 *a2,
        unsigned int a3,
        unsigned int *a4,
        const struct tagSIZE *a5,
        unsigned int a6,
        unsigned int *a7)
{
  *((struct tagSIZE *)this + 9) = *a5;
  *a7 = 2;
  return StringCchCopyW(a2, a3, *((unsigned __int16 **)this + 10));
}
