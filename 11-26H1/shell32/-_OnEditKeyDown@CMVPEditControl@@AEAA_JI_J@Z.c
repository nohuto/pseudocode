/*
 * XREFs of ?_OnEditKeyDown@CMVPEditControl@@AEAA_JI_J@Z @ 0x18043DE70
 * Callers:
 *     ?_EditSubclassProc@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J1@Z @ 0x18043C05C (-_EditSubclassProc@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J1@Z.c)
 * Callees:
 *     DefSubclassProc @ 0x180048850 (DefSubclassProc.c)
 *     ?_GetPromptCharRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z @ 0x18043CF74 (-_GetPromptCharRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z.c)
 *     ?_HidePromptText@CMVPEditControl@@AEAAXXZ @ 0x18043D22C (-_HidePromptText@CMVPEditControl@@AEAAXXZ.c)
 *     ?_InIMEComposition@CMVPEditControl@@AEAAHXZ @ 0x18043D34C (-_InIMEComposition@CMVPEditControl@@AEAAHXZ.c)
 *     ?_OnEditExpandKey@CMVPEditControl@@AEAA_JH@Z @ 0x18043DDA8 (-_OnEditExpandKey@CMVPEditControl@@AEAA_JH@Z.c)
 *     ?_ProtectUndoRedoMessage@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18043F218 (-_ProtectUndoRedoMessage@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?OnActiveKeyDown@CPropertyControlBase@@IEAAHPEAUHWND__@@IHI@Z @ 0x1804C9D80 (-OnActiveKeyDown@CPropertyControlBase@@IEAAHPEAUHWND__@@IHI@Z.c)
 */

LRESULT __fastcall CMVPEditControl::_OnEditKeyDown(CMVPEditControl *this, unsigned int a2, LPARAM lParam)
{
  WPARAM v4; // rbx
  HWND v5; // rcx
  LRESULT v7; // rsi
  HWND v8; // rdx
  int v9; // r9d
  HWND v10; // rdx
  int v11; // r9d
  SHORT KeyState; // r15
  SHORT v13; // r14
  SHORT v14; // bp
  unsigned __int16 v15; // bp
  WPARAM v17; // r9
  int v18; // ecx
  bool v19; // zf
  unsigned int lParama; // [rsp+20h] [rbp-58h]
  struct _charrange v22; // [rsp+80h] [rbp+8h] BYREF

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
    && (unsigned int)CPropertyControlBase::OnActiveKeyDown(this, v8, v4, v9, lParama) )
  {
    goto LABEL_55;
  }
  KeyState = GetKeyState(17);
  v13 = GetKeyState(18);
  v14 = GetKeyState(16);
  switch ( (_DWORD)v4 )
  {
    case '%':
      if ( *((char *)this + 696) < 0 )
      {
        v22 = 0LL;
        CMVPEditControl::_GetPromptCharRange(this, &v22);
        if ( v22.cpMin > 0 )
          CMVPEditControl::_HidePromptText(this);
      }
LABEL_30:
      if ( KeyState >= 0 )
        goto LABEL_54;
      goto LABEL_31;
    case 'K':
      if ( KeyState < 0 && v13 >= 0 )
      {
        v15 = (unsigned __int16)v14 >> 15;
        return CMVPEditControl::_OnEditExpandKey(this, v15);
      }
      goto LABEL_54;
    case 'Y':
      if ( KeyState >= 0 || v13 < 0 )
        goto LABEL_54;
      if ( SendMessageW(*((HWND *)this + 44), 0x455u, 0LL, 0LL) )
      {
        v17 = 89LL;
        return CMVPEditControl::_ProtectUndoRedoMessage(this, *((HWND *)this + 44), 0x100u, v17, lParam);
      }
LABEL_32:
      if ( v14 < 0 )
      {
        v18 = 1;
        if ( (_DWORD)v4 != 65 && (_DWORD)v4 != 76 && (_DWORD)v4 != 187 && (_DWORD)v4 != 188 )
        {
          v19 = (_DWORD)v4 == 190;
LABEL_50:
          if ( !v19 )
            goto LABEL_52;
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
          v18 = 1;
          v19 = (_DWORD)v4 == 127;
          goto LABEL_50;
        }
      }
LABEL_51:
      v18 = 0;
LABEL_52:
      if ( (_DWORD)v4 == 187 )
        return v7;
      if ( !v18 )
        goto LABEL_55;
      goto LABEL_54;
    case 'Z':
      if ( KeyState >= 0 || v13 < 0 )
        goto LABEL_54;
      if ( (unsigned int)SendMessageW(*((HWND *)this + 44), 0xC6u, 0LL, 0LL) )
      {
        v17 = 90LL;
        return CMVPEditControl::_ProtectUndoRedoMessage(this, *((HWND *)this + 44), 0x100u, v17, lParam);
      }
      goto LABEL_32;
  }
  if ( (_DWORD)v4 != 113 )
    goto LABEL_30;
  if ( KeyState >= 0 )
  {
    if ( v13 >= 0 )
    {
      v15 = v14 >= 0;
      return CMVPEditControl::_OnEditExpandKey(this, v15);
    }
    goto LABEL_54;
  }
LABEL_31:
  if ( v13 >= 0 )
    goto LABEL_32;
LABEL_54:
  v7 = DefSubclassProc(*((HWND *)this + 44), 0x100u, v4, lParam);
LABEL_55:
  if ( (_DWORD)v4 == 13 || (_DWORD)v4 == 27 )
    CPropertyControlBase::OnActiveKeyDown(this, v10, 9u, v11, lParama);
  return v7;
}
