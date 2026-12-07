/*
 * XREFs of ?OnTimerTick@CAnimationClock@@EEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnTimerCallback@CAnimationClock@@AEAAXXZ
 *     ?AddRef@CBaseObject@@QEAAKXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall CAnimationClock::OnTimerTick(CAnimationClock *this)
{
  _RTL_CRITICAL_SECTION *v1; // rbx
  CAnimationClock *v2; // rdi

  v1 = (_RTL_CRITICAL_SECTION *)((char *)this + 8);
  v2 = (CAnimationClock *)((char *)this - 16);
  CBaseObject::AddRef((CAnimationClock *)((char *)this - 16));
  EnterCriticalSection(v1);
  CAnimationClock::_OnTimerCallback(v2);
  if ( v1 )
  {
    LeaveCriticalSection(v1);
  }
  CBaseObject::Release(v2);
}
