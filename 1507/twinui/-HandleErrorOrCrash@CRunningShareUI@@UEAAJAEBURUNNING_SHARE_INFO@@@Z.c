/*
 * XREFs of ?HandleErrorOrCrash@CRunningShareUI@@UEAAJAEBURUNNING_SHARE_INFO@@@Z @ 0x18046A470
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005E2A8 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockExclusiveTraits@Handle.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F26C (-InternalUnlock@-$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Detail.c)
 *     ?GetFutureFileTime@@YAJKPEAU_FILETIME@@@Z @ 0x1801DE65C (-GetFutureFileTime@@YAJKPEAU_FILETIME@@@Z.c)
 *     ?_EnsureToastInfo@CRunningShareUI@@AEAAJW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001@@@Z @ 0x18046A6AC (-_EnsureToastInfo@CRunningShareUI@@AEAAJW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0.c)
 */

__int64 __fastcall CRunningShareUI::HandleErrorOrCrash(RTL_SRWLOCK *this, const struct RUNNING_SHARE_INFO *a2)
{
  int FutureFileTime; // edi
  RTL_SRWLOCK *v5; // rbx
  int Ptr; // eax
  __int64 v7; // rdx
  _WORD *v8; // rax
  ULONGLONG v9; // rax
  unsigned int v10; // ecx
  RTL_SRWLOCK *v12; // [rsp+40h] [rbp+8h] BYREF
  _FILETIME pftDueTime; // [rsp+48h] [rbp+10h] BYREF

  FutureFileTime = 0;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(this + 5, &v12);
  v5 = this + 6;
  if ( *((_DWORD *)a2 + 4) != 1 )
    v5 = this + 21;
  Ptr = (int)v5->Ptr;
  if ( !LODWORD(v5->Ptr) )
  {
    LODWORD(v5->Ptr) = 1;
    *(_OWORD *)&v5[10].Ptr = *(_OWORD *)a2;
    v7 = *((_QWORD *)a2 + 6);
    if ( v7 )
    {
      FutureFileTime = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                         (__int64)&v5[4],
                         v7,
                         0xFFFFFFFFFFFFFFFFuLL);
      if ( FutureFileTime < 0 )
        goto LABEL_21;
    }
    FutureFileTime = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                       (__int64)&v5[7],
                       *((_QWORD *)a2 + 4),
                       0xFFFFFFFFFFFFFFFFuLL);
    goto LABEL_13;
  }
  *(GUID *)&v5[10].Ptr = GUID_NULL;
  if ( (unsigned int)(Ptr - 1) <= 1 )
  {
    v8 = v5[4].Ptr;
    if ( !v8 || !*v8 || StrCmpW((PCWSTR)v5[4].Ptr, *((PCWSTR *)a2 + 6)) )
    {
      LODWORD(v5->Ptr) = 3;
LABEL_13:
      if ( FutureFileTime < 0 )
        goto LABEL_21;
      goto LABEL_14;
    }
    LODWORD(v5->Ptr) = 2;
  }
LABEL_14:
  if ( !LOBYTE(v5[3].Ptr) )
  {
    FutureFileTime = CRunningShareUI::_EnsureToastInfo(this, *((unsigned int *)a2 + 4));
    if ( FutureFileTime >= 0 )
    {
      v9 = GetTickCount64() - (unsigned __int64)v5[12].Ptr;
      if ( v9 <= 0xE290 )
        v10 = 60000 - v9;
      else
        v10 = 2000;
      FutureFileTime = GetFutureFileTime(v10, &pftDueTime);
      if ( FutureFileTime >= 0 )
      {
        LOBYTE(v5[3].Ptr) = 1;
        Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::InternalUnlock(&v12);
        SetThreadpoolTimer((PTP_TIMER)v5[1].Ptr, &pftDueTime, 0, 0);
      }
    }
  }
LABEL_21:
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::InternalUnlock(&v12);
  return (unsigned int)FutureFileTime;
}
