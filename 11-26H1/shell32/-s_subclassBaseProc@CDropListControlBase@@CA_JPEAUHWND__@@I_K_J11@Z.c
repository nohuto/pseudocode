/*
 * XREFs of ?s_subclassBaseProc@CDropListControlBase@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x180437230
 * Callers:
 *     <none>
 * Callees:
 *     DefSubclassProc @ 0x180048850 (DefSubclassProc.c)
 *     ?_SubclassBaseWndProc@CDropListControlBase@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180436B9C (-_SubclassBaseWndProc@CDropListControlBase@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

LRESULT __fastcall CDropListControlBase::s_subclassBaseProc(
        HWND hWnd,
        UINT uMsg,
        WPARAM wParam,
        LPARAM lParam,
        UINT_PTR uIdSubclass,
        HWND *dwRefData)
{
  LRESULT v10; // rbx

  if ( !dwRefData )
    return DefSubclassProc(hWnd, uMsg, wParam, lParam);
  (*((void (__fastcall **)(HWND *))*dwRefData + 1))(dwRefData);
  v10 = CDropListControlBase::_SubclassBaseWndProc(dwRefData, hWnd, uMsg, wParam, lParam);
  (*((void (__fastcall **)(HWND *))*dwRefData + 2))(dwRefData);
  return v10;
}
