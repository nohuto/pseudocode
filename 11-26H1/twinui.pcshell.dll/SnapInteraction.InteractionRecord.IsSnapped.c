/*
 * XREFs of ?IsSnapped@InteractionRecord@SnapInteraction@@QEAAX_N@Z
 * Callers:
 *     ?OnViewSnapped@InteractionTracker@SnapInteraction@@AEAAXAEBU?$com_ptr@UIApplicationView@@@winrt@@@Z
 *     ?WindowSnapStateChanged@InteractionTracker@SnapInteraction@@UEAAJPEAUIApplicationView@@W4WINDOW_SNAP_STATE@@@Z
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?EndInteraction@InteractionRecord@SnapInteraction@@AEAAXAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 *     ?StartInteraction@InteractionRecord@SnapInteraction@@AEAAXAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall SnapInteraction::InteractionRecord::IsSnapped(RTL_SRWLOCK *this, char a2)
{
  RTL_SRWLOCK *v4; // rdi
  __int64 v5; // rdx
  RTL_SRWLOCK *v6; // [rsp+30h] [rbp+8h] BYREF

  v4 = this + 5;
  AcquireSRWLockExclusive(this + 5);
  v6 = v4;
  if ( a2 == LOBYTE(this[1].Ptr) )
  {
    if ( v4 )
    {
      ReleaseSRWLockExclusive(v4);
    }
  }
  else
  {
    LOBYTE(this[1].Ptr) = a2;
    if ( BYTE1(this[1].Ptr) )
    {
      if ( a2 )
      {
        SnapInteraction::InteractionRecord::StartInteraction((__int64)this, v5);
      }
      else
      {
        SnapInteraction::InteractionRecord::EndInteraction((__int64)this, v5);
      }
    }
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v6);
  }
}
