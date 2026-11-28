/*
 * XREFs of ?UnRegisterShellHostComponent@FullscreenCXHExperienceManagerBase@@UEAAJXZ @ 0x18027FC50
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18004D410 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18007DB78 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall FullscreenCXHExperienceManagerBase::UnRegisterShellHostComponent(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // rcx
  PVOID Ptr; // rcx
  PVOID v4; // rbx
  RTL_SRWLOCK *v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = this - 14;
  v2[41].Ptr = 0LL;
  (*((void (__fastcall **)(RTL_SRWLOCK *))v2->Ptr + 9))(v2);
  Ptr = this[24].Ptr;
  if ( Ptr )
    SetEvent(Ptr);
  wil::AcquireSRWLockExclusive(&v6, this + 9);
  v4 = this[10].Ptr;
  this[10].Ptr = 0LL;
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v6);
  if ( v4 )
    (*(void (__fastcall **)(PVOID))(*(_QWORD *)v4 + 16LL))(v4);
  return 0LL;
}
