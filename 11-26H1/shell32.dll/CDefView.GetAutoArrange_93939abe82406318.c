/*
 * XREFs of ?GetAutoArrange@CDefView@@UEAAJXZ
 * Callers:
 *     ?GetAutoArrange@CDefView@@WBA@EAAJXZ
 * Callees:
 *     ?_IsAutoArrange@CDefView@@AEAAHXZ
 */

_BOOL8 __fastcall CDefView::GetAutoArrange(CDefView *this)
{
  return (unsigned int)CDefView::_IsAutoArrange((CDefView *)((char *)this - 8)) == 0;
}
