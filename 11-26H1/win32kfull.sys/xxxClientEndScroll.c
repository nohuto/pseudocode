/*
 * XREFs of xxxClientEndScroll
 * Callers:
 *     ?xxxDWP_DoCancelMode@@YAXPEAUtagWND@@@Z
 * Callees:
 *     ??0LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ??1LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     RtlCopyFromUser
 */

__int64 __fastcall xxxClientEndScroll(__int64 a1, __int64 a2)
{
  int v2; // ebx
  __int64 result; // rax
  _QWORD v4[4]; // [rsp+38h] [rbp-20h] BYREF
  volatile void *Source; // [rsp+60h] [rbp+8h] BYREF
  int v6; // [rsp+68h] [rbp+10h] BYREF
  __int64 Destination; // [rsp+70h] [rbp+18h] BYREF
  __int64 v8; // [rsp+78h] [rbp+20h]

  Source = 0LL;
  v6 = 0;
  v4[1] = 1LL;
  v4[0] = a1;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination, a2);
  EtwTraceBeginCallback(135LL);
  v2 = KeUserModeCallback(135LL, (__int64)v4, 16LL, (__int64)&Source, (__int64)&v6);
  EtwTraceEndCallback(135LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination);
  if ( v2 < 0 || v6 != 24 )
  {
    return 0LL;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source, 8uLL);
  result = Destination;
  v8 = Destination;
  return result;
}
