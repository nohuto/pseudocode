/*
 * XREFs of ?_OnEditKeyDown@CMVPEditControl@@AEAA_JI_J@Z
 * Callers:
 *     ?_EditSubclassProc@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J1@Z
 * Callees:
 *     ?_GetPromptCharRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z
 *     ?_HidePromptText@CMVPEditControl@@AEAAXXZ
 *     ?_InIMEComposition@CMVPEditControl@@AEAAHXZ
 *     ?_OnEditExpandKey@CMVPEditControl@@AEAA_JH@Z
 *     ?_ProtectUndoRedoMessage@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J@Z
 *     ?OnActiveKeyDown@CPropertyControlBase@@IEAAHPEAUHWND__@@IHI@Z
 *     DefSubclassProc
 */

LRESULT __fastcall CMVPEditControl::_OnEditKeyDown(CMVPEditControl *this, unsigned int a2, LPARAM lParam)
{
  WPARAM v4; // rbx
  HWND v5; // rcx
  LRESULT v7; // rsi
  HWND v8; // rdx
  HWND v9; // rdx
  SHORT KeyState; // r15
  SHORT v11; // r14
  SHORT v12; // bp
  unsigned __int16 v13; // bp
  WPARAM v15; // r9
  int v16; // ecx
  bool v17; // zf
  struct _charrange v19; // [rsp+80h] [rbp+8h] BYREF

  v4 = a2;
  v5 = (HWND)*((_QWORD *)this + 45);
  if ( v5 )
  {
    SendMessageW(v5, 0x41Cu, 0LL, 0LL);
    SendMessageW(*((HWND *)this + 45), 0x401u, 0LL, 0LL);
    *((_BYTE *)this + 697) &= ~1u;
  }
  v7 = 0LL;
  if ( !CMVPEditControl::_InIMEComposition((HWND *)this)
    && (unsigned int)CPropertyControlBase::OnActiveKeyDown(this, v8, v4) )
  {
    goto LABEL_55;
  }
  KeyState = GetKeyState(17);
  v11 = GetKeyState(18);
  v12 = GetKeyState(16);
  switch ( (_DWORD)v4 )
  {
    case '%':
      if ( *((char *)this + 696) < 0 )
      {
        v19 = 0LL;
        CMVPEditControl::_GetPromptCharRange(this, &v19);
        if ( v19.cpMin > 0 )
        {
          CMVPEditControl::_HidePromptText(this);
        }
      }
LABEL_30:
      if ( KeyState >= 0 )
      {
        goto LABEL_54;
      }
      goto LABEL_31;
    case 'K':
      if ( KeyState < 0 && v11 >= 0 )
      {
        v13 = (unsigned __int16)v12 >> 15;
        return CMVPEditControl::_OnEditExpandKey(this, v13);
      }
      goto LABEL_54;
    case 'Y':
      if ( KeyState >= 0 || v11 < 0 )
      {
        goto LABEL_54;
      }
      if ( SendMessageW(*((HWND *)this + 44), 0x455u, 0LL, 0LL) )
      {
        v15 = 89LL;
        return CMVPEditControl::_ProtectUndoRedoMessage(this, *((HWND *)this + 44), 0x100u, v15, lParam);
      }
LABEL_32:
      if ( v12 < 0 )
      {
        v16 = 1;
        if ( (_DWORD)v4 != 65 && (_DWORD)v4 != 76 && (_DWORD)v4 != 187 && (_DWORD)v4 != 188 )
        {
          v17 = (_DWORD)v4 == 190;
LABEL_50:
          if ( !v17 )
          {
            goto LABEL_52;
          }
        }
      }
      else
      {
        if ( (unsigned int)v4 <= 0x45 )
        {
          if ( (_DWORD)v4 != 69
            && (_DWORD)v4 != 8
            && (_DWORD)v4 != 46
            && (_DWORD)v4 != 49
            && (_DWORD)v4 != 50
            && (_DWORD)v4 != 53 )
          {
            goto LABEL_54;
          }
          goto LABEL_51;
        }
        if ( (_DWORD)v4 != 74 && (_DWORD)v4 != 76 && (_DWORD)v4 != 82 )
        {
          v16 = 1;
          v17 = (_DWORD)v4 == 127;
          goto LABEL_50;
        }
      }
LABEL_51:
      v16 = 0;
LABEL_52:
      if ( (_DWORD)v4 == 187 )
      {
        return v7;
      }
      if ( !v16 )
      {
        goto LABEL_55;
      }
      goto LABEL_54;
    case 'Z':
      if ( KeyState >= 0 || v11 < 0 )
      {
        goto LABEL_54;
      }
      if ( (unsigned int)SendMessageW(*((HWND *)this + 44), 0xC6u, 0LL, 0LL) )
      {
        v15 = 90LL;
        return CMVPEditControl::_ProtectUndoRedoMessage(this, *((HWND *)this + 44), 0x100u, v15, lParam);
      }
      goto LABEL_32;
  }
  if ( (_DWORD)v4 != 113 )
  {
    goto LABEL_30;
  }
  if ( KeyState >= 0 )
  {
    if ( v11 >= 0 )
    {
      v13 = v12 >= 0;
      return CMVPEditControl::_OnEditExpandKey(this, v13);
    }
    goto LABEL_54;
  }
LABEL_31:
  if ( v11 >= 0 )
  {
    goto LABEL_32;
  }
LABEL_54:
  v7 = DefSubclassProc(*((HWND *)this + 44), 0x100u, v4, lParam);
LABEL_55:
  if ( (_DWORD)v4 == 13 || (_DWORD)v4 == 27 )
  {
    CPropertyControlBase::OnActiveKeyDown(this, v9, 9);
  }
  return v7;
}
