/*
 * XREFs of ?AddRef@DefaultLocationUtilsImpl@@WBA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@ApplicationDefaultCategoriesImpl@@UEAAKXZ
 */

__int64 __fastcall DefaultLocationUtilsImpl::AddRef(__int64 a1, volatile int *a2)
{
  return ApplicationDefaultCategoriesImpl::AddRef(a1 - 16, a2);
}
