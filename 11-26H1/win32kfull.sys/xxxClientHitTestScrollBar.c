/*
 * XREFs of xxxClientHitTestScrollBar
 * Callers:
 *     xxxFindNCHitEx
 * Callees:
 *     ??0LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ??1LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     RtlCopyFromUser
 */

__int64 __fastcall xxxClientHitTestScrollBar(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // ebx
  __int64 result; // rax
  __int64 v5; // [rsp+38h] [rbp-20h] BYREF
  int v6; // [rsp+40h] [rbp-18h]
  __int64 v7; // [rsp+44h] [rbp-14h]
  int v8; // [rsp+4Ch] [rbp-Ch]
  volatile void *Source; // [rsp+60h] [rbp+8h] BYREF
  int v10; // [rsp+68h] [rbp+10h] BYREF
  __int64 Destination; // [rsp+70h] [rbp+18h] BYREF
  __int64 v12; // [rsp+78h] [rbp+20h]

  Source = 0LL;
  v10 = 0;
  v8 = 0;
  v5 = a1;
  v6 = a2;
  v7 = a3;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination, a2);
  EtwTraceBeginCallback(138LL);
  v3 = KeUserModeCallback(138LL, (__int64)&v5, 24LL, (__int64)&Source, (__int64)&v10);
  EtwTraceEndCallback(138LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination);
  if ( v3 < 0 || v10 != 24 )
  {
    return 0LL;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source, 8uLL);
  result = Destination;
  v12 = Destination;
  return result;
}
