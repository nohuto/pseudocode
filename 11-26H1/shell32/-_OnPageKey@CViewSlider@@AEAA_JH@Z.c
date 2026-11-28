/*
 * XREFs of ?_OnPageKey@CViewSlider@@AEAA_JH@Z @ 0x1803AAD5C
 * Callers:
 *     ?SliderWndProc@CViewSlider@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1803A9EF0 (-SliderWndProc@CViewSlider@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_UpdatePosition@CViewSlider@@AEAA_JHHPEAH@Z @ 0x1803AB064 (-_UpdatePosition@CViewSlider@@AEAA_JHHPEAH@Z.c)
 */

__int64 __fastcall CViewSlider::_OnPageKey(HWND *this, int a2)
{
  int v4; // eax
  int v5; // r8d
  unsigned int v6; // r9d
  __int64 v7; // rcx
  unsigned int v8; // r10d
  __int64 v9; // rdx
  int v10; // ebx

  v4 = SendMessageW(this[7], 0x400u, 0LL, 0LL);
  v5 = -1;
  v6 = 160 - v4;
  LODWORD(v7) = 0;
  while ( v5 == -1 )
  {
    v8 = *((_DWORD *)&g_rguSnapSpots + (unsigned int)v7);
    if ( v6 < v8 )
    {
      v9 = (unsigned int)(v7 + 1);
      if ( v6 > *((_DWORD *)&g_rguSnapSpots + v9) )
      {
LABEL_9:
        if ( a2 )
LABEL_10:
          v5 = v8;
        else
          v5 = *((_DWORD *)&g_rguSnapSpots + (unsigned int)v9);
        LODWORD(v7) = v9;
        goto LABEL_13;
      }
    }
    v7 = (unsigned int)(v7 + 1);
    if ( a2 )
    {
      if ( v6 == *((_DWORD *)&g_rguSnapSpots + v7) )
      {
        LODWORD(v9) = v7;
        goto LABEL_10;
      }
    }
    else
    {
      LODWORD(v9) = v7;
      if ( v6 == v8 )
        goto LABEL_9;
    }
LABEL_13:
    if ( (unsigned int)v7 >= 7 )
    {
      if ( v5 == -1 )
        return 0LL;
      break;
    }
  }
  v10 = 160 - v5;
  SendMessageW(this[7], 0x405u, 1uLL, 160 - v5);
  CViewSlider::_UpdatePosition((CViewSlider *)this, v10, 0, 0LL);
  return 0LL;
}
