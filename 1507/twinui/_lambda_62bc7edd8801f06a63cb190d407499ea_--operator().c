/*
 * XREFs of _lambda_62bc7edd8801f06a63cb190d407499ea_::operator() @ 0x1802B7338
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_62bc7edd8801f06a63cb190d407499ea_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1802B7B70 (-Run@-$CTaskWrapper@V_lambda_62bc7edd8801f06a63cb190d407499ea_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005E2A8 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockExclusiveTraits@Handle.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F26C (-InternalUnlock@-$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Detail.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_IsCurrentState@CItemCollectionEventHandlerShim@@AEAA_NW4ItemCollectionShimState@@@Z @ 0x1802B7BB8 (-_IsCurrentState@CItemCollectionEventHandlerShim@@AEAA_NW4ItemCollectionShimState@@@Z.c)
 *     ?_TrySetLatestVersion@CItemCollectionEventHandlerShim@@AEAAXI@Z @ 0x1802B7CD8 (-_TrySetLatestVersion@CItemCollectionEventHandlerShim@@AEAAXI@Z.c)
 */

__int64 __fastcall lambda_62bc7edd8801f06a63cb190d407499ea_::operator()(CItemCollectionEventHandlerShim **a1)
{
  int v2; // ebx
  unsigned int v3; // r14d
  unsigned int v4; // r15d
  CItemCollectionEventHandlerShim *v5; // rax
  __int64 v6; // rdi
  CItemCollectionEventHandlerShim *v7; // rcx
  __int64 result; // rax
  RTL_SRWLOCK *v9[3]; // [rsp+30h] [rbp-18h] BYREF
  unsigned int v10; // [rsp+80h] [rbp+38h] BYREF
  unsigned int v11; // [rsp+88h] [rbp+40h] BYREF
  RTL_SRWLOCK *v12; // [rsp+90h] [rbp+48h] BYREF
  __int64 v13; // [rsp+98h] [rbp+50h] BYREF

  v11 = 0;
  v10 = 0;
  v2 = -2147217663;
  do
  {
    if ( (unsigned __int8)CItemCollectionEventHandlerShim::_IsCurrentState(*a1, 3LL) )
      break;
    v2 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, unsigned int *, RTL_SRWLOCK **, unsigned int *))(**((_QWORD **)*a1 + 7) + 32LL))(
           *((_QWORD *)*a1 + 7),
           1LL,
           0LL,
           &v11,
           &v12,
           &v10);
    if ( v2 >= 0 )
    {
      CItemCollectionEventHandlerShim::_TrySetLatestVersion(*a1, v10);
      v3 = *((_DWORD *)*a1 + 16);
      if ( v3 )
      {
        if ( v11 < v3 )
          v3 = v11;
      }
      else
      {
        v3 = v11;
      }
      v4 = 0;
      do
      {
        if ( v4 >= v3 || (unsigned __int8)CItemCollectionEventHandlerShim::_IsCurrentState(*a1, 3LL) )
          break;
        v5 = *a1;
        v13 = 0LL;
        v6 = *((_QWORD *)v5 + 7);
        Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v13);
        v2 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, GUID *, __int64 *))(*(_QWORD *)v6 + 56LL))(
               v6,
               v10,
               v4,
               &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
               &v13);
        if ( v2 >= 0 )
          v2 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v13 + 64LL))(v13, 0LL, 0LL);
        Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v13);
        ++v4;
      }
      while ( v2 >= 0 );
      if ( v2 >= 0 )
      {
        Microsoft::WRL::Wrappers::SRWLock::LockExclusive((RTL_SRWLOCK *)*a1 + 9, v9);
        v7 = *a1;
        if ( *((_DWORD *)*a1 + 20) == 1 )
        {
          if ( v10 == *((_DWORD *)v7 + 21) )
            *((_DWORD *)v7 + 20) = 2;
          else
            v2 = -2147217663;
        }
        Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::InternalUnlock(v9);
      }
    }
  }
  while ( v2 == -2147217663 );
  if ( v2 < 0 )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive((RTL_SRWLOCK *)*a1 + 9, &v12);
    if ( *((_DWORD *)*a1 + 20) == 1 )
      *((_DWORD *)*a1 + 20) = 2;
    Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::InternalUnlock(&v12);
  }
  result = CItemCollectionEventHandlerShim::_IsCurrentState(*a1, 2LL);
  if ( (_BYTE)result )
  {
    if ( v11 )
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, int))(**((_QWORD **)*a1 + 6) + 48LL))(
        *((_QWORD *)*a1 + 6),
        v10,
        0LL,
        v11,
        2);
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)*a1 + 6) + 32LL))(
             *((_QWORD *)*a1 + 6),
             v10,
             1LL);
  }
  return result;
}
