/*
 * XREFs of ?_OnKeyDown@CAutoComplete@@IEAAH_K@Z @ 0x1801010C4
 * Callers:
 *     ?_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x1800FFF0C (-_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 * Callees:
 *     ?_IsAutoAppendEnabled@CAutoComplete@@IEAAHXZ @ 0x1800FEF54 (-_IsAutoAppendEnabled@CAutoComplete@@IEAAHXZ.c)
 *     ?_HideDropDown@CAutoComplete@@IEAAXXZ @ 0x18010064C (-_HideDropDown@CAutoComplete@@IEAAXXZ.c)
 *     ?_GetItem@CAutoComplete@@IEAAHHPEAGHH@Z @ 0x180100B74 (-_GetItem@CAutoComplete@@IEAAHHPEAGHH@Z.c)
 *     ?_StopSearch@CAutoComplete@@IEAAXXZ @ 0x180100D08 (-_StopSearch@CAutoComplete@@IEAAXXZ.c)
 *     ?_StartCompletion@CAutoComplete@@IEAAXHH@Z @ 0x180100E10 (-_StartCompletion@CAutoComplete@@IEAAXHH@Z.c)
 *     ?_GetEditText@CAutoComplete@@IEAAXXZ @ 0x180101280 (-_GetEditText@CAutoComplete@@IEAAXXZ.c)
 *     ?_IsComboboxDropped@CAutoComplete@@IEAAHXZ @ 0x180101E5C (-_IsComboboxDropped@CAutoComplete@@IEAAHXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1801659B0 (_alloca_probe.c)
 *     ?EditWordBreakProcW@CAutoComplete@@KAHPEAGHHH@Z @ 0x180357A70 (-EditWordBreakProcW@CAutoComplete@@KAHPEAGHHH@Z.c)
 *     ?_AppendNext@CAutoComplete@@IEAAHH@Z @ 0x1803581CC (-_AppendNext@CAutoComplete@@IEAAHH@Z.c)
 *     ?_AppendPrevious@CAutoComplete@@IEAAHH@Z @ 0x1803582F8 (-_AppendPrevious@CAutoComplete@@IEAAHH@Z.c)
 *     ?_QuickEnter@CAutoComplete@@IEAAPEAGH@Z @ 0x1803585FC (-_QuickEnter@CAutoComplete@@IEAAPEAGH@Z.c)
 *     ?_SetEditText@CAutoComplete@@IEAAXPEBG@Z @ 0x18035892C (-_SetEditText@CAutoComplete@@IEAAXPEBG@Z.c)
 */

