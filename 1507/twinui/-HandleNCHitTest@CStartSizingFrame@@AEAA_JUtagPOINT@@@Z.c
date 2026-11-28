/*
 * XREFs of ?HandleNCHitTest@CStartSizingFrame@@AEAA_JUtagPOINT@@@Z @ 0x180263C5C
 * Callers:
 *     ?v_WndProc@CStartSizingFrame@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x180264B80 (-v_WndProc@CStartSizingFrame@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?GetTopBorder@CStartSizingFrame@@QEBAHXZ @ 0x180061F64 (-GetTopBorder@CStartSizingFrame@@QEBAHXZ.c)
 *     ?GetBottomBorder@CStartSizingFrame@@QEBAHXZ @ 0x180061F88 (-GetBottomBorder@CStartSizingFrame@@QEBAHXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

__int64 __fastcall CStartSizingFrame::HandleNCHitTest(CStartSizingFrame *this, struct tagPOINT a2)
{
  __int64 v2; // rax
  LONG x; // ebx
  int TopBorder; // eax
  __int64 result; // rax
  int BottomBorder; // eax
  LONG v8; // ecx
  LONG y; // [rsp+24h] [rbp-24h]
  tagRECT Rect; // [rsp+28h] [rbp-20h] BYREF

  v2 = *((_QWORD *)this + 2);
  x = a2.x;
  y = a2.y;
  if ( !v2 )
    return 1LL;
  if ( *(_BYTE *)(v2 + 60) )
    return 1LL;
  GetWindowRect(*((HWND *)this + 1), &Rect);
  if ( x < Rect.left || x >= Rect.right )
    return 1LL;
  if ( y >= Rect.top )
  {
    TopBorder = CStartSizingFrame::GetTopBorder(this);
    if ( y < Rect.top + TopBorder )
      return 12LL;
  }
  if ( y > Rect.bottom )
    return 1LL;
  BottomBorder = CStartSizingFrame::GetBottomBorder(this);
  v8 = Rect.bottom - BottomBorder;
  result = 15LL;
  if ( y <= v8 )
    return 1LL;
  return result;
}
