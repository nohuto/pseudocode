/*
 * XREFs of ?GetCoverWindows@TabletModeController@@UEAAJPEAPEAPEAUHWND__@@PEAI@Z @ 0x180360430
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x18006A8C8 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180081614 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800989C0 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18009ECEC (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TabletModeController::GetCoverWindows(RTL_SRWLOCK *this, HWND **a2, unsigned int *a3)
{
  unsigned int v6; // ebx
  unsigned __int64 Ptr; // rcx
  void *v8; // rcx
  int v9; // edi
  HWND *v10; // r8
  HWND *v11; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned __int64 v14; // [rsp+40h] [rbp+8h] BYREF
  RTL_SRWLOCK *v15; // [rsp+48h] [rbp+10h] BYREF

  v6 = 0;
  *a2 = 0LL;
  *a3 = 0;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&v15, this + 14);
  Ptr = (unsigned __int64)this[72].Ptr;
  *a2 = 0LL;
  v14 = 0LL;
  v9 = ULongLongMult(Ptr, 8uLL, &v14);
  if ( v9 < 0 || (v9 = CTCoAllocPolicy::Alloc(v8, 1, v14, (void **)a2), v9 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1C5,
      (int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      (const char *)(unsigned int)v9);
    v6 = v9;
  }
  else
  {
    v10 = (HWND *)this[71].Ptr;
    v11 = &v10[(__int64)this[72].Ptr];
    while ( v10 != v11 )
      (*a2)[(*a3)++] = *v10++;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v15);
  return v6;
}
