/*
 * XREFs of _lambda_8001666b13dd19fbe1f2a15f549c5f2b_::operator() @ 0x18050AB48
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_8001666b13dd19fbe1f2a15f549c5f2b_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18050B5C0 (-Run@-$CTaskWrapper@V_lambda_8001666b13dd19fbe1f2a15f549c5f2b_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x180029CF0 (-CompareOrdinal@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPE.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005E2A8 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockExclusiveTraits@Handle.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F26C (-InternalUnlock@-$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Detail.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     WPP_SF_ @ 0x1801F137C (WPP_SF_.c)
 *     ?HasActiveCameraStream@_ApplicationCameraState@CPrivacyUIController@@QEBA_NXZ @ 0x18050B108 (-HasActiveCameraStream@_ApplicationCameraState@CPrivacyUIController@@QEBA_NXZ.c)
 *     ?_TryTriggerPrivacyUINotificationWithLock@CPrivacyUIController@@AEAAJXZ @ 0x18050C750 (-_TryTriggerPrivacyUINotificationWithLock@CPrivacyUIController@@AEAAJXZ.c)
 */

void __fastcall lambda_8001666b13dd19fbe1f2a15f549c5f2b_::operator()(__int64 a1)
{
  __int64 v2; // rax
  int v3; // edi
  unsigned __int64 v4; // rbx
  const WCHAR **v5; // rbp
  __int64 v6; // rdi
  CPrivacyUIController::_ApplicationCameraState *v7; // [rsp+40h] [rbp+8h] BYREF
  RTL_SRWLOCK *v8; // [rsp+48h] [rbp+10h] BYREF

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Fu, (__int64)&WPP_65c7ebaeeae6cac4e02ae2951afd3d9f_Traceguids);
  }
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive((RTL_SRWLOCK *)(*(_QWORD *)(a1 + 8) + 88LL), &v8);
  v2 = *(_QWORD *)(a1 + 8);
  v3 = 0;
  v4 = 0LL;
  if ( *(_QWORD *)(v2 + 120) )
  {
    v5 = (const WCHAR **)v7;
    while ( v3 >= 0 )
    {
      v3 = -2147316575;
      if ( v4 < *(_QWORD *)(v2 + 120) )
      {
        v3 = 0;
        v5 = *(const WCHAR ***)(*(_QWORD *)(v2 + 112) + 8 * v4);
      }
      if ( v3 >= 0
        && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
             v5 + 4,
             *(const WCHAR **)a1,
             -1) == 2 )
      {
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x30u, (__int64)&WPP_65c7ebaeeae6cac4e02ae2951afd3d9f_Traceguids);
        }
        v6 = *(_QWORD *)(a1 + 24);
        LODWORD(v7) = 0;
        (*(void (__fastcall **)(__int64, CPrivacyUIController::_ApplicationCameraState **))(*(_QWORD *)v6 + 168LL))(
          v6,
          &v7);
        if ( CPrivacyUIController::_ApplicationCameraState::HasActiveCameraStream((CPrivacyUIController::_ApplicationCameraState *)v5)
          && !(_DWORD)v7 )
        {
          if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x31u,
              (__int64)&WPP_65c7ebaeeae6cac4e02ae2951afd3d9f_Traceguids);
          }
          *(_BYTE *)(*(_QWORD *)(a1 + 8) + 96LL) = 1;
          CPrivacyUIController::_TryTriggerPrivacyUINotificationWithLock(*(CPrivacyUIController **)(a1 + 8));
        }
        break;
      }
      v2 = *(_QWORD *)(a1 + 8);
      if ( ++v4 >= *(_QWORD *)(v2 + 120) )
        break;
    }
  }
  CoTaskMemFree(*(LPVOID *)a1);
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::InternalUnlock(&v8);
}
