/*
 * XREFs of CMultitaskingViewTaskCallback__lambda_a1322070d2ab9de59c9465ff411c14fd___::_scalar_deleting_destructor_
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     CMultitaskingViewTaskCallback__lambda_a1322070d2ab9de59c9465ff411c14fd___::_CMultitaskingViewTaskCallback__lambda_a1322070d2ab9de59c9465ff411c14fd___
 */

void *__fastcall CMultitaskingViewTaskCallback__lambda_a1322070d2ab9de59c9465ff411c14fd___::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  CMultitaskingViewTaskCallback__lambda_a1322070d2ab9de59c9465ff411c14fd___::_CMultitaskingViewTaskCallback__lambda_a1322070d2ab9de59c9465ff411c14fd___((__int64)a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1, (const struct std::nothrow_t *)0x48);
  }
  return a1;
}
