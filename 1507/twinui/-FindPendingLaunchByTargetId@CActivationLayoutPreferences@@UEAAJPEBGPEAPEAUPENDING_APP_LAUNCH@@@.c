/*
 * XREFs of ?FindPendingLaunchByTargetId@CActivationLayoutPreferences@@UEAAJPEBGPEAPEAUPENDING_APP_LAUNCH@@@Z @ 0x1800508B0
 * Callers:
 *     ?FindPendingLaunchByTargetApp@CActivationLayoutPreferences@@UEAAJPEAUIImmersiveApplication@@PEAPEAUPENDING_APP_LAUNCH@@@Z @ 0x180050590 (-FindPendingLaunchByTargetApp@CActivationLayoutPreferences@@UEAAJPEAUIImmersiveApplication@@PEAP.c)
 * Callees:
 *     ??$_FindPendingLaunch@VCPendingLaunchFinder@@@CActivationLayoutPreferences@@AEAAJAEBVCPendingLaunchFinder@@PEAPEAUPENDING_APP_LAUNCH@@PEA_K@Z @ 0x18005063C (--$_FindPendingLaunch@VCPendingLaunchFinder@@@CActivationLayoutPreferences@@AEAAJAEBVCPendingLau.c)
 *     ??1PENDING_APP_INFO@@QEAA@XZ @ 0x1801DE5C0 (--1PENDING_APP_INFO@@QEAA@XZ.c)
 */

__int64 __fastcall CActivationLayoutPreferences::FindPendingLaunchByTargetId(
        RTL_SRWLOCK *this,
        const unsigned __int16 *a2,
        struct PENDING_APP_LAUNCH **a3)
{
  RTL_SRWLOCK *v3; // rdi
  int Pending; // esi
  PENDING_APP_INFO *v8; // rbx
  _QWORD v10[2]; // [rsp+20h] [rbp-28h] BYREF
  int v11; // [rsp+30h] [rbp-18h]
  PENDING_APP_INFO *v12; // [rsp+50h] [rbp+8h] BYREF

  *a3 = 0LL;
  v3 = this + 4;
  AcquireSRWLockShared(this + 4);
  v12 = 0LL;
  v10[0] = 0LL;
  v10[1] = a2;
  v11 = 1;
  Pending = CActivationLayoutPreferences::_FindPendingLaunch<CPendingLaunchFinder>(
              (__int64)&this[-14],
              (__int64)v10,
              &v12,
              0LL);
  if ( Pending >= 0 )
  {
    v8 = 0LL;
    *a3 = v12;
  }
  else
  {
    v8 = v12;
  }
  if ( v8 )
  {
    PENDING_APP_INFO::~PENDING_APP_INFO((PENDING_APP_INFO *)((char *)v8 + 40));
    PENDING_APP_INFO::~PENDING_APP_INFO(v8);
    operator delete(v8);
  }
  ReleaseSRWLockShared(v3);
  return (unsigned int)Pending;
}
