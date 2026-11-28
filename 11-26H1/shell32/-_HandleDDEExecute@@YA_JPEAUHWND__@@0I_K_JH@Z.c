/*
 * XREFs of ?_HandleDDEExecute@@YA_JPEAUHWND__@@0I_K_JH@Z @ 0x1804E010C
 * Callers:
 *     DDEHandleMsgs @ 0x1804E0680 (DDEHandleMsgs.c)
 * Callees:
 *     memmove_0 @ 0x1802ABB50 (memmove_0.c)
 *     ?GetDDEAppFlagsFromWindow@@YAKPEAUHWND__@@@Z @ 0x1804DE648 (-GetDDEAppFlagsFromWindow@@YAKPEAUHWND__@@@Z.c)
 */

LRESULT __fastcall _HandleDDEExecute(HWND hWnd, HWND a2, UINT a3, HWND a4, HGLOBAL hMem)
{
  unsigned int DDEAppFlagsFromWindow; // eax
  HWND v7; // rdi
  LPARAM v9; // rsi
  SIZE_T v11; // r15
  HGLOBAL v12; // rax
  void *v13; // r14
  void *v14; // rbx
  const void *v15; // rax
  __int64 v16; // rdi
  ATOM v17; // bx

  LOWORD(DDEAppFlagsFromWindow) = g_dwAppFlags;
  v7 = g_hwndDDEML;
  v9 = (LPARAM)hMem;
  if ( (g_dwAppFlags & 0x100) != 0 && hMem )
  {
    v11 = GlobalSize(hMem);
    v12 = GlobalAlloc(0x2002u, v11);
    v13 = v12;
    if ( v12 )
    {
      v14 = GlobalLock(v12);
      v15 = GlobalLock(hMem);
      memmove_0(v14, v15, v11);
      GlobalUnlock(hMem);
      GlobalUnlock(v13);
      GlobalFree(hMem);
      v9 = (LPARAM)v13;
    }
    LOWORD(DDEAppFlagsFromWindow) = g_dwAppFlags;
  }
  if ( !v7 )
  {
    if ( (DDEAppFlagsFromWindow & 0x200) == 0 )
    {
      DDEAppFlagsFromWindow = GetDDEAppFlagsFromWindow(a4);
      g_dwAppFlags = DDEAppFlagsFromWindow;
    }
    if ( (DDEAppFlagsFromWindow & 0x200) != 0 )
    {
      v16 = GlobalAddAtomW(L"Progman");
      v17 = GlobalAddAtomW(L"Progman");
      SendMessageW(hWnd, 0x3E0u, (WPARAM)a4, v16 | ((unsigned __int64)v17 << 16));
      GlobalDeleteAtom(v16);
      GlobalDeleteAtom(v17);
      v7 = g_hwndDDEML;
    }
  }
  return _ForwardDDEMsgs(hWnd, v7, a3, (WPARAM)a4, v9, 0);
}
