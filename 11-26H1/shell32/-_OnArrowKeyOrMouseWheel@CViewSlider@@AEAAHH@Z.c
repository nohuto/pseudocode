/*
 * XREFs of ?_OnArrowKeyOrMouseWheel@CViewSlider@@AEAAHH@Z @ 0x1803AAA5C
 * Callers:
 *     ?SliderWndProc@CViewSlider@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1803A9EF0 (-SliderWndProc@CViewSlider@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_UpdatePosition@CViewSlider@@AEAA_JHHPEAH@Z @ 0x1803AB064 (-_UpdatePosition@CViewSlider@@AEAA_JHHPEAH@Z.c)
 */

__int64 __fastcall CViewSlider::_OnArrowKeyOrMouseWheel(HWND *this, int a2)
{
  unsigned int v4; // edi
  unsigned __int64 v5; // rcx
  int v6; // eax
  int v7; // esi
  unsigned int v8; // ebp
  int v9; // r14d
  int i; // ebx
  int v12; // [rsp+60h] [rbp+8h] BYREF

  v4 = 160 - SendMessageW(this[7], 0x400u, 0LL, 0LL);
  if ( v4 == dword_180726A2C )
  {
    v5 = -(__int64)(a2 != 0);
LABEL_5:
    v6 = *((_DWORD *)&g_rguSnapSpots + v5 + 7);
    goto LABEL_12;
  }
  if ( v4 == dword_180726A28 )
  {
    v5 = -(__int64)(a2 != 0) & 0xFFFFFFFFFFFFFFFEuLL;
    goto LABEL_5;
  }
  if ( v4 == dword_180726A24 )
  {
    v6 = *((_DWORD *)&g_rguSnapSpots + (-(__int64)(a2 != 0) & 0xFFFFFFFFFFFFFFFEuLL) + 6);
  }
  else
  {
    v6 = dword_180726A20;
    if ( v4 == dword_180726A20 )
    {
      v6 = *((_DWORD *)&g_rguSnapSpots + (-(__int64)(a2 != 0) & 0xFFFFFFFFFFFFFFFEuLL) + 5);
    }
    else if ( v4 > dword_180726A1C || a2 )
    {
      goto LABEL_14;
    }
  }
LABEL_12:
  if ( v6 != -1 )
  {
    v7 = 160 - v6;
    v8 = 1;
    SendMessageW(this[7], 0x405u, 1uLL, 160 - v6);
    CViewSlider::_UpdatePosition((CViewSlider *)this, v7, 0, 0LL);
    return v8;
  }
LABEL_14:
  v8 = 0;
  v12 = 0;
  v9 = a2 != 0 ? 1 : -1;
  for ( i = v9 + v4; i <= 160; i += v9 )
  {
    if ( i < 0 )
    {
      i = 0;
      goto LABEL_21;
    }
    CViewSlider::_UpdatePosition((CViewSlider *)this, 160 - i, 0, &v12);
    if ( v12 )
      goto LABEL_21;
  }
  i = 160;
LABEL_21:
  if ( i != v4 )
  {
    v8 = 1;
    SendMessageW(this[7], 0x405u, 1uLL, 160 - i);
  }
  return v8;
}
