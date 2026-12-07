/*
 * XREFs of xxxClientCallLocalMouseHooks
 * Callers:
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 * Callees:
 *     ??0LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ??1LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     __security_check_cookie
 *     RtlCopyFromUser
 */

volatile void *__fastcall xxxClientCallLocalMouseHooks(int a1, __int64 a2, int a3)
{
  int v3; // ebx
  volatile void *result; // rax
  int v5; // [rsp+30h] [rbp-78h] BYREF
  volatile void *Destination; // [rsp+38h] [rbp-70h] BYREF
  volatile void *Source[3]; // [rsp+40h] [rbp-68h] BYREF
  _OWORD v8[3]; // [rsp+58h] [rbp-50h] BYREF
  __int64 v9; // [rsp+88h] [rbp-20h]

  Source[0] = 0LL;
  v5 = 0;
  memset(v8, 0, sizeof(v8));
  v9 = 0LL;
  LODWORD(v8[0]) = a1;
  *(_OWORD *)((char *)v8 + 8) = *(_OWORD *)a2;
  *(_OWORD *)((char *)&v8[1] + 8) = *(_OWORD *)(a2 + 16);
  *((_QWORD *)&v8[2] + 1) = *(_QWORD *)(a2 + 32);
  LODWORD(v9) = a3;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination, a2);
  EtwTraceBeginCallback(120LL);
  v3 = KeUserModeCallback(120LL, (__int64)v8, 56LL, (__int64)Source, (__int64)&v5);
  EtwTraceEndCallback(120LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination);
  if ( v3 < 0 || v5 != 24 )
  {
    return 0LL;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source[0], 8uLL);
  result = Destination;
  Source[1] = Destination;
  return result;
}
