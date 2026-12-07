/*
 * XREFs of ?OnTransparencyPolicyChanged@CWindowList@@AEAAJ_N@Z
 * Callers:
 *     wistd::__function::__func__CWindowList::RegisterTransparencySystemPolicyChangeEvent_::_2_::_lambda_1__void___cdecl(int_const_&)_::operator()
 * Callees:
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ?OnTransparencyPolicyUpdated@CAcrylicSheet@@QEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateAccentState@CWindowList@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWindowList::OnTransparencyPolicyChanged(CWindowList *this, char a2)
{
  CAcrylicSheet *v4; // rcx
  int v5; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  _RTL_CRITICAL_SECTION *v9; // [rsp+30h] [rbp+8h] BYREF

  v9 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  if ( *((_BYTE *)this + 698) == a2
    || (*((_BYTE *)this + 698) = a2,
        CWindowList::UpdateAccentState(this),
        (v4 = (CAcrylicSheet *)*((_QWORD *)this + 71)) == 0LL)
    || (v5 = CAcrylicSheet::OnTransparencyPolicyUpdated(v4), v6 = v5, v5 >= 0) )
  {
    LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2146LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
      (const char *)(unsigned int)v5);
    CGuard<CDwmCS>::~CGuard<CDwmCS>(&v9);
    return v6;
  }
}
