/*
 * XREFs of ?UpdateTime@InteractiveControlDefaultScroller@@AEAAJPEAH@Z
 * Callers:
 *     ?GenerateMessages@InteractiveControlDefaultScroller@@QEAAJPEAUtagINTERACTIVECTRL_INFO@@W4tagINTERACTIVECTRL_PROMOTION_TYPE@@PEBVSourceSecurityIdentity@UIPrivilegeIsolation@@@Z
 * Callees:
 *     ?Instance@InteractiveControlManager@@SAPEAV1@XZ
 */

__int64 __fastcall InteractiveControlDefaultScroller::UpdateTime(LARGE_INTEGER *this, int *a2)
{
  LARGE_INTEGER PerformanceCounter; // rax
  __int64 v5; // r8
  unsigned __int64 v6; // rbx
  __int64 v7; // rcx
  BOOL v8; // edx
  __int64 result; // rax

  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  v5 = PerformanceCounter.QuadPart - this[1].QuadPart;
  this[1] = PerformanceCounter;
  v6 = (unsigned __int64)(1000 * v5) / this->QuadPart;
  v8 = v6 > *((int *)InteractiveControlManager::Instance(
                       v7,
                       (unsigned __int64)(1000 * v5) % this->QuadPart,
                       v5,
                       PerformanceCounter.QuadPart)
            + 49);
  result = 0LL;
  *a2 = v8;
  return result;
}
