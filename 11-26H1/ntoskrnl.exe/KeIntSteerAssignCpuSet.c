/*
 * XREFs of KeIntSteerAssignCpuSet
 * Callers:
 *     IoSteerInterrupt
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     KiIntSteerAssignCpuSet
 *     KiIntSteerClearCpuSetAssignment
 */

__int64 __fastcall KeIntSteerAssignCpuSet(__int64 a1, __int16 a2, __int64 a3)
{
  __int64 v3; // rbx
  unsigned int v6; // ebx
  KIRQL v7; // al
  __int64 v8; // rcx
  KIRQL v9; // si
  unsigned int v10; // eax

  v3 = *(_QWORD *)(a1 + 168);
  if ( v3 )
  {
    v7 = KeAcquireSpinLockRaiseToDpc(&KiIntTrackSpinlock);
    v8 = *(_QWORD *)(v3 + 16);
    v9 = v7;
    if ( a3 )
    {
      KiIntSteerAssignCpuSet(v8, a2, a3);
      v6 = v10;
    }
    else
    {
      KiIntSteerClearCpuSetAssignment(v8);
      v6 = 0;
    }
    KeReleaseSpinLock(&KiIntTrackSpinlock, v9);
  }
  else
  {
    return (unsigned int)-1073741637;
  }
  return v6;
}
