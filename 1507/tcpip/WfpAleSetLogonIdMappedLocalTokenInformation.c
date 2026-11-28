/*
 * XREFs of WfpAleSetLogonIdMappedLocalTokenInformation @ 0x1C0004D2C
 * Callers:
 *     WfpAlepSetSecurity @ 0x1C000499C (WfpAlepSetSecurity.c)
 * Callees:
 *     WfpReportError @ 0x1C00028F8 (WfpReportError.c)
 *     WfpAleCaptureTokenIdByHandle @ 0x1C0004DD8 (WfpAleCaptureTokenIdByHandle.c)
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C00223C0 (WfpAleAcquireTokenInformationFromToken.c)
 */

__int64 __fastcall WfpAleSetLogonIdMappedLocalTokenInformation(PKSPIN_LOCK SpinLock, HANDLE TokenHandle)
{
  __int64 v4; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-38h] BYREF
  char v7; // [rsp+78h] [rbp+10h] BYREF
  KSPIN_LOCK v8; // [rsp+80h] [rbp+18h] BYREF
  char v9; // [rsp+88h] [rbp+20h] BYREF

  v8 = 0LL;
  v7 = 1;
  v4 = WfpAleCaptureTokenIdByHandle(TokenHandle);
  if ( !v4 )
  {
    v4 = WfpAleAcquireTokenInformationFromToken(0LL, TokenHandle, &v9, &v8, &v7);
    if ( !v4 )
    {
      KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
      while ( *((_DWORD *)SpinLock + 2) )
        ;
      SpinLock[57] = v8;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
  }
  if ( TokenHandle && v7 )
    ObCloseHandle(TokenHandle, 0);
  if ( v4 )
    WfpReportError(v4, (int)"WfpAleSetLogonIdMappedLocalTokenInformation");
  return v4;
}
