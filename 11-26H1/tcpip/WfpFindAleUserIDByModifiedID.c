/*
 * XREFs of WfpFindAleUserIDByModifiedID @ 0x1400AE884
 * Callers:
 *     WfpAleAcquireTokenInformation @ 0x1400AE960 (WfpAleAcquireTokenInformation.c)
 * Callees:
 *     WfpAcquireFastReadLock @ 0x1400AE5F0 (WfpAcquireFastReadLock.c)
 */

__int64 __fastcall WfpFindAleUserIDByModifiedID(_DWORD *a1, _DWORD *a2)
{
  unsigned int v4; // ebx
  PVOID *i; // r8
  _DWORD *v6; // r8
  struct _LOCK_STATE_EX LockState; // [rsp+40h] [rbp+18h] BYREF

  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  v4 = 0;
  WfpAcquireFastReadLock(&gModifiedIDCorrelationList, &LockState);
  for ( i = (PVOID *)P; i != &P; i = (PVOID *)*i )
  {
    if ( i && *a1 == *((_DWORD *)i + 6) && a1[1] == *((_DWORD *)i + 7) )
    {
      v4 = 1;
      a2[1] = *((_DWORD *)i + 9);
      *a2 = *((_DWORD *)i + 8);
      break;
    }
  }
  if ( gWfpPerProContext )
  {
    v6 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v6 == 4 )
      *v6 = 0;
  }
  NdisReleaseRWLock(gModifiedIDCorrelationList, &LockState);
  return v4;
}
