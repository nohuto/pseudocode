/*
 * XREFs of ?HandleSuppressMenuEvent@CInputDialExperienceManager@@AEAAJ_N_K@Z
 * Callers:
 *     ?OnShellHookMessage@CInputDialExperienceManager@@UEAAJ_K_J@Z
 *     _lambda_5395e667a0b6fddd92a83681e626202d_::operator()
 * Callees:
 *     ??C?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UViewSizePair@@@std@@@std@@@std@@QEBAPEAUViewSizePair@@XZ
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?RegisterInputDialBackgroundAccess@CInputDialExperienceManager@@AEAAJIIPEAUHWND__@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetInputDialFocusToTargetWindow@InputDialPlatformHelpers@@SAJPEAUHWND__@@@Z
 */

__int64 __fastcall CInputDialExperienceManager::HandleSuppressMenuEvent(
        CInputDialExperienceManager *this,
        unsigned __int8 a2,
        __int64 a3)
{
  __int64 v6; // rdx
  CInputDialExperienceManager *v7; // rcx
  __int64 v8; // r8
  int v9; // ebx
  __int64 v10; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    480,
    "HandleSuppressMenuEvent: isMenuSuppressed=%d, inputSink=0x%08x",
    a2,
    a3);
  *(_BYTE *)(std::_Vector_iterator<std::_Vector_val<std::_Simple_types<ViewSizePair>>>::operator->((__int64)this + 392)
           + 352) = a2;
  if ( a2 )
  {
    v9 = CInputDialExperienceManager::RegisterInputDialBackgroundAccess(v7, v6, v8, 0LL);
    if ( v9 < 0 )
    {
      v10 = 486LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v10,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        (const char *)(unsigned int)v9);
      return (unsigned int)v9;
    }
    if ( a3 )
    {
      v9 = InputDialPlatformHelpers::SetInputDialFocusToTargetWindow(a3);
      if ( v9 < 0 )
      {
        v10 = 490LL;
        goto LABEL_4;
      }
    }
  }
  else
  {
    v9 = CInputDialExperienceManager::RegisterInputDialBackgroundAccess(v7, v6, v8, *((_QWORD *)this + 69));
    if ( v9 < 0 )
    {
      v10 = 495LL;
      goto LABEL_4;
    }
  }
  return 0LL;
}
