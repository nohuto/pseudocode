/*
 * XREFs of xxxClientDoScrollMenu
 * Callers:
 *     xxxRealDefWindowProc
 * Callees:
 *     ??0LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ??1LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     RtlCopyFromUser
 */

__int64 __fastcall xxxClientDoScrollMenu(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  int v4; // ebx
  __int64 result; // rax
  _QWORD v6[2]; // [rsp+38h] [rbp-30h] BYREF
  int v7; // [rsp+48h] [rbp-20h]
  int v8; // [rsp+4Ch] [rbp-1Ch]
  __int64 v9; // [rsp+50h] [rbp-18h]
  __int64 Destination; // [rsp+70h] [rbp+8h] BYREF
  volatile void *Source; // [rsp+78h] [rbp+10h] BYREF
  int v12; // [rsp+80h] [rbp+18h] BYREF
  __int64 v13; // [rsp+88h] [rbp+20h]

  Source = 0LL;
  v12 = 0;
  v8 = 0;
  v6[0] = a1;
  v6[1] = 0LL;
  v7 = a3;
  v9 = a4;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination, a2);
  EtwTraceBeginCallback(134LL);
  v4 = KeUserModeCallback(134LL, (__int64)v6, 32LL, (__int64)&Source, (__int64)&v12);
  EtwTraceEndCallback(134LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination);
  if ( v4 < 0 || v12 != 24 )
  {
    return 0LL;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source, 8uLL);
  result = Destination;
  v13 = Destination;
  return result;
}
