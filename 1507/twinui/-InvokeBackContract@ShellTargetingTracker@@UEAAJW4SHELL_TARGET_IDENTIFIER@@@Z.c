/*
 * XREFs of ?InvokeBackContract@ShellTargetingTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@@Z @ 0x1804968B0
 * Callers:
 *     <none>
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18003D2B0 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005E2A8 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockExclusiveTraits@Handle.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F26C (-InternalUnlock@-$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Detail.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F3B4 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Make@V?$CTaskWrapper@V_lambda_94c753523aed6278f14c1ca322183f2c_@@@ComTaskPool@Internal@Windows@@AEBV_lambda_94c753523aed6278f14c1ca322183f2c_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_94c753523aed6278f14c1ca322183f2c_@@@ComTaskPool@Internal@Windows@@@12@AEBV_lambda_94c753523aed6278f14c1ca322183f2c_@@@Z @ 0x1804967B0 (--$Make@V-$CTaskWrapper@V_lambda_94c753523aed6278f14c1ca322183f2c_@@@ComTaskPool@Internal@Window.c)
 */

__int64 __fastcall ShellTargetingTracker::InvokeBackContract(RTL_SRWLOCK *a1, int a2)
{
  _QWORD *Ptr; // rsi
  _QWORD *v5; // r15
  Windows::Internal::ComTaskPool::CRemoteTask **v6; // rax
  Windows::Internal::ComTaskPool::CRemoteTask *v7; // rbx
  __int64 v8; // rsi
  DWORD CurrentThreadId; // eax
  volatile int *v10; // rdx
  RTL_SRWLOCK *v12; // [rsp+30h] [rbp-10h] BYREF
  __int64 v13; // [rsp+38h] [rbp-8h] BYREF
  __int64 v14; // [rsp+80h] [rbp+40h] BYREF
  Windows::Internal::ComTaskPool::CRemoteTask *v15; // [rsp+90h] [rbp+50h] BYREF
  RTL_SRWLOCK *v16; // [rsp+98h] [rbp+58h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(a1 + 14, &v16);
  Ptr = a1[16].Ptr;
  v5 = &Ptr[(__int64)a1[17].Ptr];
  while ( Ptr != v5 )
  {
    if ( (*(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)*Ptr + 24LL))(*Ptr) == a2
      && ((*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*Ptr + 32LL))(*Ptr) & 1) != 0 )
    {
      v12 = a1 - 13;
      v13 = *Ptr;
      Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v13);
      v6 = (Windows::Internal::ComTaskPool::CRemoteTask **)Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_94c753523aed6278f14c1ca322183f2c_>,_lambda_94c753523aed6278f14c1ca322183f2c_ const &>(
                                                             &v14,
                                                             &v12);
      v7 = *v6;
      *v6 = 0LL;
      v8 = v14;
      v15 = v7;
      if ( v14 )
      {
        v14 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      }
      CurrentThreadId = GetCurrentThreadId();
      Windows::Internal::ComTaskPool::RunTask(3u, 0, CurrentThreadId, 0, (IUnknown *)v7, 0LL);
      Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v15, v10);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
      break;
    }
    ++Ptr;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::InternalUnlock(&v16);
  return 0LL;
}
