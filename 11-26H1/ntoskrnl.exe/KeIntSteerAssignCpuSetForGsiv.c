/*
 * XREFs of KeIntSteerAssignCpuSetForGsiv
 * Callers:
 *     NtSetSystemInformation
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     KiIntSteerAssignCpuSet
 *     KiIntSteerClearCpuSetAssignment
 */

__int64 __fastcall KeIntSteerAssignCpuSetForGsiv(int a1, __int16 a2, __int64 a3)
{
  unsigned int v6; // edi
  KIRQL v7; // al
  __int64 v8; // rcx
  KIRQL v9; // si
  unsigned int v10; // eax

  v6 = a1 != -1 ? 0xC0000225 : 0;
  v7 = KeAcquireSpinLockRaiseToDpc(&KiIntTrackSpinlock);
  v8 = KiIntTrackRootList;
  v9 = v7;
  while ( (__int64 *)v8 != &KiIntTrackRootList )
  {
    if ( a1 == -1 )
    {
      KiIntSteerClearCpuSetAssignment(v8);
    }
    else if ( *(_DWORD *)(v8 + 32) == a1 )
    {
      KiIntSteerAssignCpuSet(v8, a2, a3);
      v6 = v10;
      break;
    }
    v8 = *(_QWORD *)v8;
  }
  KeReleaseSpinLock(&KiIntTrackSpinlock, v9);
  return v6;
}
