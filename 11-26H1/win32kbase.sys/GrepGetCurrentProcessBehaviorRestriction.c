/*
 * XREFs of ?GrepGetCurrentProcessBehaviorRestriction@@YA?AW4GreBehaviorRestriction@@XZ
 * Callers:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ?bLock@DEVLOCKOBJ@@QEAAHAEAVXDCOBJ@@H@Z
 *     ?vLock@DCOBJ@@QEAAXPEAUHDC__@@@Z
 *     ?vLockIgnoreAttributes@DCOBJ@@QEAAXPEAUHDC__@@@Z
 *     GrepDeleteDC
 *     NtGdiGetDeviceCapsAll
 * Callees:
 *     <none>
 */

__int64 GrepGetCurrentProcessBehaviorRestriction()
{
  unsigned int v0; // ebx

  v0 = 0;
  if ( !(unsigned __int8)PsIsWin32KFilterEnabled() )
  {
    return 0LL;
  }
  LOBYTE(v0) = (unsigned int)PsGetWin32KFilterSet() == 5;
  return v0;
}
