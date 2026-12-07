/*
 * XREFs of RIMChildInputTypeIsVirtualized
 * Callers:
 *     RIMDirectStartStopDeviceRead
 *     RIMDiscoverDevicesOfInputType
 * Callees:
 *     isChildPartition
 */

char __fastcall RIMChildInputTypeIsVirtualized(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // ebx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 UserSessionState; // rax
  _DWORD *i; // rdx

  v3 = a1;
  if ( isChildPartition(a1, a2, a3) )
  {
    UserSessionState = W32GetUserSessionState(v5, v4, v6);
    for ( i = (_DWORD *)(UserSessionState + 268); i != (_DWORD *)(UserSessionState + 308); i += 2 )
    {
      if ( (v3 & i[1]) != 0 && *i )
      {
        return 1;
      }
    }
  }
  return 0;
}
