/*
 * XREFs of ?s_HeaderSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x180095B30
 * Callers:
 *     <none>
 * Callees:
 *     ?IsVK_TABCycler@@YAHPEAUtagMSG@@@Z @ 0x1800A89DC (-IsVK_TABCycler@@YAHPEAUtagMSG@@@Z.c)
 *     _GetProcFromComCtl32 @ 0x1801AC3C8 (_GetProcFromComCtl32.c)
 *     ??_ECListViewHost@@EEAAPEAXI@Z @ 0x18048A610 (--_ECListViewHost@@EEAAPEAXI@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

unsigned __int64 __fastcall CListViewHost::s_HeaderSubclassWndProc(
        HWND hWnd,
        UINT uMsg,
        WPARAM wParam,
        LPARAM lParam,
        UINT_PTR uIdSubclass,
        DWORD_PTR dwRefData)
{
  __int64 v6; // rsi
  __int64 (__fastcall *v11)(HWND, _QWORD, WPARAM, LPARAM); // rax
  unsigned __int64 v12; // rbx
  HWND v14; // rbx
  HWND v15; // rcx
  struct tagMSG v16; // [rsp+30h] [rbp-68h] BYREF

  v6 = 0LL;
  if ( !dwRefData )
    return 0LL;
  _InterlockedIncrement((volatile signed __int32 *)(dwRefData + 144));
  if ( uMsg == 256
    && (v16.hwnd = hWnd,
        *(_QWORD *)&v16.message = 256LL,
        *(_OWORD *)&v16.time = 0LL,
        v16.wParam = wParam,
        v16.lParam = lParam,
        (unsigned int)IsVK_TABCycler(&v16)) )
  {
    if ( SetFocus(*(HWND *)(dwRefData + 872)) )
    {
      v14 = *(HWND *)(dwRefData + 872);
      if ( GetFocus() == v14 && GetKeyState(16) >= 0 )
      {
        v15 = *(HWND *)(dwRefData + 872);
        *(_DWORD *)(dwRefData + 924) = 1;
        SendMessageW(v15, 0x100u, wParam, lParam);
        *(_DWORD *)(dwRefData + 924) = 0;
      }
    }
  }
  else
  {
    v11 = (__int64 (__fastcall *)(HWND, _QWORD, WPARAM, LPARAM))qword_1807242F8;
    if ( qword_1807242F8 == -1 )
    {
      GetProcFromComCtl32(&qword_1807242F8, 413LL);
      v11 = (__int64 (__fastcall *)(HWND, _QWORD, WPARAM, LPARAM))qword_1807242F8;
    }
    if ( v11 )
      v6 = v11(hWnd, uMsg, wParam, lParam);
  }
  v12 = v6 & 0xFFFFFFFFFFFFFFFDuLL;
  if ( uMsg != 135 )
    v12 = v6;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(dwRefData + 144), 0xFFFFFFFF) == 1 )
    CListViewHost::`vector deleting destructor'((CListViewHost *)dwRefData, 1u);
  return v12;
}
