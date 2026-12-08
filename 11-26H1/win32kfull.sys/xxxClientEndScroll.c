/*
 * XREFs of xxxClientEndScroll
 * Callers:
 *     ?xxxDWP_DoCancelMode@@YAXPEAUtagWND@@@Z
 * Callees:
 *     ??0LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ??1LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     RtlCopyFromUser
 */

__int64 __fastcall xxxClientEndScroll(__int64 a1)
{
  int v1; // ebx
  __int64 result; // rax
  _QWORD v3[4]; // [rsp+38h] [rbp-20h] BYREF
  volatile void *Source; // [rsp+60h] [rbp+8h] BYREF
  int v5; // [rsp+68h] [rbp+10h] BYREF
  __int64 Destination; // [rsp+70h] [rbp+18h] BYREF
  __int64 v7; // [rsp+78h] [rbp+20h]

  Source = 0LL;
  v5 = 0;
  v3[1] = 1LL;
  v3[0] = a1;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination);
  EtwTraceBeginCallback(135LL);
  v1 = KeUserModeCallback(135LL, (__int64)v3, 16LL, (__int64)&Source, (__int64)&v5);
  EtwTraceEndCallback(135LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination);
  if ( v1 < 0 || v5 != 24 )
  {
    return 0LL;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source, 8uLL);
  result = Destination;
  v7 = Destination;
  return result;
}
