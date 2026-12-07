/*
 * XREFs of xxxClientMonitorEnumProc
 * Callers:
 *     <none>
 * Callees:
 *     ??1LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     RtlCopyFromUser
 */

volatile void *__fastcall xxxClientMonitorEnumProc(__int64 a1, __int64 a2, __int128 *a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // ebx
  volatile void *result; // rax
  volatile void *Destination; // [rsp+30h] [rbp-68h] BYREF
  int v10; // [rsp+38h] [rbp-60h] BYREF
  volatile void *Source[3]; // [rsp+40h] [rbp-58h] BYREF
  _QWORD v12[2]; // [rsp+58h] [rbp-40h] BYREF
  __int128 v13; // [rsp+68h] [rbp-30h]
  __int64 v14; // [rsp+78h] [rbp-20h]
  __int64 v15; // [rsp+80h] [rbp-18h]

  Source[0] = 0LL;
  v10 = 0;
  v12[0] = a1;
  v12[1] = a2;
  v13 = *a3;
  v14 = a4;
  v15 = a5;
  LODWORD(Destination) = GET_USERCRIT_DISPOSITION(a1, a2);
  HIDWORD(Destination) = 1;
  if ( (_DWORD)Destination )
  {
    HIDWORD(Destination) = *((_BYTE *)PtiCurrent() + 1764) != 1;
    UserSessionSwitchLeaveCrit(v6, v5);
  }
  EtwTraceBeginCallback(87LL);
  v7 = KeUserModeCallback(87LL, (__int64)v12, 48LL, (__int64)Source, (__int64)&v10);
  EtwTraceEndCallback(87LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination);
  if ( v7 < 0 || v10 != 24 )
  {
    return 0LL;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source[0], 8uLL);
  result = Destination;
  Source[1] = Destination;
  return result;
}
