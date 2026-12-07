/*
 * XREFs of ?Release@ApplicationDefaultCategoriesImpl@@WBA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@DefaultLocationUtilsImpl@@UEAAKXZ
 */

__int64 __fastcall ApplicationDefaultCategoriesImpl::Release(__int64 a1, volatile int *a2)
{
  return DefaultLocationUtilsImpl::Release(a1 - 16, a2);
}
