/*
 * XREFs of CMultitaskingViewTaskCallback__lambda_5f246d3d225ef97a552fc7098e7c8139___::_scalar_deleting_destructor_
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     CMultitaskingViewTaskCallback__lambda_5f246d3d225ef97a552fc7098e7c8139___::_CMultitaskingViewTaskCallback__lambda_5f246d3d225ef97a552fc7098e7c8139___
 */

void *__fastcall CMultitaskingViewTaskCallback__lambda_5f246d3d225ef97a552fc7098e7c8139___::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  CMultitaskingViewTaskCallback__lambda_5f246d3d225ef97a552fc7098e7c8139___::_CMultitaskingViewTaskCallback__lambda_5f246d3d225ef97a552fc7098e7c8139___((__int64)a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1, (const struct std::nothrow_t *)0x80);
  }
  return a1;
}
