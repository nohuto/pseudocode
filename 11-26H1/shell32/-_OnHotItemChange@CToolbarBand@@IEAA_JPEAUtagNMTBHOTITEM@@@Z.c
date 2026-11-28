/*
 * XREFs of ?_OnHotItemChange@CToolbarBand@@IEAA_JPEAUtagNMTBHOTITEM@@@Z @ 0x18055B738
 * Callers:
 *     ?_OnHotItemChange@CISFBand@@MEAA_JPEAUtagNMTBHOTITEM@@@Z @ 0x18055B620 (-_OnHotItemChange@CISFBand@@MEAA_JPEAUtagNMTBHOTITEM@@@Z.c)
 *     ?_OnNotify@CToolbarBand@@MEAA_JPEAUtagNMHDR@@@Z @ 0x18055B940 (-_OnNotify@CToolbarBand@@MEAA_JPEAUtagNMHDR@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     SHIsButtonObscured @ 0x18053B0BC (SHIsButtonObscured.c)
 *     ?_PushChevron@CToolbarBand@@IEAAJH@Z @ 0x18055BA60 (-_PushChevron@CToolbarBand@@IEAAJH@Z.c)
 */

__int64 __fastcall CToolbarBand::_OnHotItemChange(CToolbarBand *this, struct tagNMTBHOTITEM *a2)
{
  __int64 v2; // rsi
  HWND v5; // rcx
  int v6; // ebp
  int v7; // eax
  char v8; // di
  int v9; // eax
  tagRECT Rect; // [rsp+20h] [rbp-38h] BYREF

  v2 = 0LL;
  if ( (a2->dwFlags & 0x21) == 0 )
  {
    v5 = (HWND)*((_QWORD *)this + 9);
    Rect = 0LL;
    GetClientRect(v5, &Rect);
    v6 = SendMessageW(*((HWND *)this + 9), 0x419u, a2->idNew, 0LL);
    v7 = SHIsButtonObscured(*((HWND *)this + 9), &Rect, v6);
    v8 = v7;
    if ( v7 )
    {
      if ( (SendMessageW(*((HWND *)this + 9), 0x439u, 0LL, 0LL) & 0x80u) != 0LL )
      {
        if ( (v8 & 0xC) == 0 )
          return v2;
        goto LABEL_7;
      }
      if ( (v8 & 3) != 0 )
      {
LABEL_7:
        SendMessageW(*((HWND *)this + 9), 0x448u, 0xFFFFFFFFFFFFFFFFuLL, 0LL);
        v9 = SendMessageW(*((HWND *)this + 9), 0x418u, 0LL, 0LL);
        v2 = 1LL;
        CToolbarBand::_PushChevron(this, v6 == v9 - 1);
      }
    }
  }
  return v2;
}
