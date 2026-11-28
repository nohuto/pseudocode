/*
 * XREFs of ?_OnLauncherVisibilityChanged@PrivacyFlyoutHelper@@AEAAX_N@Z @ 0x1800A1194
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8ea243d23dfd2dcc646152707aba9fcf___::Run @ 0x1800A1180 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_8ea243d23dfd2dcc646152707aba9fcf___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002E034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_TryTriggerPrivacyUINotificationWithLock@PrivacyFlyoutHelper@@AEAAJXZ @ 0x1803657C0 (-_TryTriggerPrivacyUINotificationWithLock@PrivacyFlyoutHelper@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall PrivacyFlyoutHelper::_OnLauncherVisibilityChanged(PrivacyFlyoutHelper *this, char a2)
{
  __int64 v3; // rdi
  __int64 (__fastcall *v4)(__int64, RTL_SRWLOCK **); // rbx
  int v5; // eax
  wil::details::in1diag3 *v6; // rcx
  __int64 v7; // rcx
  RTL_SRWLOCK *v8; // rdi
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v11; // [rsp+38h] [rbp+10h] BYREF
  RTL_SRWLOCK *v12; // [rsp+40h] [rbp+18h] BYREF

  if ( !a2 )
  {
    v12 = 0LL;
    v3 = *((_QWORD *)this + 24);
    v4 = *(__int64 (__fastcall **)(__int64, RTL_SRWLOCK **))(*(_QWORD *)v3 + 88LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
    v5 = v4(v3, &v12);
    v6 = retaddr;
    if ( v5 < 0 )
    {
      v9 = 437LL;
    }
    else
    {
      v11 = 0;
      v5 = (*(__int64 (__fastcall **)(_QWORD, RTL_SRWLOCK *, int *))(**((_QWORD **)this + 22) + 24LL))(
             *((_QWORD *)this + 22),
             v12,
             &v11);
      v6 = retaddr;
      if ( v5 >= 0 )
      {
        if ( !v11 )
          goto LABEL_6;
        goto LABEL_5;
      }
      v9 = 442LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v6,
      (void *)v9,
      (int)"shell\\twinui\\tdbn\\lib\\privacyflyouthelper.cpp",
      (const char *)(unsigned int)v5);
LABEL_5:
    _InterlockedExchange((volatile __int32 *)this + 26, 1);
LABEL_6:
    v7 = (__int64)v12;
    if ( v12 )
    {
      v12 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    return;
  }
  if ( _InterlockedExchange((volatile __int32 *)this + 26, 0) == 1 )
  {
    v8 = (RTL_SRWLOCK *)((char *)this + 88);
    AcquireSRWLockExclusive((PSRWLOCK)this + 11);
    v12 = v8;
    if ( *((_BYTE *)this + 100) )
    {
      *((_BYTE *)this + 96) = 1;
      PrivacyFlyoutHelper::_TryTriggerPrivacyUINotificationWithLock(this);
    }
    if ( v8 )
      ReleaseSRWLockExclusive(v8);
  }
}
