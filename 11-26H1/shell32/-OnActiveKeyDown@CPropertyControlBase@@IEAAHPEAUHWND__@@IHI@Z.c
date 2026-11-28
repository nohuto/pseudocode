/*
 * XREFs of ?OnActiveKeyDown@CPropertyControlBase@@IEAAHPEAUHWND__@@IHI@Z @ 0x1804C9D80
 * Callers:
 *     ?_SubclassWndProc@CDropListControlBase@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180436C90 (-_SubclassWndProc@CDropListControlBase@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_SubclassWndProc@CHyperlinkPropertyControl@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180436E34 (-_SubclassWndProc@CHyperlinkPropertyControl@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_subclassProc@CTextPropertyControl@@AEAA_JPEAUHWND__@@I_K_J11@Z @ 0x180436FA8 (-_subclassProc@CTextPropertyControl@@AEAA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?_OnEditKeyDown@CMVPEditControl@@AEAA_JI_J@Z @ 0x18043DE70 (-_OnEditKeyDown@CMVPEditControl@@AEAA_JI_J@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPropertyControlBase::OnActiveKeyDown(CPropertyControlBase *this, HWND a2, int a3)
{
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rsi
  void (__fastcall *v8)(__int64, bool); // rbx
  SHORT KeyState; // ax

  if ( a3 != 9 )
  {
    switch ( a3 )
    {
      case 13:
        (*(void (__fastcall **)(CPropertyControlBase *, HWND))(*(_QWORD *)this + 64LL))(this, a2);
        v6 = *((_QWORD *)this + 10);
        if ( v6 )
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 24LL))(v6, 0LL);
        break;
      case 27:
        (*(void (__fastcall **)(CPropertyControlBase *, HWND))(*(_QWORD *)this + 72LL))(this, a2);
        v5 = *((_QWORD *)this + 10);
        if ( v5 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 32LL))(v5);
        break;
      case 117:
        goto LABEL_11;
      default:
        return 0LL;
    }
    return 1LL;
  }
LABEL_11:
  (*(void (__fastcall **)(CPropertyControlBase *, HWND))(*(_QWORD *)this + 64LL))(this, a2);
  v7 = *((_QWORD *)this + 10);
  if ( v7 )
  {
    v8 = *(void (__fastcall **)(__int64, bool))(*(_QWORD *)v7 + 48LL);
    KeyState = GetKeyState(16);
    v8(v7, KeyState >= 0);
  }
  return 1LL;
}
