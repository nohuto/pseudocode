/*
 * XREFs of ?v_BaseWindowProc@CHyperlinkPropertyControl@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x180437610
 * Callers:
 *     <none>
 * Callees:
 *     ?GetFont@CPropertyControlBase@@IEAAPEAUHFONT__@@PEAU2@@Z @ 0x1800BACD0 (-GetFont@CPropertyControlBase@@IEAAPEAUHFONT__@@PEAU2@@Z.c)
 *     ?CustomDrawText@CHyperlinkPropertyControl@@UEAAJPEAUHDC__@@PEBGHPEAUtagRECT@@IH@Z @ 0x180434DA0 (-CustomDrawText@CHyperlinkPropertyControl@@UEAAJPEAUHDC__@@PEBGHPEAUtagRECT@@IH@Z.c)
 *     ?v_BaseWindowProc@CPropertyControlBase@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x1804CB0B0 (-v_BaseWindowProc@CPropertyControlBase@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CHyperlinkPropertyControl::v_BaseWindowProc(
        HWND *this,
        HWND a2,
        UINT a3,
        unsigned int a4,
        LPARAM lParam)
{
  HFONT Font; // rax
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
        (*(void (__fastcall **)(HWND))(*(_QWORD *)v10 + 16LL))(v10);
      return CPropertyControlBase::v_BaseWindowProc((CPropertyControlBase *)this, a2, a3, a4, lParam);
    case 0x4Eu:
      if ( !lParam || *(HWND *)lParam != this[42] )
        return CPropertyControlBase::v_BaseWindowProc((CPropertyControlBase *)this, a2, a3, a4, lParam);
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
          (*(void (__fastcall **)(HWND, LPARAM))(*(_QWORD *)v14 + 72LL))(v14, lParam + 40);
      }
      v13 = 1;
LABEL_18:
      if ( v13 )
        return v11;
      return CPropertyControlBase::v_BaseWindowProc((CPropertyControlBase *)this, a2, a3, a4, lParam);
    case 0x31Au:
      goto LABEL_4;
  }
  return CPropertyControlBase::v_BaseWindowProc((CPropertyControlBase *)this, a2, a3, a4, lParam);
}
