/*
 * XREFs of ?_OnKeyDown@CRatingsControl@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1804454C4
 * Callers:
 *     ?_EditWindowProc@CRatingsControl@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180444F98 (-_EditWindowProc@CRatingsControl@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_KeyDownSetStars@CRatingsControl@@AEAAXH@Z @ 0x1804452F8 (-_KeyDownSetStars@CRatingsControl@@AEAAXH@Z.c)
 *     ?_SetDesiredState@CRatingsControl@@AEAAXHH@Z @ 0x180445C74 (-_SetDesiredState@CRatingsControl@@AEAAXHH@Z.c)
 *     ?_SetStars@CRatingsControl@@AEAAJAEBURatingValue@@@Z @ 0x180445DC8 (-_SetStars@CRatingsControl@@AEAAJAEBURatingValue@@@Z.c)
 *     ?_SetVisibleStars@CRatingsControl@@AEAAXAEBURatingValue@@@Z @ 0x180445E14 (-_SetVisibleStars@CRatingsControl@@AEAAXAEBURatingValue@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

LRESULT __fastcall CRatingsControl::_OnKeyDown(
        CRatingsControl *this,
        HWND hWnd,
        UINT Msg,
        WPARAM wParam,
        LPARAM lParam)
{
  __int64 v5; // rbp
  __int64 v7; // rbx
  unsigned int v8; // edx
  unsigned int v10; // r10d
  unsigned int v11; // ecx
  int v12; // ecx
  unsigned int v13; // eax
  unsigned int v14; // r10d
  int v15; // ecx
  int v16; // ecx
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rdi
  void (__fastcall *v20)(__int64, bool); // rbx
  SHORT KeyState; // ax
  int v22; // [rsp+68h] [rbp+20h] BYREF

  v5 = 0LL;
  if ( wParam > 0x33 )
  {
    if ( wParam == 52 || wParam == 53 )
      goto LABEL_11;
    if ( wParam == 96 || wParam == 97 || wParam == 98 || wParam == 99 || wParam == 100 || wParam == 101 )
    {
      v8 = wParam - 96;
      goto LABEL_12;
    }
    if ( wParam != 117 )
      return DefWindowProcW(hWnd, Msg, wParam, lParam);
    goto LABEL_52;
  }
  switch ( wParam )
  {
    case 0x33uLL:
LABEL_11:
      v8 = wParam - 48;
LABEL_12:
      CRatingsControl::_KeyDownSetStars(this, v8);
      return v5;
    case 9uLL:
LABEL_52:
      v19 = *((_QWORD *)this + 11);
      if ( v19 )
      {
        v20 = *(void (__fastcall **)(__int64, bool))(*(_QWORD *)v19 + 48LL);
        KeyState = GetKeyState(16);
        v20(v19, KeyState >= 0);
      }
      return v5;
    case 0xDuLL:
      CRatingsControl::_SetDesiredState(this, 0, 4);
      v18 = *((_QWORD *)this + 11);
      *((_DWORD *)this + 63) = *((_DWORD *)this + 62);
      if ( v18 )
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v18 + 24LL))(v18, 0LL);
      break;
    case 0x1BuLL:
      CRatingsControl::_SetDesiredState(this, 0, 4);
      if ( (*((_BYTE *)this + 232) & 2) == 0 )
      {
        CRatingsControl::_SetStars(this, (CRatingsControl *)((char *)this + 252));
        CRatingsControl::_SetVisibleStars(this, (CRatingsControl *)((char *)this + 252));
        *((_DWORD *)this + 65) = 0;
      }
      v17 = *((_QWORD *)this + 11);
      if ( v17 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 32LL))(v17);
      break;
    default:
      v7 = 5LL;
      switch ( wParam )
      {
        case ' ':
          CRatingsControl::_SetDesiredState(this, 4, 4);
          return v5;
        case '%':
          CRatingsControl::_SetDesiredState(this, 4, 4);
          v14 = *((_DWORD *)this + 62);
          v15 = 5;
          while ( v14 < dword_1806755C8[v15] )
          {
            if ( !--v15 )
              return v5;
          }
          if ( (*((_BYTE *)this + 232) & 2) == 0 )
          {
            v16 = 5;
            do
            {
              if ( v14 >= dword_1806755C8[v16] )
                break;
              --v16;
            }
            while ( v16 );
            v13 = v16 - 1;
LABEL_32:
            if ( v13 <= 5 )
              v7 = v13;
            v22 = dword_1806755B0[v7];
            CRatingsControl::_SetStars(this, (const struct RatingValue *)&v22);
            CRatingsControl::_SetVisibleStars(this, (const struct RatingValue *)&v22);
          }
          break;
        case '\'':
          CRatingsControl::_SetDesiredState(this, 4, 4);
          v10 = *((_DWORD *)this + 62);
          v11 = 5;
          do
          {
            if ( v10 >= dword_1806755C8[v11] )
              break;
            --v11;
          }
          while ( v11 );
          if ( v11 < 5 && (*((_BYTE *)this + 232) & 2) == 0 )
          {
            v12 = 5;
            do
            {
              if ( v10 >= dword_1806755C8[v12] )
                break;
              --v12;
            }
            while ( v12 );
            v13 = v12 + 1;
            goto LABEL_32;
          }
          break;
        default:
          if ( wParam == 48 || wParam - 49 <= 1 )
            goto LABEL_11;
          return DefWindowProcW(hWnd, Msg, wParam, lParam);
      }
      break;
  }
  return v5;
}
