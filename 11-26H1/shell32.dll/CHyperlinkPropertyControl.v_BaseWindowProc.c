/*
 * XREFs of ?v_BaseWindowProc@CHyperlinkPropertyControl@@EEAA_JPEAUHWND__@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CustomDrawText@CHyperlinkPropertyControl@@UEAAJPEAUHDC__@@PEBGHPEAUtagRECT@@IH@Z
 *     ?GetFont@CPropertyControlBase@@IEAAPEAUHFONT__@@PEAU2@@Z
 *     ?v_BaseWindowProc@CPropertyControlBase@@MEAA_JPEAUHWND__@@I_K_J@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

LONG_PTR __fastcall CHyperlinkPropertyControl::v_BaseWindowProc(
        HWND *this,
        HWND a2,
        unsigned int a3,
        WPARAM a4,
        LPARAM lParam)
{
  HWND Font; // rax
  HWND v10; // rcx
  __int64 v11; // rsi
  int v13; // eax
  HWND v14; // rcx

  switch ( a3 )
  {
    case 0x30u:
LABEL_4:
      Font = CPropertyControlBase::GetFont((CPropertyControlBase *)this, (HFONT)a2);
      SendMessageW(this[42], 0x30u, (WPARAM)Font, 0LL);
      v10 = this[46];
      this[46] = 0LL;
      if ( v10 )
      {
        (*(void (__fastcall **)(HWND))(*(_QWORD *)v10 + 16LL))(v10);
      }
      return CPropertyControlBase::v_BaseWindowProc((CPropertyControlBase *)this, a2, a3, a4, (struct tagNMHDR *)lParam);
    case 0x4Eu:
      if ( !lParam || *(HWND *)lParam != this[42] )
      {
        return CPropertyControlBase::v_BaseWindowProc(
                 (CPropertyControlBase *)this,
                 a2,
                 a3,
                 a4,
                 (struct tagNMHDR *)lParam);
      }
      v11 = 1LL;
      if ( *(_DWORD *)(lParam + 16) == -24 )
      {
        CHyperlinkPropertyControl::CustomDrawText(
          (CHyperlinkPropertyControl *)(this + 41),
          *(HDC *)(lParam + 24),
          *(const unsigned __int16 **)(lParam + 32),
          *(_DWORD *)(lParam + 40),
          *(struct tagRECT **)(lParam + 48),
          *(_DWORD *)(lParam + 56),
          *(_DWORD *)(lParam + 60));
      }
      else
      {
        if ( *(_DWORD *)(lParam + 16) != -4 && *(_DWORD *)(lParam + 16) != -2 )
        {
          v13 = 0;
          goto LABEL_18;
        }
        v14 = this[10];
        if ( v14 )
        {
          (*(void (__fastcall **)(HWND, LPARAM))(*(_QWORD *)v14 + 72LL))(v14, lParam + 40);
        }
      }
      v13 = 1;
LABEL_18:
      if ( v13 )
      {
        return v11;
      }
      return CPropertyControlBase::v_BaseWindowProc((CPropertyControlBase *)this, a2, a3, a4, (struct tagNMHDR *)lParam);
    case 0x31Au:
      goto LABEL_4;
  }
  return CPropertyControlBase::v_BaseWindowProc((CPropertyControlBase *)this, a2, a3, a4, (struct tagNMHDR *)lParam);
}
