/*
 * XREFs of ?_OnLauncherVisibilityChanged@CPrivacyUIController@@AEAAX_N@Z @ 0x18050C234
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_7dd4681d315f1e35ef9c8a4c01f1f05a_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18050B5A0 (-Run@-$CTaskWrapper@V_lambda_7dd4681d315f1e35ef9c8a4c01f1f05a_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005E2A8 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockExclusiveTraits@Handle.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F26C (-InternalUnlock@-$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Detail.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     WPP_SF_ @ 0x1801F137C (WPP_SF_.c)
 *     WPP_SF_d @ 0x1801F13A0 (WPP_SF_d.c)
 *     ?_TryTriggerPrivacyUINotificationWithLock@CPrivacyUIController@@AEAAJXZ @ 0x18050C750 (-_TryTriggerPrivacyUINotificationWithLock@CPrivacyUIController@@AEAAJXZ.c)
 *     WPP_SF_L @ 0x18050CBCC (WPP_SF_L.c)
 */

void __fastcall CPrivacyUIController::_OnLauncherVisibilityChanged(
        CPrivacyUIController *this,
        unsigned __int8 a2,
        __int64 a3)
{
  PVOID *v5; // rcx
  unsigned __int32 v6; // ebx
  __int64 v7; // rdi
  int v8; // [rsp+58h] [rbp+10h] BYREF
  __int64 v9; // [rsp+60h] [rbp+18h] BYREF
  RTL_SRWLOCK *v10; // [rsp+68h] [rbp+20h] BYREF

  v5 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x22u, (__int64)&WPP_65c7ebaeeae6cac4e02ae2951afd3d9f_Traceguids, a2);
    v5 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( a2 )
  {
    v6 = _InterlockedExchange((volatile __int32 *)this + 26, 0);
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_L(*((_QWORD *)WPP_GLOBAL_Control + 2), 35LL, a3, v6);
    }
    if ( v6 == 1 )
    {
      Microsoft::WRL::Wrappers::SRWLock::LockExclusive((RTL_SRWLOCK *)this + 11, &v10);
      if ( *((_BYTE *)this + 100) )
      {
        *((_BYTE *)this + 96) = 1;
        CPrivacyUIController::_TryTriggerPrivacyUINotificationWithLock(this);
      }
      Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::InternalUnlock(&v10);
    }
  }
  else
  {
    if ( v5 != &WPP_GLOBAL_Control && (*((_BYTE *)v5 + 28) & 1) != 0 && *((_BYTE *)v5 + 25) >= 5u )
      WPP_SF_((__int64)v5[2], 0x24u, (__int64)&WPP_65c7ebaeeae6cac4e02ae2951afd3d9f_Traceguids);
    v9 = 0LL;
    v7 = *((_QWORD *)this + 25);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
    if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 152LL))(v7, &v9) < 0
      || (*(int (__fastcall **)(_QWORD, __int64, int *))(**((_QWORD **)this + 22) + 24LL))(
           *((_QWORD *)this + 22),
           v9,
           &v8) < 0
      || v8 )
    {
      _InterlockedExchange((volatile __int32 *)this + 26, 1);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  }
}
