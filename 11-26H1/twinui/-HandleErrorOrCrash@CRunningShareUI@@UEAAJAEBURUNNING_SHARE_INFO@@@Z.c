/*
 * XREFs of ?HandleErrorOrCrash@CRunningShareUI@@UEAAJAEBURUNNING_SHARE_INFO@@@Z @ 0x1802F5B30
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18001A480 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18006EB98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18007DB78 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?GetFutureFileTime@@YAJKPEAU_FILETIME@@@Z @ 0x1802A0620 (-GetFutureFileTime@@YAJKPEAU_FILETIME@@@Z.c)
 *     ?_EnsureToastInfo@CRunningShareUI@@AEAAJW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001@@@Z @ 0x1802F5D60 (-_EnsureToastInfo@CRunningShareUI@@AEAAJW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0.c)
 */

__int64 __fastcall CRunningShareUI::HandleErrorOrCrash(RTL_SRWLOCK *this, const struct RUNNING_SHARE_INFO *a2)
{
  int FutureFileTime; // ebx
  __int64 v5; // rsi
  int Ptr; // eax
  __int64 v7; // rdx
  const WCHAR *v8; // rcx
  PVOID v9; // rbx
  unsigned __int64 v10; // rax
  unsigned int v11; // ecx
  _FILETIME pftDueTime; // [rsp+40h] [rbp+8h] BYREF
  RTL_SRWLOCK *v14; // [rsp+48h] [rbp+10h] BYREF

  FutureFileTime = 0;
  wil::AcquireSRWLockExclusive(&v14, this + 6);
  v5 = 7LL;
  if ( *((_DWORD *)a2 + 4) != 1 )
    v5 = 22LL;
  Ptr = (int)this[v5].Ptr;
  if ( Ptr )
  {
    *(GUID *)&this[v5 + 10].Ptr = GUID_NULL;
    if ( (unsigned int)(Ptr - 1) <= 1 )
    {
      v8 = (const WCHAR *)this[v5 + 4].Ptr;
      if ( v8 && *v8 && !StrCmpW(v8, *((PCWSTR *)a2 + 6)) )
        LODWORD(this[v5].Ptr) = 2;
      else
        LODWORD(this[v5].Ptr) = 3;
    }
  }
  else
  {
    LODWORD(this[v5].Ptr) = 1;
    *(_OWORD *)&this[v5 + 10].Ptr = *(_OWORD *)a2;
    v7 = *((_QWORD *)a2 + 6);
    if ( v7 )
    {
      FutureFileTime = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                         (__int64)&this[v5 + 4],
                         v7,
                         0xFFFFFFFFFFFFFFFFuLL);
      if ( FutureFileTime < 0 )
        goto LABEL_21;
    }
    FutureFileTime = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                       (__int64)&this[v5 + 7],
                       *((_QWORD *)a2 + 4),
                       0xFFFFFFFFFFFFFFFFuLL);
    if ( FutureFileTime < 0 )
      goto LABEL_21;
  }
  if ( !LOBYTE(this[v5 + 3].Ptr) )
  {
    FutureFileTime = CRunningShareUI::_EnsureToastInfo(this, *((unsigned int *)a2 + 4));
    if ( FutureFileTime >= 0 )
    {
      v9 = this[v5 + 12].Ptr;
      v10 = GetTickCount64() - (_QWORD)v9;
      if ( v10 <= 0xE290 )
        v11 = 60000 - v10;
      else
        v11 = 2000;
      pftDueTime = 0LL;
      FutureFileTime = GetFutureFileTime(v11, &pftDueTime);
      if ( FutureFileTime >= 0 )
      {
        LOBYTE(this[v5 + 3].Ptr) = 1;
        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v14);
        SetThreadpoolTimer((PTP_TIMER)this[v5 + 1].Ptr, &pftDueTime, 0, 0);
      }
    }
  }
LABEL_21:
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v14);
  return (unsigned int)FutureFileTime;
}