__int64 __fastcall CAutoComplete::_OnKeyDown(CAutoComplete *this, WPARAM a2)
{
  __int64 v2; // rax
  unsigned int v3; // ebx
  HWND v7; // rcx
  unsigned int v8; // esi
  HWND v9; // rcx
  HWND v10; // rcx
  int v11; // eax
  HWND v12; // rcx
  int v13; // r15d
  WPARAM v14; // r8
  UINT v15; // edx
  HWND v16; // rcx
  LPARAM v17; // r9
  int v18; // eax
  HWND v19; // rcx
  WPARAM v20; // r8
  struct _DPA **v21; // rcx
  int v22; // eax
  CAutoComplete *v23; // rcx
  int appended; // eax
  HWND v25; // rcx
  int v26; // eax
  const unsigned __int16 *v27; // rdx
  int v28; // eax
  HWND v29; // rcx
  int v30; // eax
  HWND v31; // rcx
  WPARAM v32; // rbx
  int v33; // eax
  int v34; // edx
  CAutoComplete *v35; // rcx
  HWND v36; // rcx
  int v37; // esi
  HWND v38; // rcx
  SHORT KeyState; // ax
  const unsigned __int16 *v40; // rax
  HWND v41; // rcx
  HWND v42; // rcx
  const WCHAR *v43; // rcx
  WPARAM wParam[2]; // [rsp+30h] [rbp-D0h] BYREF
  LPARAM lParam; // [rsp+40h] [rbp-C0h] BYREF
  int v46; // [rsp+4Ch] [rbp-B4h]
  int v47; // [rsp+50h] [rbp-B0h]
  unsigned __int16 v48[2088]; // [rsp+A0h] [rbp-60h] BYREF

  v2 = *((_QWORD *)this + 8);
  v3 = 0;
  if ( v2 && *(_DWORD *)(v2 + 24) || a2 > 0x28 )
    return 1LL;
  if ( (_DWORD)a2 == 13 )
  {
    if ( GetKeyState(17) < 0 )
    {
      CAutoComplete::_GetEditText(this);
      KeyState = GetKeyState(16);
      v40 = CAutoComplete::_QuickEnter(this, KeyState < 0);
      CAutoComplete::_SetEditText(this, v40);
    }
    else
    {
      *((_DWORD *)this + 278) = 0;
      if ( !*((_BYTE *)this + 1384) )
        SendMessageW(*((HWND *)this + 140), 0xB1u, 0LL, -1LL);
    }
    CAutoComplete::_StopSearch((unsigned __int16 **)this);
    v7 = (HWND)*((_QWORD *)this + 160);
    if ( v7 )
    {
      v8 = SendMessageW(v7, 0x100Cu, 0xFFFFFFFFFFFFFFFFuLL, 2LL);
      if ( v8 != -1 )
      {
        v41 = (HWND)*((_QWORD *)this + 159);
        if ( v41 )
        {
          if ( IsWindowVisible(v41) )
          {
            CAutoComplete::_GetItem(this, v8, v48, 2084, 0);
            SendMessageW(*((HWND *)this + 140), *((_DWORD *)this + 336), 0LL, (LPARAM)v48);
          }
        }
      }
    }
    CAutoComplete::_HideDropDown(this);
    v9 = (HWND)*((_QWORD *)this + 141);
    if ( v9 )
      SendMessageW(v9, 0x14Fu, 0LL, 0LL);
    return 1LL;
  }
  if ( (_DWORD)a2 == 8 )
  {
    if ( GetKeyState(17) < 0 )
    {
      v42 = (HWND)*((_QWORD *)this + 140);
      wParam[0] = 0xFFFFFFFF00000000uLL;
      SendMessageW(v42, 0xB0u, (WPARAM)wParam, (LPARAM)wParam + 4);
      if ( LODWORD(wParam[0]) != HIDWORD(wParam[0]) )
        return 0LL;
      CAutoComplete::_GetEditText(this);
      v43 = (const WCHAR *)*((_QWORD *)this + 143);
      if ( v43 )
      {
        v28 = CAutoComplete::EditWordBreakProcW(v43, wParam[0], LODWORD(wParam[0]) + 1, 0);
        v29 = (HWND)*((_QWORD *)this + 140);
        LODWORD(wParam[0]) = v28;
        SendMessageW(v29, 0xB1u, v28, SHIDWORD(wParam[0]));
        v17 = (LPARAM)&pvParam;
        v14 = 0LL;
        v15 = 194;
LABEL_48:
        v16 = (HWND)*((_QWORD *)this + 140);
        goto LABEL_31;
      }
    }
    return 1LL;
  }
  if ( (_DWORD)a2 != 27 )
  {
    if ( (_DWORD)a2 != 33 )
    {
      if ( (_DWORD)a2 == 34 )
        goto LABEL_22;
      if ( (unsigned int)a2 <= 0x22 )
        return 1LL;
      if ( (unsigned int)a2 <= 0x24 )
      {
        *((_DWORD *)this + 278) = 0;
        return 1LL;
      }
      if ( (_DWORD)a2 != 38 )
      {
        if ( (_DWORD)a2 != 40 )
          return 1LL;
LABEL_22:
        if ( (*((_BYTE *)this + 1112) & 4) != 0 || (unsigned int)CAutoComplete::_IsComboboxDropped(this) )
          return 1LL;
        v10 = (HWND)*((_QWORD *)this + 159);
        if ( v10 && IsWindowVisible(v10) )
        {
          if ( !*((_QWORD *)this + 149) )
            return 0LL;
          v11 = SendMessageW(*((HWND *)this + 160), 0x100Cu, 0xFFFFFFFFFFFFFFFFuLL, 2LL);
          v12 = (HWND)*((_QWORD *)this + 160);
          v13 = v11;
          if ( v11 == -1 )
          {
            v47 = 15;
            v46 = 3;
            SendMessageW(v12, 0x102Bu, 0LL, (LPARAM)&lParam);
            v14 = 0LL;
LABEL_29:
            v15 = 4115;
LABEL_30:
            v16 = (HWND)*((_QWORD *)this + 160);
            v17 = 0LL;
LABEL_31:
            SendMessageW(v16, v15, v14, v17);
            return 0LL;
          }
          v18 = SendMessageW(v12, 0x1004u, 0LL, 0LL);
          v19 = (HWND)*((_QWORD *)this + 160);
          if ( v13 == v18 - 1 )
          {
            v20 = v13;
LABEL_45:
            v46 = 0;
            v47 = 15;
            SendMessageW(v19, 0x102Bu, v20, (LPARAM)&lParam);
            v27 = (const unsigned __int16 *)*((_QWORD *)this + 143);
            if ( v27 )
              CAutoComplete::_SetEditText(this, v27);
            v15 = 177;
            v17 = 2084LL;
            v14 = 2084LL;
            goto LABEL_48;
          }
          goto LABEL_35;
        }
        v21 = (struct _DPA **)this;
        if ( (*((_BYTE *)this + 1248) & 0x21) != 0x21 )
        {
          LOBYTE(v22) = CAutoComplete::_IsAutoAppendEnabled(this);
          if ( !v22 )
            return 1LL;
          appended = CAutoComplete::_AppendNext(v23, 0);
          return !appended;
        }
        goto LABEL_51;
      }
    }
    if ( (*((_BYTE *)this + 1112) & 4) != 0 || (unsigned int)CAutoComplete::_IsComboboxDropped(this) )
      return 1LL;
    v25 = (HWND)*((_QWORD *)this + 159);
    if ( v25 && IsWindowVisible(v25) )
    {
      v26 = SendMessageW(*((HWND *)this + 160), 0x100Cu, 0xFFFFFFFFFFFFFFFFuLL, 2LL);
      v19 = (HWND)*((_QWORD *)this + 160);
      if ( !v26 )
      {
        v20 = 0LL;
        goto LABEL_45;
      }
      if ( v26 == -1 )
      {
        v30 = SendMessageW(v19, 0x1004u, 0LL, 0LL);
        v31 = (HWND)*((_QWORD *)this + 160);
        v47 = 15;
        v32 = v30 - 1;
        v46 = 3;
        SendMessageW(v31, 0x102Bu, v32, (LPARAM)&lParam);
        v14 = v32;
        goto LABEL_29;
      }
LABEL_35:
      SendMessageW(v19, 0x100u, a2, 0LL);
      v14 = a2;
      v15 = 257;
      goto LABEL_30;
    }
    v21 = (struct _DPA **)this;
    if ( (*((_BYTE *)this + 1248) & 0x21) != 0x21 )
    {
      LOBYTE(v33) = CAutoComplete::_IsAutoAppendEnabled(this);
      if ( !v33 )
        return 1LL;
      appended = CAutoComplete::_AppendPrevious(v35, v34);
      return !appended;
    }
LABEL_51:
    CAutoComplete::_StartCompletion(v21, 0, 1);
    return 0LL;
  }
  v36 = (HWND)*((_QWORD *)this + 159);
  if ( !v36 || (v37 = 1, !IsWindowVisible(v36)) )
    v37 = 0;
  CAutoComplete::_StopSearch((unsigned __int16 **)this);
  CAutoComplete::_HideDropDown(this);
  v38 = (HWND)*((_QWORD *)this + 141);
  if ( v38 )
    SendMessageW(v38, 0x14Fu, 0LL, 0LL);
  LOBYTE(v3) = v37 == 0;
  return v3;
}
