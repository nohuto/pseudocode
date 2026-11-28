/*
 * XREFs of ?GetAutoArrange@CDefView@@UEAAJXZ @ 0x1801D7CB0
 * Callers:
 *     ?GetAutoArrange@CDefView@@WBA@EAAJXZ @ 0x180338430 (-GetAutoArrange@CDefView@@WBA@EAAJXZ.c)
 * Callees:
 *     ?_IsAutoArrange@CDefView@@AEAAHXZ @ 0x18003FFEC (-_IsAutoArrange@CDefView@@AEAAHXZ.c)
 */

_BOOL8 __fastcall CDefView::GetAutoArrange(CDefView *this)
{
  return (unsigned int)CDefView::_IsAutoArrange((CDefView *)((char *)this - 8)) == 0;
}
