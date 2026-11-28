/*
 * XREFs of ?s_WndProc@CDropFeedback@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1804D8650
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_WndProc@CDropFeedback@@AEAA_JI_K_J@Z @ 0x1804D82E4 (-_WndProc@CDropFeedback@@AEAA_JI_K_J@Z.c)
 */

LRESULT __fastcall CDropFeedback::s_WndProc(HWND hWnd, UINT a2, WPARAM a3, LONG_PTR *a4)
{
  CDropFeedback *WindowLongPtrW; // rsi
  __int64 *v9; // rdi
  __int64 v10; // rdx
  CDropFeedback *v11; // rdi

  WindowLongPtrW = (CDropFeedback *)GetWindowLongPtrW(hWnd, 0);
  if ( a2 == 129 )
  {
    v9 = (__int64 *)*a4;
    SetWindowLongPtrW(hWnd, 0, *a4);
    v10 = *v9;
    v9[7] = (__int64)hWnd;
    (*(void (__fastcall **)(__int64 *))(v10 + 8))(v9);
  }
  else if ( a2 == 130 )
  {
    SetWindowLongPtrW(hWnd, 0, 0LL);
    *((_QWORD *)WindowLongPtrW + 7) = 0LL;
    v11 = WindowLongPtrW;
    WindowLongPtrW = 0LL;
    if ( !v11 )
      return DefWindowProcW(hWnd, a2, a3, (LPARAM)a4);
    (*(void (__fastcall **)(CDropFeedback *))(*(_QWORD *)v11 + 16LL))(v11);
  }
  if ( WindowLongPtrW )
    return CDropFeedback::_WndProc(WindowLongPtrW, a2, a3, (LPARAM)a4);
  return DefWindowProcW(hWnd, a2, a3, (LPARAM)a4);
}
