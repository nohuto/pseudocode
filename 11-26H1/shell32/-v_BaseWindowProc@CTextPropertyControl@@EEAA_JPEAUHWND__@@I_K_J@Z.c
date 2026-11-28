/*
 * XREFs of ?v_BaseWindowProc@CTextPropertyControl@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x180437740
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CTextPropertyControl::v_BaseWindowProc(
        CTextPropertyControl *this,
        HWND a2,
        UINT a3,
        unsigned int a4,
        HWND hWnd)
{
  int WindowTextLengthW; // eax

  if ( a3 == 273 && a4 == 50331904 && *((_QWORD *)this + 10) )
  {
    WindowTextLengthW = GetWindowTextLengthW(hWnd);
    (*(void (__fastcall **)(_QWORD, bool))(**((_QWORD **)this + 10) + 80LL))(
      *((_QWORD *)this + 10),
      WindowTextLengthW == 0);
  }
  return CPropertyControlBase::v_BaseWindowProc(this, a2, a3, a4, (LPARAM)hWnd);
}
