/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_e890a2cd24c5ee7457cfb41c87ec3945_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1804EBF40
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_e890a2cd24c5ee7457cfb41c87ec3945_::__lambda_e890a2cd24c5ee7457cfb41c87ec3945_ @ 0x1804EBCC8 (_lambda_e890a2cd24c5ee7457cfb41c87ec3945_--__lambda_e890a2cd24c5ee7457cfb41c87ec3945_.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_e890a2cd24c5ee7457cfb41c87ec3945_>::`vector deleting destructor'(
        _DWORD *a1,
        volatile int *a2)
{
  char v3; // bl

  v3 = (char)a2;
  lambda_e890a2cd24c5ee7457cfb41c87ec3945_::__lambda_e890a2cd24c5ee7457cfb41c87ec3945_((__int64)(a1 + 4), a2);
  a1[3] = -1073741823;
  if ( (v3 & 1) != 0 )
    operator delete(a1);
  return a1;
}
