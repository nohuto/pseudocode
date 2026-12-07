/*
 * XREFs of ?UnregisterHotkeys@GamingOverlayExperienceManager@@AEAAJXZ
 * Callers:
 *     ?UnsubscribeFromServices@GamingOverlayExperienceManager@@UEAAJPEAUIServiceProvider@@@Z
 *     ?UpdateHotkeyRegistrationsTask@GamingOverlayExperienceManager@@AEAAJXZ
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GamingOverlayExperienceManager::UnregisterHotkeys(RTL_SRWLOCK *this)
{
  unsigned int v2; // ebx
  PVOID Ptr; // rcx
  int v4; // eax
  int v5; // esi
  RTL_SRWLOCK *v7[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = 0;
  v7[0] = 0LL;
  wil::AcquireSRWLockExclusive(v7, this + 123);
  if ( LODWORD(this[124].Ptr) )
  {
    Ptr = this[55].Ptr;
    if ( Ptr && (v4 = (*(__int64 (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 32LL))(Ptr), v5 = v4, v4 < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        4661LL,
        (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GamingOverlayExperienceManager.cpp",
        (const char *)(unsigned int)v4);
      v2 = v5;
    }
    else
    {
      LODWORD(this[124].Ptr) = 0;
    }
  }
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(v7);
  return v2;
}
