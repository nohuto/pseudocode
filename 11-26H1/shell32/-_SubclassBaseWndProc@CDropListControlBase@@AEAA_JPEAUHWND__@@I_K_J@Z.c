/*
 * XREFs of ?_SubclassBaseWndProc@CDropListControlBase@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180436B9C
 * Callers:
 *     ?s_subclassBaseProc@CDropListControlBase@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x180437230 (-s_subclassBaseProc@CDropListControlBase@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 * Callees:
 *     RemoveWindowSubclass @ 0x1800475C4 (RemoveWindowSubclass.c)
 *     DefSubclassProc @ 0x180048850 (DefSubclassProc.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

LRESULT __fastcall CDropListControlBase::_SubclassBaseWndProc(HWND *this, HWND a2, UINT a3, WPARAM a4, LPARAM lParam)
{
  __int64 v9; // rsi
  HWND v10; // rax
  HWND v11; // rcx
  LRESULT v12; // rbx

  v9 = 1LL;
  if ( a3 == 2 )
  {
    RemoveWindowSubclass(a2, CDropListControlBase::s_subclassBaseProc, 0x100uLL);
  }
  else
  {
    if ( a3 == 5 )
    {
      v12 = DefSubclassProc(a2, 5u, a4, lParam);
      SendMessageW(this[41], 0x1701u, 0x1EuLL, 0LL);
      return v12;
    }
    if ( a3 == 273 && WORD1(a4) == 9 )
    {
      v10 = *this;
      *((_DWORD *)this + 24) = 1;
      (*((void (**)(void))v10 + 8))();
      v11 = this[10];
      if ( v11 )
        (*(void (__fastcall **)(HWND, _QWORD))(*(_QWORD *)v11 + 24LL))(v11, 0LL);
    }
  }
  if ( IsWindow(a2) )
    return DefSubclassProc(a2, a3, a4, lParam);
  return v9;
}
