/*
 * XREFs of ?SetPosition@CPropertyControlBase@@UEAAJPEBUtagRECT@@0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateTooltip@CPropertyControlBase@@AEAAXXZ
 */

__int64 __fastcall CPropertyControlBase::SetPosition(
        CPropertyControlBase *this,
        const struct tagRECT *a2,
        const struct tagRECT *a3)
{
  HWND v4; // rcx

  v4 = (HWND)*((_QWORD *)this + 6);
  if ( v4 )
  {
    SetWindowPos(v4, 0LL, a2->left, a2->top, a2->right - a2->left, a2->bottom - a2->top, 0x14u);
    CPropertyControlBase::_UpdateTooltip((CPropertyControlBase *)((char *)this - 64));
  }
  return 0LL;
}
