/*
 * XREFs of ?GetHandleNoLock@CImmersiveMonitor@@EEAAJPEAPEAUHMONITOR__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveMonitor::GetHandleNoLock(CImmersiveMonitor *this, HMONITOR *a2)
{
  HMONITOR *v2; // rcx
  __int64 result; // rax
  HMONITOR v4; // rcx

  v2 = (HMONITOR *)*((_QWORD *)this + 10);
  result = 0LL;
  if ( !v2 )
  {
    return 2147943861LL;
  }
  v4 = *v2;
  if ( !v4 )
  {
    return 2147943861LL;
  }
  *a2 = v4;
  return result;
}
