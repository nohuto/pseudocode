/*
 * XREFs of ?IsApplicationViewAlreadyStashed@PeoplePaneViewManager@@AEAA_NPEAUIApplicationView@@@Z
 * Callers:
 *     ?AddedApplicationView@PeoplePaneViewManager@@AEAAJPEAUIApplicationView@@@Z
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 */

char __fastcall PeoplePaneViewManager::IsApplicationViewAlreadyStashed(RTL_SRWLOCK *this, struct IApplicationView *a2)
{
  struct IApplicationView **i; // rax
  char v5; // bl
  RTL_SRWLOCK *v7; // [rsp+30h] [rbp+8h] BYREF

  wil::AcquireSRWLockExclusive(&v7, this + 20);
  for ( i = (struct IApplicationView **)this[21].Ptr; i != this[22].Ptr; ++i )
  {
    if ( *i == a2 )
    {
      v5 = 1;
      goto LABEL_7;
    }
  }
  v5 = 0;
LABEL_7:
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v7);
  return v5;
}
