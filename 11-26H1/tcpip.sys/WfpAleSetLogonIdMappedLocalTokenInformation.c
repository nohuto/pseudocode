/*
 * XREFs of WfpAleSetLogonIdMappedLocalTokenInformation
 * Callers:
 *     WfpAlepSetSecurity
 * Callees:
 *     AleAcquireEndpointLockEx
 *     AleReleaseEndpointLock
 *     WfpAleAcquireTokenInformationFromToken
 *     WfpAleCaptureTokenIdByHandle
 *     WfpReportError
 */

__int64 __fastcall WfpAleSetLogonIdMappedLocalTokenInformation(PKSPIN_LOCK SpinLock, HANDLE TokenHandle)
{
  __int64 v4; // rbx
  __int128 v6; // [rsp+30h] [rbp-30h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-20h] BYREF
  __int64 v8; // [rsp+88h] [rbp+28h] BYREF
  ULONG_PTR *v9; // [rsp+90h] [rbp+30h] BYREF

  v9 = 0LL;
  LOBYTE(v8) = 1;
  v6 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v4 = WfpAleCaptureTokenIdByHandle(TokenHandle, &v6);
  if ( !v4 )
  {
    v4 = WfpAleAcquireTokenInformationFromToken(0LL, TokenHandle, (__int64)&v6, &v9, &v8);
    if ( !v4 )
    {
      AleAcquireEndpointLockEx(SpinLock, &LockHandle, "WfpAleSetLogonIdMappedLocalTokenInformation");
      SpinLock[62] = (KSPIN_LOCK)v9;
      AleReleaseEndpointLock((__int64)SpinLock, &LockHandle);
    }
  }
  if ( TokenHandle && (_BYTE)v8 )
  {
    ObCloseHandle(TokenHandle, 0);
  }
  if ( v4 )
  {
    WfpReportError(v4, "WfpAleSetLogonIdMappedLocalTokenInformation");
  }
  return v4;
}
