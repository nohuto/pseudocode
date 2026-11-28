/*
 * XREFs of ?PaintHWNDHostElement@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@0PEAUHDC__@@@Z @ 0x180171004
 * Callers:
 *     ?PaintElementTree@CopyTileAnimationUtils@@YAJPEAUHDC__@@QEBUtagPOINT@@PEBUtagRECT@@PEAVElement@DirectUI@@3@Z @ 0x180170D10 (-PaintElementTree@CopyTileAnimationUtils@@YAJPEAUHDC__@@QEBUtagPOINT@@PEBUtagRECT@@PEAVElement@D.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800631C8 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     ??$element_cast@VHWNDHost@DirectUI@@@@YAPEAVHWNDHost@DirectUI@@PEAVElement@1@@Z @ 0x180171268 (--$element_cast@VHWNDHost@DirectUI@@@@YAPEAVHWNDHost@DirectUI@@PEAVElement@1@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?DUI_GetElementRelativeRect@@YAXPEAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z @ 0x180580B98 (-DUI_GetElementRelativeRect@@YAXPEAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CopyTileAnimationUtils::PaintHWNDHostElement(
        CopyTileAnimationUtils *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element *a3,
        HDC a4)
{
  signed int Error; // edi
  __int64 v8; // rax
  __int64 v9; // r8
  __int64 v10; // r13
  HRGN RectRgn; // rax
  HRGN v12; // rsi
  char v13; // r15
  DWORD Layout; // r12d
  const struct tagSIZE *Extent; // rax
  int v16; // ebx
  DWORD v17; // edi
  int v18; // edi
  HWND v19; // rax
  int top[2]; // [rsp+38h] [rbp-28h] BYREF
  __int128 v23; // [rsp+40h] [rbp-20h] BYREF
  struct DirectUI::Value *v24; // [rsp+50h] [rbp-10h] BYREF

  Error = 0;
  v8 = element_cast<DirectUI::HWNDHost>(this, a2, a3, a4);
  v10 = v8;
  if ( v8 )
  {
    v23 = 0LL;
    DUI_GetElementRelativeRect(v8, a2, v9, &v23);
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
      top[0] = DWORD1(v23);
      if ( DirectUI::Element::IsRTL(this) )
      {
        v24 = 0LL;
        Extent = DirectUI::Element::GetExtent(a2, &v24);
        v16 = *(_QWORD *)Extent - DWORD2(v23);
        v17 = Layout | 1;
        CValuePtr::Release(&v24);
      }
      else
      {
        v16 = v23;
        v17 = Layout & 0xFFFFFFFE;
      }
      if ( SetLayout((HDC)a3, v17) == -1 && (Error = ResultFromKnownLastError(), Error < 0) )
      {
        v13 = 0;
      }
      else
      {
        v18 = top[0];
        IntersectClipRect((HDC)a3, v16, top[0], v16 + DWORD2(v23) - v23, top[0] + HIDWORD(v23) - DWORD1(v23));
        *(_QWORD *)top = 0LL;
        OffsetWindowOrgEx((HDC)a3, -v16, -v18, (LPPOINT)top);
        v19 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v10 + 360LL))(v10);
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
        DeleteObject(v12);
      if ( v13 && SetLayout((HDC)a3, Layout) == -1 )
        return (unsigned int)ResultFromKnownLastError();
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  return (unsigned int)Error;
}
