/*
 * XREFs of _lambda_0d9a9514be56b189dc6d487a3a901ab6_::operator() @ 0x1800DA1F0
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_0d9a9514be56b189dc6d487a3a901ab6_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1800DA1E0 (-Run@-$CTaskWrapper@V_lambda_0d9a9514be56b189dc6d487a3a901ab6_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005E2A8 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockExclusiveTraits@Handle.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F26C (-InternalUnlock@-$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Detail.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall lambda_0d9a9514be56b189dc6d487a3a901ab6_::operator()(RTL_SRWLOCK **a1)
{
  RTL_SRWLOCK *v1; // rax
  PVOID Ptr; // rdi
  __int64 v4; // rbx
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  RTL_SRWLOCK *v7; // [rsp+28h] [rbp-20h] BYREF
  RTL_SRWLOCK *v8[3]; // [rsp+30h] [rbp-18h] BYREF
  char v9; // [rsp+70h] [rbp+28h] BYREF
  int v10; // [rsp+78h] [rbp+30h] BYREF
  int v11; // [rsp+80h] [rbp+38h] BYREF
  __int64 v12; // [rsp+88h] [rbp+40h] BYREF

  v1 = *a1;
  v6 = 0LL;
  Ptr = v1[31].Ptr;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  if ( (*(int (__fastcall **)(PVOID, __int64 *))(*(_QWORD *)Ptr + 56LL))(Ptr, &v6) >= 0 )
  {
    v4 = v6;
    if ( v6 )
    {
      v12 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
      if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 72LL))(v4, &v12) >= 0 )
      {
        if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v12 + 48LL))(v12, &v11) >= 0 )
          BYTE4((*a1)[29].Ptr) = (unsigned int)(v11 - 2) <= 1;
        if ( (*(int (__fastcall **)(__int64, char *))(*(_QWORD *)v12 + 56LL))(v12, &v9) >= 0 )
          BYTE5((*a1)[29].Ptr) = v9 != 0;
      }
      v10 = 0;
      if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v6 + 56LL))(v6, &v10) >= 0 )
      {
        Microsoft::WRL::Wrappers::SRWLock::LockExclusive(*a1 + 74, &v7);
        LOBYTE((*a1)[75].Ptr) = v10 != 3;
        Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::InternalUnlock(&v7);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    }
    else
    {
      Microsoft::WRL::Wrappers::SRWLock::LockExclusive(*a1 + 74, v8);
      LOBYTE((*a1)[75].Ptr) = 1;
      Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::InternalUnlock(v8);
    }
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
}
