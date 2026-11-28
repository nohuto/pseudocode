/*
 * XREFs of ?GetCoverWindows@TabletModeController@@UEAAJPEAPEAPEAUHWND__@@PEAI@Z @ 0x1804E1360
 * Callers:
 *     <none>
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x180034200 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockSharedTraits@HandleTraits.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180051470 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180062F58 (-InternalUnlock@-$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@W.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall TabletModeController::GetCoverWindows(TabletModeController *this, HWND **a2, unsigned int *a3)
{
  void *v6; // rcx
  unsigned __int64 v7; // r9
  int v8; // ebx
  HWND *v9; // r8
  __int64 v10; // r10
  __int64 v11; // rax
  unsigned __int64 v12; // r9
  HWND v13; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  RTL_SRWLOCK *v16; // [rsp+40h] [rbp+8h] BYREF

  *a2 = 0LL;
  *a3 = 0;
  Microsoft::WRL::Wrappers::SRWLock::LockShared((__int64)this + 104, (__int64)&v16);
  v7 = *((_QWORD *)this + 66);
  *a2 = 0LL;
  if ( !is_mul_ok(v7, 8uLL) )
  {
    v8 = -2147024362;
LABEL_4:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x160,
      (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_10;
  }
  v8 = CTCoAllocPolicy::Alloc(v6, 1, 8 * v7, (void **)a2);
  if ( v8 < 0 )
    goto LABEL_4;
  v9 = (HWND *)*((_QWORD *)this + 65);
  v10 = 0LL;
  v11 = *((_QWORD *)this + 66);
  v12 = (unsigned __int64)(8 * v11 + 7) >> 3;
  if ( v9 > &v9[v11] )
    v12 = 0LL;
  if ( v12 )
  {
    do
    {
      v13 = *v9;
      ++v10;
      ++v9;
      (*a2)[(*a3)++] = v13;
    }
    while ( v10 != v12 );
  }
  v8 = 0;
LABEL_10:
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockSharedTraits>::InternalUnlock(&v16);
  return (unsigned int)v8;
}
