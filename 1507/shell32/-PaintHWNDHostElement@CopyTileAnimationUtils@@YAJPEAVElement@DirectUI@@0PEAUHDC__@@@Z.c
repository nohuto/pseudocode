/*
 * XREFs of ?PaintHWNDHostElement@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@0PEAUHDC__@@@Z @ 0x180430150
 * Callers:
 *     ?PaintElementTree@CopyTileAnimationUtils@@YAJPEAUHDC__@@QEBUtagPOINT@@PEBUtagRECT@@PEAVElement@DirectUI@@3@Z @ 0x18042FF24 (-PaintElementTree@CopyTileAnimationUtils@@YAJPEAUHDC__@@QEBUtagPOINT@@PEBUtagRECT@@PEAVElement@D.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800BD798 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$IsSubclassOf@VHWNDHost@DirectUI@@@@YAHPEAVElement@DirectUI@@@Z @ 0x18042F8B8 (--$IsSubclassOf@VHWNDHost@DirectUI@@@@YAHPEAVElement@DirectUI@@@Z.c)
 *     ?DUI_GetElementRelativeRect@@YAXPEAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z @ 0x180579FB4 (-DUI_GetElementRelativeRect@@YAXPEAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z.c)
 */

__int64 __fastcall CopyTileAnimationUtils::PaintHWNDHostElement(
        CopyTileAnimationUtils *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element *a3,
        HDC a4)
{
  signed int Error; // edi
  __int64 v8; // r8
  HRGN RectRgn; // rax
  HRGN v10; // rsi
  char v11; // r13
  DWORD Layout; // r12d
  const struct tagSIZE *Extent; // rax
  DWORD v14; // edi
  int v15; // ebx
  LONG x; // edi
  HWND v17; // rax
  tagPOINT top; // [rsp+30h] [rbp-30h] BYREF
  __int128 v20; // [rsp+38h] [rbp-28h] BYREF
  struct DirectUI::Value *v21; // [rsp+48h] [rbp-18h] BYREF

  Error = 0;
  if ( this && (unsigned int)IsSubclassOf<DirectUI::HWNDHost>((__int64)this) )
  {
    v20 = 0LL;
    DUI_GetElementRelativeRect(this, a2, v8, &v20);
    RectRgn = CreateRectRgn(0, 0, 0, 0);
    v10 = RectRgn;
    if ( RectRgn )
    {
      if ( (unsigned int)(GetClipRgn((HDC)a3, RectRgn) + 1) <= 1 )
      {
        DeleteObject(v10);
        v10 = 0LL;
      }
      v11 = 0;
      Layout = GetLayout((HDC)a3);
      top.x = DWORD1(v20);
      if ( DirectUI::Element::IsRTL(this) )
      {
        v21 = 0LL;
        Extent = DirectUI::Element::GetExtent(a2, &v21);
        v14 = Layout | 1;
        v15 = *(_QWORD *)Extent - DWORD2(v20);
        CValuePtr::Release(&v21);
      }
      else
      {
        v15 = v20;
        v14 = Layout & 0xFFFFFFFE;
      }
      if ( SetLayout((HDC)a3, v14) != -1 || (Error = ResultFromKnownLastError(), Error >= 0) )
      {
        x = top.x;
        v11 = 1;
        IntersectClipRect((HDC)a3, v15, top.x, v15 + DWORD2(v20) - v20, top.x + HIDWORD(v20) - DWORD1(v20));
        top.x = 0;
        top.y = 0;
        OffsetWindowOrgEx((HDC)a3, -v15, -x, &top);
        v17 = (HWND)(*(__int64 (__fastcall **)(CopyTileAnimationUtils *))(*(_QWORD *)this + 360LL))(this);
        if ( SendMessageW(v17, 0x317u, (WPARAM)a3, 30LL) )
        {
          Error = 0;
          SetWindowOrgEx((HDC)a3, top.x, top.y, 0LL);
          ExtSelectClipRgn((HDC)a3, v10, 5);
        }
        else
        {
          Error = -2147467259;
        }
      }
      if ( v10 )
        DeleteObject(v10);
      if ( v11 && SetLayout((HDC)a3, Layout) == -1 )
        return (unsigned int)ResultFromKnownLastError();
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  return (unsigned int)Error;
}
