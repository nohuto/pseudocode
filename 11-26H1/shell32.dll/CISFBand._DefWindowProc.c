/*
 * XREFs of ?_DefWindowProc@CISFBand@@MEAA_JPEAUHWND__@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_BandInfoChanged@CToolBand@@IEAAJXZ
 *     ?_DefWindowProc@CSFToolbar@@MEAA_JPEAUHWND__@@I_K_J@Z
 *     ?_GetIdealSize@CISFBand@@IEAAHPEAUtagSIZE@@@Z
 *     ?_IDToPidl@CSFToolbar@@IEAAPEAU_ITEMID_CHILD@@IPEAH@Z
 *     ?_TrySimpleInvoke@CISFBand@@IEAA_JPEFBU_ITEMID_CHILD@@@Z
 *     __security_check_cookie
 */

LRESULT __fastcall CISFBand::_DefWindowProc(HWND *this, HWND a2, UINT a3, WPARAM a4, LPARAM a5)
{
  HWND v9; // rcx
  signed int v10; // eax
  const struct _ITEMID_CHILD *v11; // rax
  CToolBand *v13; // rsi
  int v14; // ebx
  HWND v15; // rcx
  int i; // ebx
  HWND v17; // rcx
  LPARAM lParam[2]; // [rsp+40h] [rbp-21h] BYREF
  tagRECT Rect; // [rsp+50h] [rbp-11h] BYREF
  LPARAM v20[2]; // [rsp+60h] [rbp-1h] BYREF

  if ( a3 == 5 )
  {
    v13 = (CToolBand *)(this - 36);
    SendMessageW(this[7], 0x421u, a4, a5);
    v14 = *((_DWORD *)this + 59);
    if ( (unsigned int)CISFBand::_GetIdealSize(v13, 0LL) != v14 )
    {
      CToolBand::_BandInfoChanged(v13);
    }
    if ( ((_DWORD)this[23] & 0x4000) == 0 && SendMessageW(this[7], 0x428u, 0LL, 0LL) > 1 )
    {
      v15 = this[7];
      Rect = 0LL;
      GetClientRect(v15, &Rect);
      for ( i = SendMessageW(this[7], 0x418u, 0LL, 0LL) - 1; i >= 0; --i )
      {
        v17 = this[7];
        *(_OWORD *)v20 = 0LL;
        *(_OWORD *)lParam = 0LL;
        SendMessageW(v17, 0x41Du, i, (LPARAM)v20);
        IntersectRect((LPRECT)lParam, &Rect, (const RECT *)v20);
        if ( EqualRect((const RECT *)lParam, (const RECT *)v20) )
        {
          break;
        }
        if ( !IsRectEmpty((const RECT *)lParam)
          && HIDWORD(lParam[1]) - HIDWORD(lParam[0]) < HIDWORD(v20[1]) - HIDWORD(v20[0]) )
        {
          SetWindowPos(
            this[7],
            0LL,
            0,
            0,
            Rect.right - Rect.left,
            HIDWORD(lParam[0]) + Rect.bottom - Rect.top - HIDWORD(lParam[1]),
            0x16u);
          return 0LL;
        }
      }
    }
    return 0LL;
  }
  else
  {
    if ( a3 == 519 )
    {
      v9 = this[7];
      LODWORD(lParam[0]) = (__int16)a5;
      HIDWORD(lParam[0]) = SWORD1(a5);
      v10 = SendMessageW(v9, 0x445u, 0LL, (LPARAM)lParam);
      if ( v10 >= 0 )
      {
        v11 = CSFToolbar::_IDToPidl((CSFToolbar *)(this - 23), v10, 0LL);
        if ( v11 )
        {
          CISFBand::_TrySimpleInvoke((__int64)(this - 36), v11);
        }
      }
    }
    return CSFToolbar::_DefWindowProc((CSFToolbar *)this, a2, a3, a4, a5);
  }
}
