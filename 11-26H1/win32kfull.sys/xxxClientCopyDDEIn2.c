/*
 * XREFs of ?xxxClientCopyDDEIn2@@YAHPEAUtagINTDDEINFO@@@Z
 * Callers:
 *     xxxClientCopyDDEIn1
 * Callees:
 *     ??0LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ??1LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     __security_check_cookie
 *     RtlCopyFromUser
 */

volatile void *__fastcall xxxClientCopyDDEIn2(struct tagINTDDEINFO *a1)
{
  int v1; // ebx
  volatile void *result; // rax
  int v3; // [rsp+30h] [rbp-98h] BYREF
  volatile void *Destination; // [rsp+38h] [rbp-90h] BYREF
  volatile void *Source[4]; // [rsp+40h] [rbp-88h] BYREF
  _OWORD v6[4]; // [rsp+60h] [rbp-68h] BYREF
  __int64 v7; // [rsp+A0h] [rbp-28h]

  Source[0] = 0LL;
  v3 = 0;
  v6[0] = *(_OWORD *)a1;
  v6[1] = *((_OWORD *)a1 + 1);
  v6[2] = *((_OWORD *)a1 + 2);
  v6[3] = *((_OWORD *)a1 + 3);
  v7 = *((_QWORD *)a1 + 8);
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination);
  EtwTraceBeginCallback(61LL);
  v1 = KeUserModeCallback(61LL, (__int64)v6, 72LL, (__int64)Source, (__int64)&v3);
  EtwTraceEndCallback(61LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination);
  if ( v1 < 0 || v3 != 24 )
  {
    return 0LL;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source[0], 8uLL);
  result = Destination;
  Source[1] = Destination;
  return result;
}
