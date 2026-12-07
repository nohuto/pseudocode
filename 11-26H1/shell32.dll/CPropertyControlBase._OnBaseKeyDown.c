/*
 * XREFs of ?_OnBaseKeyDown@CPropertyControlBase@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callers:
 *     ?v_BaseWindowProc@CPropertyControlBase@@MEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_SetDesiredState@CPropertyControlBase@@AEAAXHH@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

LRESULT __fastcall CPropertyControlBase::_OnBaseKeyDown(
        CPropertyControlBase *this,
        HWND a2,
        UINT a3,
        WPARAM a4,
        LPARAM lParam)
{
  __int64 v5; // rsi
  __int64 v6; // rdi
  void (__fastcall *v7)(__int64, bool); // rbx
  SHORT KeyState; // ax

  v5 = 0LL;
  if ( a4 == 9 )
  {
    v6 = *((_QWORD *)this + 10);
    if ( v6 )
    {
      v7 = *(void (__fastcall **)(__int64, bool))(*(_QWORD *)v6 + 48LL);
      KeyState = GetKeyState(16);
      v7(v6, KeyState >= 0);
    }
  }
  else if ( a4 == 13 || a4 == 32 )
  {
    CPropertyControlBase::_SetDesiredState(this, 4u, 4);
  }
  else
  {
    return DefWindowProcW(a2, a3, a4, lParam);
  }
  return v5;
}
