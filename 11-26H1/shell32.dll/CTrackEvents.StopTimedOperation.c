/*
 * XREFs of ?StopTimedOperation@CTrackEvents@@UEAAJPEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ULongLongToUInt@@YAJ_KPEAI@Z
 *     __security_check_cookie
 *     McGenEventWrite_EventWriteTransfer
 */

__int64 __fastcall CTrackEvents::StopTimedOperation(CTrackEvents *this, unsigned int *a2, __int64 a3)
{
  unsigned int v5; // esi
  __int64 v6; // rcx
  __int64 v7; // r8
  _EVENT_DATA_DESCRIPTOR SystemTimeAsFileTime; // [rsp+30h] [rbp-38h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      (__int64)this,
      &ShellTraceId_CTrackEvents_StopTimedOperation_Start,
      a3,
      1u,
      &SystemTimeAsFileTime);
  }
  v5 = -2147467259;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  if ( *((_DWORD *)this + 6) )
  {
    SystemTimeAsFileTime.Ptr = 0LL;
    GetSystemTimeAsFileTime((LPFILETIME)&SystemTimeAsFileTime);
    v5 = ULongLongToUInt(
           LODWORD(SystemTimeAsFileTime.Ptr)
         + ((HIDWORD(SystemTimeAsFileTime.Ptr) - (unsigned __int64)*((unsigned int *)this + 5)) << 32)
         - *((unsigned int *)this + 4),
           a2);
    *((_DWORD *)this + 6) = 0;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      v6,
      &ShellTraceId_CTrackEvents_StopTimedOperation_Stop,
      v7,
      1u,
      &SystemTimeAsFileTime);
  }
  return v5;
}
