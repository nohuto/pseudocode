/*
 * XREFs of ??1?$ComPtr@VCDefView@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     _CDefView::_OnContextMenu_::_1_::dtor$0
 * Callees:
 *     ?Release@CDefView@@UEAAKXZ
 */

CDefView *__fastcall Microsoft::WRL::ComPtr<CDefView>::~ComPtr<CDefView>(CDefView **a1)
{
  CDefView *result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return (CDefView *)CDefView::Release(result);
  }
  return result;
}
