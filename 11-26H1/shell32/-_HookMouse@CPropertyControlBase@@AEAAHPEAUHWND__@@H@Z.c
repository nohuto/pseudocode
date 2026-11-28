/*
 * XREFs of ?_HookMouse@CPropertyControlBase@@AEAAHPEAUHWND__@@H@Z @ 0x1804CA4E8
 * Callers:
 *     ?HandleExpandCollapse@CPropertyControlBase@@IEAAHPEAUHWND__@@I_K_JPEA_J@Z @ 0x1804C99F0 (-HandleExpandCollapse@CPropertyControlBase@@IEAAHPEAUHWND__@@I_K_JPEA_J@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPropertyControlBase::_HookMouse(CPropertyControlBase *this, HWND a2, unsigned int a3)
{
  CPropertyControlBase *v6; // rsi
  HINSTANCE v7; // r8
  CPropertyControlBase *v8; // rcx

  v6 = 0LL;
  AcquireSRWLockExclusive(&CPropertyControlBase::s_srwMouseHookLock);
  if ( !a3 )
  {
LABEL_5:
    if ( CPropertyControlBase::s_hControlMouseHook )
    {
      if ( !a3 && CPropertyControlBase::s_pHookedControl != this )
        goto LABEL_14;
      UnhookWindowsHookEx(CPropertyControlBase::s_hControlMouseHook);
      *((_QWORD *)this + 39) = 0LL;
      CPropertyControlBase::s_hControlMouseHook = 0LL;
      v6 = CPropertyControlBase::s_pHookedControl;
      CPropertyControlBase::s_pHookedControl = 0LL;
    }
    if ( !a3 )
      goto LABEL_14;
    goto LABEL_10;
  }
  if ( CPropertyControlBase::s_hControlMouseHook )
  {
    if ( CPropertyControlBase::s_pHookedControl == this && *((HWND *)this + 39) == a2 )
      goto LABEL_14;
    goto LABEL_5;
  }
LABEL_10:
  CPropertyControlBase::s_pHookedControl = this;
  (*(void (__fastcall **)(CPropertyControlBase *))(*(_QWORD *)this + 8LL))(this);
  v7 = g_hinst;
  *((_QWORD *)this + 39) = a2;
  CPropertyControlBase::s_hControlMouseHook = SetWindowsHookExW(7, CPropertyControlBase::s_MouseProc, v7, 0);
  if ( !CPropertyControlBase::s_hControlMouseHook )
  {
    v8 = CPropertyControlBase::s_pHookedControl;
    a3 = 0;
    CPropertyControlBase::s_pHookedControl = 0LL;
    if ( v8 )
      (*(void (__fastcall **)(CPropertyControlBase *))(*(_QWORD *)v8 + 16LL))(v8);
    *((_QWORD *)this + 39) = 0LL;
  }
LABEL_14:
  ReleaseSRWLockExclusive(&CPropertyControlBase::s_srwMouseHookLock);
  if ( v6 )
    (*(void (__fastcall **)(CPropertyControlBase *))(*(_QWORD *)v6 + 16LL))(v6);
  return a3;
}
