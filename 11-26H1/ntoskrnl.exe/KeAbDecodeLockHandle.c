/*
 * XREFs of KeAbDecodeLockHandle
 * Callers:
 *     KeWaitForMultipleObjects
 *     KiWaitForAllObjects
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall KeAbDecodeLockHandle(unsigned __int64 a1)
{
  _QWORD *AutoBoostThreadState; // r8

  AutoBoostThreadState = KeGetCurrentThread()->AutoBoostThreadState;
  if ( (KiAbpGlobalState & 1) != 0 )
  {
    return 48 * ((unsigned __int64)(unsigned __int8)a1 >> 4)
         + 16
         + AutoBoostThreadState[((unsigned __int64)(unsigned __int8)a1 >> 2) & 3];
  }
  else
  {
    return (unsigned __int64)&AutoBoostThreadState[11 * (unsigned __int8)(a1 >> 1) + 2];
  }
}
