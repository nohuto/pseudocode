/*
 * XREFs of ?Close@CActionCenterExperienceManager@@UEAAJXZ @ 0x180108590
 * Callers:
 *     ?UnsubscribeFromServices@CShellExperienceManagerFactory@@UEAAJPEAUIServiceProvider@@@Z @ 0x1801081C0 (-UnsubscribeFromServices@CShellExperienceManagerFactory@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CActionCenterExperienceManager::Close(CActionCenterExperienceManager *this)
{
  _TP_TIMER *v2; // rcx
  __int64 v3; // rsi
  int v4; // eax
  __int64 v5; // rsi
  int v6; // eax
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (_TP_TIMER *)*((_QWORD *)this + 47);
  if ( v2 )
  {
    SetThreadpoolTimer(v2, 0LL, 0, 0);
    WaitForThreadpoolTimerCallbacks(*((PTP_TIMER *)this + 47), 1);
    CloseThreadpoolTimer(*((PTP_TIMER *)this + 47));
    *((_QWORD *)this + 47) = 0LL;
  }
  v3 = *((_QWORD *)this + 41);
  if ( v3 )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v3 + 40LL))(
           *((_QWORD *)this + 41),
           *((unsigned int *)this + 84));
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x102,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
        (const char *)(unsigned int)v4);
    else
      *((_DWORD *)this + 84) = 0;
  }
  v5 = *((_QWORD *)this + 46);
  if ( v5 )
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v5 + 32LL))(
           *((_QWORD *)this + 46),
           *((unsigned int *)this + 90));
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x10A,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
        (const char *)(unsigned int)v6);
    else
      *((_DWORD *)this + 90) = 0;
  }
  v7 = *((_QWORD *)this + 36);
  if ( v7 )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion(v7);
    *((_QWORD *)this + 36) = 0LL;
  }
  v8 = *((_QWORD *)this + 34);
  if ( v8 )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion(v8);
    *((_QWORD *)this + 34) = 0LL;
  }
  v9 = *((_QWORD *)this + 35);
  if ( v9 )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion(v9);
    *((_QWORD *)this + 35) = 0LL;
  }
  return 0LL;
}
