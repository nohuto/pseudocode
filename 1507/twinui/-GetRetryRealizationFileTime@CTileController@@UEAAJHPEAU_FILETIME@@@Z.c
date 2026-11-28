/*
 * XREFs of ?GetRetryRealizationFileTime@CTileController@@UEAAJHPEAU_FILETIME@@@Z @ 0x18058CD10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileController::GetRetryRealizationFileTime(
        CTileController *this,
        __int64 a2,
        struct _FILETIME *a3)
{
  return CTileRetryMap::GetNearestRetryTime((CTileController *)((char *)this + 384), a3);
}
