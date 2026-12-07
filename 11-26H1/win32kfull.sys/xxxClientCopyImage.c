/*
 * XREFs of xxxClientCopyImage
 * Callers:
 *     ?xxxEnsureDpiCursors@@YAXPEAUtagCURSOR@@PEAU_UNICODE_STRING@@I@Z
 *     xxxCreateClassSmIcon
 *     xxxCreateWindowSmIcon
 * Callees:
 *     ??0LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ??1LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     HMValidateHandleNoRip
 *     RtlCopyFromUser
 */

__int64 __fastcall xxxClientCopyImage(__int64 a1, __int64 a2, int a3, int a4, int a5)
{
  int v5; // edi
  int v6; // ebx
  __int64 result; // rax
  __int64 Destination[3]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v9; // [rsp+48h] [rbp-20h] BYREF
  int v10; // [rsp+50h] [rbp-18h]
  int v11; // [rsp+54h] [rbp-14h]
  int v12; // [rsp+58h] [rbp-10h]
  int v13; // [rsp+5Ch] [rbp-Ch]
  volatile void *Source; // [rsp+70h] [rbp+8h] BYREF
  int v15; // [rsp+78h] [rbp+10h] BYREF

  v5 = a2;
  Source = 0LL;
  v15 = 0;
  v9 = a1;
  v10 = a2;
  v11 = a3;
  v12 = a4;
  v13 = a5;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)Destination, a2);
  EtwTraceBeginCallback(64LL);
  v6 = KeUserModeCallback(64LL, (__int64)&v9, 24LL, (__int64)&Source, (__int64)&v15);
  EtwTraceEndCallback(64LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)Destination);
  if ( v6 < 0 || v15 != 24 )
  {
    return 0LL;
  }
  Destination[0] = 0LL;
  RtlCopyFromUser(Destination, Source, 8uLL);
  result = Destination[0];
  Destination[1] = Destination[0];
  if ( Destination[0] )
  {
    if ( v5 )
    {
      return HMValidateHandleNoRip(Destination[0], 3);
    }
  }
  return result;
}
