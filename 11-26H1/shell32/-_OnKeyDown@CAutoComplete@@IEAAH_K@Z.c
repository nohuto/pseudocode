/*
 * XREFs of ?_OnKeyDown@CAutoComplete@@IEAAH_K@Z @ 0x180468A94
 * Callers:
 *     ?_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x180046DE8 (-_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 * Callees:
 *     ?_StartCompletion@CAutoComplete@@IEAAXHH@Z @ 0x1800488B4 (-_StartCompletion@CAutoComplete@@IEAAXHH@Z.c)
 *     ?_GetEditText@CAutoComplete@@IEAAXXZ @ 0x180048D3C (-_GetEditText@CAutoComplete@@IEAAXXZ.c)
 *     ?_GetItem@CAutoComplete@@IEAAHHPEAGHH@Z @ 0x180198A10 (-_GetItem@CAutoComplete@@IEAAHHPEAGHH@Z.c)
 *     ?_IsAutoAppendEnabled@CAutoComplete@@IEAAHXZ @ 0x1801AFEF4 (-_IsAutoAppendEnabled@CAutoComplete@@IEAAHXZ.c)
 *     ?_IsComboboxDropped@CAutoComplete@@IEAAHXZ @ 0x1801DF8E8 (-_IsComboboxDropped@CAutoComplete@@IEAAHXZ.c)
 *     ?_HideDropDown@CAutoComplete@@IEAAXXZ @ 0x18022DD5C (-_HideDropDown@CAutoComplete@@IEAAXXZ.c)
 *     ?_StopSearch@CAutoComplete@@IEAAXXZ @ 0x1802317FC (-_StopSearch@CAutoComplete@@IEAAXXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?EditWordBreakProcW@CAutoComplete@@KAHPEAGHHH@Z @ 0x180466F10 (-EditWordBreakProcW@CAutoComplete@@KAHPEAGHHH@Z.c)
 *     ?_AppendNext@CAutoComplete@@IEAAHH@Z @ 0x180468050 (-_AppendNext@CAutoComplete@@IEAAHH@Z.c)
 *     ?_AppendPrevious@CAutoComplete@@IEAAHH@Z @ 0x180468168 (-_AppendPrevious@CAutoComplete@@IEAAHH@Z.c)
 *     ?_QuickEnter@CAutoComplete@@IEAAPEAGH@Z @ 0x1804690AC (-_QuickEnter@CAutoComplete@@IEAAPEAGH@Z.c)
 *     ?_SetEditText@CAutoComplete@@IEAAXPEBG@Z @ 0x1804694A4 (-_SetEditText@CAutoComplete@@IEAAXPEBG@Z.c)
 *     _alloca_probe @ 0x1805CB9F0 (_alloca_probe.c)
 */

