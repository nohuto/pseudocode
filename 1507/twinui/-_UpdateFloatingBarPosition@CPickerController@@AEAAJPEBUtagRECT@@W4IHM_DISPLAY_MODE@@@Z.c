/*
 * XREFs of ?_UpdateFloatingBarPosition@CPickerController@@AEAAJPEBUtagRECT@@W4IHM_DISPLAY_MODE@@@Z @ 0x18041F540
 * Callers:
 *     ?Showing@CPickerController@@UEAAJPEAUtagRECT@@W4IHM_DISPLAY_MODE@@@Z @ 0x180418880 (-Showing@CPickerController@@UEAAJPEAUtagRECT@@W4IHM_DISPLAY_MODE@@@Z.c)
 *     ?v_WndProc@CPickerController@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x180420CA0 (-v_WndProc@CPickerController@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CPickerController::_UpdateFloatingBarPosition(__int64 a1, const RECT *a2, int a3)
{
  int v6; // ebx
  __int64 v7; // rdi
  LONG v10; // [rsp+20h] [rbp-48h] BYREF
  tagRECT rcDst; // [rsp+28h] [rbp-40h] BYREF
  tagRECT Rect; // [rsp+38h] [rbp-30h] BYREF

  v6 = 0;
  if ( GetWindowRect(*(HWND *)(a1 + 688), &Rect) )
  {
    if ( IsRectEmpty(a2) || Rect.bottom <= a2->top || ((a3 - 1) & 0xFFFFFFFD) != 0 )
      return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 768) + 32LL))(
                             *(_QWORD *)(a1 + 768),
                             0LL,
                             0LL);
    v7 = *(_QWORD *)(a1 + 768);
    v10 = 0;
    v6 = (*(__int64 (__fastcall **)(__int64, LONG *))(*(_QWORD *)v7 + 24LL))(v7, &v10);
    if ( v6 >= 0 && SubtractRect(&rcDst, &Rect, a2) && rcDst.bottom - rcDst.top > v10 )
      return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 768) + 32LL))(
                             *(_QWORD *)(a1 + 768),
                             (unsigned int)rcDst.bottom,
                             (unsigned int)(a2->bottom - a2->top));
  }
  return (unsigned int)v6;
}
