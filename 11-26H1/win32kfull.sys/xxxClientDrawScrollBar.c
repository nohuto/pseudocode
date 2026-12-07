/*
 * XREFs of xxxClientDrawScrollBar
 * Callers:
 *     xxxDrawWindowFrame
 * Callees:
 *     ??0LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ??1LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     RtlCopyFromUser
 */

__int64 __fastcall xxxClientDrawScrollBar(__int64 a1, __int64 a2, int a3)
{
  int v3; // ebx
  __int64 result; // rax
  _QWORD v5[2]; // [rsp+38h] [rbp-20h] BYREF
  int v6; // [rsp+48h] [rbp-10h]
  int v7; // [rsp+4Ch] [rbp-Ch]
  volatile void *Source; // [rsp+60h] [rbp+8h] BYREF
  __int64 Destination; // [rsp+68h] [rbp+10h] BYREF
  int v10; // [rsp+70h] [rbp+18h] BYREF
  __int64 v11; // [rsp+78h] [rbp+20h]

  Source = 0LL;
  v10 = 0;
  v7 = 0;
  v5[0] = a1;
  v5[1] = a2;
  v6 = a3;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination, a2);
  EtwTraceBeginCallback(137LL);
  v3 = KeUserModeCallback(137LL, (__int64)v5, 24LL, (__int64)&Source, (__int64)&v10);
  EtwTraceEndCallback(137LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination);
  if ( v3 < 0 || v10 != 24 )
  {
    return 0LL;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source, 8uLL);
  result = Destination;
  v11 = Destination;
  return result;
}
