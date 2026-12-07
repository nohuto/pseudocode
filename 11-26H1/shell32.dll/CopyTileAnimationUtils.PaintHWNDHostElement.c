/*
 * XREFs of ?PaintHWNDHostElement@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@0PEAUHDC__@@@Z
 * Callers:
 *     ?PaintElementTree@CopyTileAnimationUtils@@YAJPEAUHDC__@@QEBUtagPOINT@@PEBUtagRECT@@PEAVElement@DirectUI@@3@Z
 * Callees:
 *     ??$element_cast@VHWNDHost@DirectUI@@@@YAPEAVHWNDHost@DirectUI@@PEAVElement@1@@Z
 *     ?DUI_GetElementRelativeRect@@YAXPEAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z
 *     ?Release@CValuePtr@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ResultFromKnownLastError
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CopyTileAnimationUtils::PaintHWNDHostElement(
        CopyTileAnimationUtils *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element *a3,
        HDC a4)
{
  signed int Error; // edi
  struct DirectUI::Element *v8; // rax
  __int64 v9; // r8
  struct DirectUI::Element *v10; // r13
  HRGN RectRgn; // rax
  HRGN v12; // rsi
  char v13; // r15
  DWORD Layout; // r12d
  _QWORD *Extent; // rax
  LONG left; // ebx
  DWORD v17; // edi
  int v18; // edi
  HWND v19; // rax
  int top[2]; // [rsp+38h] [rbp-28h] BYREF
  tagRECT v23; // [rsp+40h] [rbp-20h] BYREF
  __int64 v24; // [rsp+50h] [rbp-10h] BYREF

  Error = 0;
  v8 = (struct DirectUI::Element *)element_cast<DirectUI::HWNDHost>((__int64)this);
  v10 = v8;
  if ( v8 )
  {
    v23 = 0LL;
    DUI_GetElementRelativeRect(v8, (__int64)a2, v9, &v23);
    RectRgn = CreateRectRgn(0, 0, 0, 0);
    v12 = RectRgn;
    if ( RectRgn )
    {
      v13 = 1;
      if ( (unsigned int)(GetClipRgn((HDC)a3, RectRgn) + 1) <= 1 )
      {
        DeleteObject(v12);
        v12 = 0LL;
      }
      Layout = GetLayout((HDC)a3);
      top[0] = v23.top;
      if ( (unsigned __int8)DirectUI::Element::IsRTL((__int64)this) )
      {
        v24 = 0LL;
        Extent = (_QWORD *)DirectUI::Element::GetExtent((__int64)a2, (__int64)&v24);
        left = *Extent - v23.right;
        v17 = Layout | 1;
        CValuePtr::Release((CValuePtr *)&v24);
      }
      else
      {
        left = v23.left;
        v17 = Layout & 0xFFFFFFFE;
      }
      if ( SetLayout((HDC)a3, v17) == -1 && (Error = ResultFromKnownLastError(), Error < 0) )
      {
        v13 = 0;
      }
      else
      {
        v18 = top[0];
        IntersectClipRect((HDC)a3, left, top[0], left + v23.right - v23.left, top[0] + v23.bottom - v23.top);
        *(_QWORD *)top = 0LL;
        OffsetWindowOrgEx((HDC)a3, -left, -v18, (LPPOINT)top);
        v19 = (HWND)(*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)v10 + 360LL))(v10);
        if ( SendMessageW(v19, 0x317u, (WPARAM)a3, 30LL) )
        {
          Error = 0;
          SetWindowOrgEx((HDC)a3, top[0], top[1], 0LL);
          ExtSelectClipRgn((HDC)a3, v12, 5);
        }
        else
        {
          Error = -2147467259;
        }
      }
      if ( v12 )
      {
        DeleteObject(v12);
      }
      if ( v13 && SetLayout((HDC)a3, Layout) == -1 )
      {
        return (unsigned int)ResultFromKnownLastError();
      }
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  return (unsigned int)Error;
}