_BOOL8 __fastcall CAutoComplete::_OnKeyDown(CAutoComplete *this, WPARAM a2)
{
  __int64 v2; // rax
  HWND v6; // rcx
  int v7; // eax
  HWND v8; // rcx
  int v9; // ebx
  HWND v10; // rcx
  LPARAM v11; // r9
  UINT v12; // edx
  HWND v13; // rcx
  WPARAM v14; // r8
  const unsigned __int16 *v15; // rdx
  WPARAM v16; // r8
  HWND v17; // rcx
  CAutoComplete *v18; // rcx
  int appended; // eax
  HWND v20; // rcx
  int v21; // eax
  HWND v22; // rbx
  WPARAM v23; // rbx
  CAutoComplete *v24; // rcx
  HWND v25; // rcx
  BOOL v26; // ebx
  HWND v27; // rcx
  unsigned __int16 KeyState; // ax
  const unsigned __int16 *v29; // rax
  HWND v30; // rcx
  int v31; // ebx
  HWND v32; // rcx
  HWND v33; // rcx
  const WCHAR *v34; // rcx
  int v35; // eax
  HWND v36; // rcx
  WPARAM wParam[2]; // [rsp+30h] [rbp-D0h] BYREF
  LPARAM lParam; // [rsp+40h] [rbp-C0h] BYREF
  int v39; // [rsp+4Ch] [rbp-B4h]
  int v40; // [rsp+50h] [rbp-B0h]
  unsigned __int16 v41[2088]; // [rsp+A0h] [rbp-60h] BYREF

  v2 = *((_QWORD *)this + 9);
  if ( v2 && *(_DWORD *)(v2 + 24) )
    return 1LL;
  if ( a2 == 8 )
  {
    if ( GetKeyState(17) >= 0 )
      return 1LL;
    wParam[0] = 0xFFFFFFFF00000000uLL;
    SendMessageW(*((HWND *)this + 141), 0xB0u, (WPARAM)wParam, (LPARAM)wParam + 4);
    if ( LODWORD(wParam[0]) != HIDWORD(wParam[0]) )
      return 0LL;
    CAutoComplete::_GetEditText((HWND *)this);
    v34 = (const WCHAR *)*((_QWORD *)this + 144);
    if ( !v34 )
      return 1LL;
    v35 = CAutoComplete::EditWordBreakProcW(v34, wParam[0], LODWORD(wParam[0]) + 1, 0);
    v36 = (HWND)*((_QWORD *)this + 141);
    LODWORD(wParam[0]) = v35;
    SendMessageW(v36, 0xB1u, v35, SHIDWORD(wParam[0]));
    v10 = (HWND)*((_QWORD *)this + 141);
    v11 = (LPARAM)&pszStart;
    v12 = 194;
    goto LABEL_70;
  }
  if ( a2 == 13 )
  {
    if ( GetKeyState(17) >= 0 )
    {
      *((_DWORD *)this + 280) = 0;
      if ( !*((_BYTE *)this + 1448) )
        SendMessageW(*((HWND *)this + 141), 0xB1u, 0LL, -1LL);
    }
    else
    {
      CAutoComplete::_GetEditText((HWND *)this);
      KeyState = GetKeyState(16);
      v29 = CAutoComplete::_QuickEnter(this, KeyState >> 15);
      CAutoComplete::_SetEditText(this, v29);
    }
    CAutoComplete::_StopSearch(this);
    v30 = (HWND)*((_QWORD *)this + 161);
    if ( v30 )
    {
      v31 = SendMessageW(v30, 0x100Cu, 0xFFFFFFFFFFFFFFFFuLL, 2LL);
      if ( v31 != -1 )
      {
        v32 = (HWND)*((_QWORD *)this + 160);
        if ( v32 )
        {
          if ( IsWindowVisible(v32) )
          {
            CAutoComplete::_GetItem(this, v31, v41, 2084, 0);
            SendMessageW(*((HWND *)this + 141), *((_DWORD *)this + 350), 0LL, (LPARAM)v41);
          }
        }
      }
    }
    CAutoComplete::_HideDropDown(this);
    v33 = (HWND)*((_QWORD *)this + 142);
    if ( v33 )
      SendMessageW(v33, 0x14Fu, 0LL, 0LL);
    return 1LL;
  }
  if ( a2 != 27 )
  {
    if ( a2 != 33 )
    {
      if ( a2 == 34 )
        goto LABEL_14;
      if ( a2 == 35 || a2 == 36 )
      {
        *((_DWORD *)this + 280) = 0;
        return 1LL;
      }
      if ( a2 != 38 )
      {
        if ( a2 != 40 )
          return 1LL;
LABEL_14:
        if ( (*((_BYTE *)this + 1120) & 4) != 0 || CAutoComplete::_IsComboboxDropped(this) )
          return 1LL;
        v6 = (HWND)*((_QWORD *)this + 160);
        if ( v6 && IsWindowVisible(v6) )
        {
          if ( *((_QWORD *)this + 150) )
          {
            v7 = SendMessageW(*((HWND *)this + 161), 0x100Cu, 0xFFFFFFFFFFFFFFFFuLL, 2LL);
            v8 = (HWND)*((_QWORD *)this + 161);
            v9 = v7;
            if ( v7 == -1 )
            {
              SendMessageW(v8, 0x100u, a2, 0LL);
              SendMessageW(*((HWND *)this + 161), 0x101u, a2, 0LL);
              v10 = (HWND)*((_QWORD *)this + 161);
              v11 = 0LL;
              v12 = 4115;
LABEL_70:
              v16 = 0LL;
              goto LABEL_71;
            }
            if ( v7 == (unsigned int)SendMessageW(v8, 0x1004u, 0LL, 0LL) - 1 )
            {
              memset_0(&lParam, 0, 0x58uLL);
              v13 = (HWND)*((_QWORD *)this + 161);
              v14 = v9;
LABEL_23:
              v39 = 0;
              v40 = 15;
              SendMessageW(v13, 0x102Bu, v14, (LPARAM)&lParam);
              v15 = (const unsigned __int16 *)*((_QWORD *)this + 144);
              if ( v15 )
                CAutoComplete::_SetEditText(this, v15);
              v10 = (HWND)*((_QWORD *)this + 141);
              v11 = 2084LL;
              v16 = 2084LL;
              v12 = 177;
              goto LABEL_71;
            }
            v17 = (HWND)*((_QWORD *)this + 161);
            goto LABEL_27;
          }
          return 0LL;
        }
        if ( (*((_BYTE *)this + 1256) & 0x21) != 0x21 )
        {
          if ( !CAutoComplete::_IsAutoAppendEnabled(this) )
            return 1LL;
          appended = CAutoComplete::_AppendNext(v18);
          return !appended;
        }
        goto LABEL_42;
      }
    }
    if ( (*((_BYTE *)this + 1120) & 4) != 0 || CAutoComplete::_IsComboboxDropped(this) )
      return 1LL;
    v20 = (HWND)*((_QWORD *)this + 160);
    if ( v20 && IsWindowVisible(v20) )
    {
      v21 = SendMessageW(*((HWND *)this + 161), 0x100Cu, 0xFFFFFFFFFFFFFFFFuLL, 2LL);
      v22 = (HWND)*((_QWORD *)this + 161);
      if ( !v21 )
      {
        memset_0(&lParam, 0, 0x58uLL);
        v14 = 0LL;
        v13 = v22;
        goto LABEL_23;
      }
      if ( v21 == -1 )
      {
        memset_0(&lParam, 0, 0x58uLL);
        v40 = 15;
        v39 = 3;
        v23 = (int)(SendMessageW(v22, 0x1004u, 0LL, 0LL) - 1);
        SendMessageW(*((HWND *)this + 161), 0x102Bu, v23, (LPARAM)&lParam);
        v16 = v23;
        v12 = 4115;
        goto LABEL_28;
      }
      v17 = (HWND)*((_QWORD *)this + 161);
LABEL_27:
      SendMessageW(v17, 0x100u, a2, 0LL);
      v16 = a2;
      v12 = 257;
LABEL_28:
      v10 = (HWND)*((_QWORD *)this + 161);
      v11 = 0LL;
LABEL_71:
      SendMessageW(v10, v12, v16, v11);
      return 0LL;
    }
    if ( (*((_BYTE *)this + 1256) & 0x21) != 0x21 )
    {
      if ( !CAutoComplete::_IsAutoAppendEnabled(this) )
        return 1LL;
      appended = CAutoComplete::_AppendPrevious(v24);
      return !appended;
    }
LABEL_42:
    CAutoComplete::_StartCompletion((WCHAR **)this, 0, 1);
    return 0LL;
  }
  v25 = (HWND)*((_QWORD *)this + 160);
  v26 = !v25 || !IsWindowVisible(v25);
  CAutoComplete::_StopSearch(this);
  CAutoComplete::_HideDropDown(this);
  v27 = (HWND)*((_QWORD *)this + 142);
  if ( v27 )
    SendMessageW(v27, 0x14Fu, 0LL, 0LL);
  return v26;
}
