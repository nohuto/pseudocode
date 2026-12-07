/*
 * XREFs of VfSetVerifierInformationEx
 * Callers:
 *     NtSetSystemInformation
 * Callees:
 *     KeReleaseMutex
 *     VfDriverLock
 *     VfFreeCapturedUnicodeString
 *     VfProbeAndCaptureUnicodeString
 *     VfSetVerifierRunningMode
 *     VfWdSetCancelTimeout
 */

__int64 __fastcall VfSetVerifierInformationEx(__int64 a1)
{
  int v2; // ecx
  __int64 v3; // rdx
  int v4; // ebx
  __int128 v6; // [rsp+28h] [rbp-30h] BYREF
  __int128 v7; // [rsp+38h] [rbp-20h] BYREF

  v6 = 0LL;
  v2 = *(_DWORD *)a1;
  v3 = *(unsigned int *)(a1 + 24);
  if ( !v2 || (v4 = VfSetVerifierRunningMode(v2), v4 >= 0) )
  {
    if ( !(_DWORD)v3 )
    {
      goto LABEL_7;
    }
    if ( (_DWORD)v3 == -1 )
    {
      v3 = 0LL;
    }
    v4 = VfWdSetCancelTimeout(v3, v3);
    if ( v4 >= 0 )
    {
LABEL_7:
      ++dword_140F09000;
      v4 = VfProbeAndCaptureUnicodeString((unsigned __int16 *)&v6, (unsigned int *)(a1 + 8), 64);
      if ( v4 >= 0 )
      {
        VfDriverLock();
        v7 = xmmword_140F09008;
        xmmword_140F09008 = v6;
        ViDriversLoadLockOwner = 0LL;
        KeReleaseMutex(&ViDriversLoadLock, 0);
        VfFreeCapturedUnicodeString((__int64)&v7);
      }
    }
  }
  return (unsigned int)v4;
}
