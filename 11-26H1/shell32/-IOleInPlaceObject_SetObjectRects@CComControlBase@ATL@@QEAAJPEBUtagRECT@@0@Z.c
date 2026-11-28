/*
 * XREFs of ?IOleInPlaceObject_SetObjectRects@CComControlBase@ATL@@QEAAJPEBUtagRECT@@0@Z @ 0x1804E985C
 * Callers:
 *     ?SetObjectRects@CShellFolderViewOC@@UEAAJPEBUtagRECT@@0@Z @ 0x1804EBC20 (-SetObjectRects@CShellFolderViewOC@@UEAAJPEBUtagRECT@@0@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall ATL::CComControlBase::IOleInPlaceObject_SetObjectRects(
        ATL::CComControlBase *this,
        const struct tagRECT *a2,
        const struct tagRECT *a3)
{
  _QWORD *v5; // rax
  HRGN v6; // rsi
  tagRECT rcDst; // [rsp+40h] [rbp-38h] BYREF

  if ( !a2 || !a3 )
    return 2147500035LL;
  v5 = (_QWORD *)*((_QWORD *)this + 11);
  *(struct tagRECT *)((char *)this + 72) = *a2;
  if ( *v5 )
  {
    rcDst = 0LL;
    v6 = 0LL;
    if ( IntersectRect(&rcDst, a2, a3) )
    {
      if ( !EqualRect(&rcDst, a2) )
      {
        OffsetRect(&rcDst, -a2->left, -a2->top);
        v6 = CreateRectRgnIndirect(&rcDst);
      }
    }
    SetWindowRgn(**((HWND **)this + 11), v6, 1);
    SetWindowPos(**((HWND **)this + 11), 0LL, a2->left, a2->top, a2->right - a2->left, a2->bottom - a2->top, 0x14u);
  }
  return 0LL;
}
