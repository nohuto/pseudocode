/*
 * XREFs of PfpQueryGpuUtilization
 * Callers:
 *     PfQuerySuperfetchInformation
 * Callees:
 *     __security_check_cookie
 *     ExCallCallBack
 *     ProbeForWrite
 *     PsGetSessionIdEx
 *     PspUpdateCalloutParameters
 *     PsSessionGetWin32Callouts
 *     RtlCopyFromUser
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall PfpQueryGpuUtilization(__int64 a1, char a2, _DWORD *a3)
{
  volatile void *v6; // rdx
  _RTL_RUN_ONCE *Win32Callouts; // rax
  unsigned int v8; // r10d
  __int64 result; // rax
  volatile void *v10; // rcx
  int SessionId; // [rsp+20h] [rbp-68h] BYREF
  __int128 v12; // [rsp+28h] [rbp-60h] BYREF
  __int64 v13; // [rsp+38h] [rbp-50h]
  __int64 v14; // [rsp+40h] [rbp-48h]
  int v15; // [rsp+48h] [rbp-40h]
  __int128 Destination; // [rsp+50h] [rbp-38h] BYREF

  Destination = 0LL;
  v12 = 0LL;
  LODWORD(v13) = 0;
  SessionId = 0;
  if ( *(_DWORD *)(a1 + 24) < 0x10u )
  {
    return 3221225990LL;
  }
  if ( a2 )
  {
    ProbeForWrite(*(volatile void **)(a1 + 16), 0x10uLL, 8u);
  }
  v6 = *(volatile void **)(a1 + 16);
  if ( a2 )
  {
    RtlCopyFromUser(&Destination, v6, 0x10uLL);
  }
  else
  {
    RtlCopyVolatileMemory(&Destination, v6, 0x10uLL);
  }
  if ( (_DWORD)Destination != 1 )
  {
    return 3221225561LL;
  }
  SessionId = DWORD1(Destination);
  if ( DWORD1(Destination) == -1 )
  {
    SessionId = PsGetSessionIdEx((__int64)KeGetCurrentThread()->ApcState.Process);
  }
  v12 = 0LL;
  v13 = 0LL;
  v15 = 0;
  v14 = 0LL;
  if ( (unsigned int)PspUpdateCalloutParameters(25, (__int64)&v12, 1, (__int64)&SessionId) )
  {
    Win32Callouts = PsSessionGetWin32Callouts();
    result = ExCallCallBack((signed __int64 *)Win32Callouts, v8, (__int64)&v12);
  }
  else
  {
    result = 3221225485LL;
  }
  if ( (int)result >= 0 )
  {
    *((_QWORD *)&Destination + 1) = v13;
    v10 = *(volatile void **)(a1 + 16);
    if ( a2 )
    {
      RtlCopyToUser(v10, &Destination, 0x10uLL);
    }
    else
    {
      RtlCopyVolatileMemory(v10, &Destination, 0x10uLL);
    }
    *a3 = 16;
    return 0LL;
  }
  return result;
}
