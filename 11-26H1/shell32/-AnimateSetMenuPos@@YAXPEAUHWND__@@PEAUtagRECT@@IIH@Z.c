/*
 * XREFs of ?AnimateSetMenuPos@@YAXPEAUHWND__@@PEAUtagRECT@@IIH@Z @ 0x18055F014
 * Callers:
 *     ?_PositionWindow@CMenuDeskBar@@IEAAJPEAU_POINTL@@PEAU_RECTL@@K@Z @ 0x180560870 (-_PositionWindow@CMenuDeskBar@@IEAAJPEAU_POINTL@@PEAU_RECTL@@K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

void __fastcall AnimateSetMenuPos(HWND hWnd, struct tagRECT *a2, UINT a3, int a4, int a5)
{
  DWORD v9; // edx
  DWORD v10; // r8d
  int v11; // r8d
  int v12; // ebx
  int v13; // ebx
  int pvParam; // [rsp+40h] [rbp-28h] BYREF

  if ( a5
    || (a2->right - a2->left) * (a2->bottom - a2->top) > 120000
    || (pvParam = 0, SystemParametersInfoW(0x1002u, 0, &pvParam, 0), !pvParam) )
  {
    SetWindowPos(hWnd, HWND_MESSAGE|0x2LL, a2->left, a2->top, a2->right - a2->left, a2->bottom - a2->top, a3 | 0x40);
  }
  else
  {
    SetWindowPos(hWnd, HWND_MESSAGE|0x2LL, a2->left, a2->top, a2->right - a2->left, a2->bottom - a2->top, a3);
    pvParam = 0;
    SystemParametersInfoW(0x1012u, 0, &pvParam, 0);
    if ( pvParam )
    {
      v9 = 175;
      v10 = 0x80000;
    }
    else
    {
      v11 = 16;
      if ( a4 )
      {
        v12 = a4 - 1;
        if ( v12 )
        {
          v13 = v12 - 1;
          if ( v13 )
          {
            if ( v13 == 1 )
              v11 = 4;
          }
          else
          {
            v11 = 1;
          }
        }
        else
        {
          v11 = 8;
        }
      }
      else
      {
        v11 = 2;
      }
      v10 = v11 | 0x40000;
      v9 = 120;
    }
    AnimateWindow(hWnd, v9, v10);
  }
}
