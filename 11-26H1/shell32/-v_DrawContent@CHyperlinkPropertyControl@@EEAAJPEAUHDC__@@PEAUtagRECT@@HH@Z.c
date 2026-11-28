/*
 * XREFs of ?v_DrawContent@CHyperlinkPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x180438070
 * Callers:
 *     <none>
 * Callees:
 *     ?PropCtrlToDrawTextFlags@@YAIHPEAUHDC__@@@Z @ 0x1801D40E0 (-PropCtrlToDrawTextFlags@@YAIHPEAUHDC__@@@Z.c)
 *     ?_EnsureMarkup@CHyperlinkPropertyControl@@AEAAJXZ @ 0x18043637C (-_EnsureMarkup@CHyperlinkPropertyControl@@AEAAJXZ.c)
 *     ?_GetUnderlineFont@CHyperlinkPropertyControl@@AEAAPEAUHFONT__@@PEAU2@@Z @ 0x180436780 (-_GetUnderlineFont@CHyperlinkPropertyControl@@AEAAPEAUHFONT__@@PEAU2@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CHyperlinkPropertyControl::v_DrawContent(
        const WCHAR **this,
        HDC a2,
        struct tagRECT *a3,
        char a4,
        int a5)
{
  int v9; // ebx
  HFONT CurrentObject; // rbx
  CHyperlinkPropertyControl *v11; // rcx
  HFONT UnderlineFont; // rax
  HFONT v13; // rsi
  HFONT v14; // r8
  int v15; // eax
  unsigned int v16; // r8d
  int v17; // r8d

  v9 = CHyperlinkPropertyControl::_EnsureMarkup(this, (HFONT)a2);
  if ( v9 >= 0 )
  {
    CurrentObject = (HFONT)GetCurrentObject(a2, 6u);
    UnderlineFont = CHyperlinkPropertyControl::_GetUnderlineFont(v11, CurrentObject);
    v13 = UnderlineFont;
    v14 = CurrentObject;
    if ( UnderlineFont )
      v14 = UnderlineFont;
    v9 = (*(__int64 (__fastcall **)(const WCHAR *, HFONT, HFONT))(*(_QWORD *)this[46] + 56LL))(
           this[46],
           CurrentObject,
           v14);
    if ( v9 >= 0 )
    {
      if ( (a4 & 0x10) != 0 )
      {
        v15 = 43536;
        v16 = 44560;
      }
      else
      {
        v17 = PropCtrlToDrawTextFlags(*((_DWORD *)this + 36), a2);
        v15 = v17 | 0x8800;
        v16 = v17 | 0x8C00;
      }
      if ( !a5 )
        v16 = v15;
      v9 = (*(__int64 (__fastcall **)(const WCHAR *, _QWORD))(*(_QWORD *)this[46] + 104LL))(this[46], v16);
      if ( v9 >= 0 )
        v9 = (*(__int64 (__fastcall **)(const WCHAR *, HDC, struct tagRECT *))(*(_QWORD *)this[46] + 144LL))(
               this[46],
               a2,
               a3);
    }
    if ( v13 )
      DeleteObject(v13);
  }
  return (unsigned int)v9;
}
