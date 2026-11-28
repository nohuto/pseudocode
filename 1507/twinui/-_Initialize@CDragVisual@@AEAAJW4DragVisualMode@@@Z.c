/*
 * XREFs of ?_Initialize@CDragVisual@@AEAAJW4DragVisualMode@@@Z @ 0x1804DD2E4
 * Callers:
 *     ?CreateInstance@CDragVisual@@SAJW4DragVisualMode@@AEBU_GUID@@PEAPEAX@Z @ 0x1804DAFE4 (-CreateInstance@CDragVisual@@SAJW4DragVisualMode@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     IsBiDiLocale @ 0x180052E70 (IsBiDiLocale.c)
 *     ?_RegisterWindowClass@CDragVisual@@AEAAXXZ @ 0x1804DD5C4 (-_RegisterWindowClass@CDragVisual@@AEAAXXZ.c)
 */

__int64 __fastcall CDragVisual::_Initialize(__int64 a1, int a2)
{
  LANGID ThreadUILanguage; // ax
  int v5; // eax
  unsigned int v6; // esi
  CDragVisual *v7; // rcx
  HWND WindowInBand; // rax
  HWND v9; // rbx
  LONG_PTR WindowLongPtrW; // rax
  int pvAttribute; // [rsp+88h] [rbp+10h] BYREF

  ThreadUILanguage = GetThreadUILanguage();
  v5 = IsBiDiLocale(ThreadUILanguage);
  v6 = 0;
  *(_DWORD *)(a1 + 176) = a2;
  *(_DWORD *)(a1 + 180) = a2;
  *(_BYTE *)(a1 + 289) = v5 != 0;
  CDragVisual::_RegisterWindowClass(v7);
  WindowInBand = (HWND)CreateWindowInBand(136315008LL, L"ImmersiveDragVisual", &pszStr1, 0x80000000LL, 0, 0);
  v9 = WindowInBand;
  if ( WindowInBand )
  {
    WindowLongPtrW = GetWindowLongPtrW(WindowInBand, -20);
    if ( (WindowLongPtrW & 0x400000) != 0 )
      SetWindowLongPtrW(v9, -20, WindowLongPtrW & 0xFFFFFFFFFFBFFFFFuLL);
    pvAttribute = 1;
    DwmSetWindowAttribute(v9, 0xCu, &pvAttribute, 4u);
  }
  else
  {
    return (unsigned int)ResultFromKnownLastError();
  }
  return v6;
}
