/*
 * XREFs of fnHkINLPMOUSEHOOKSTRUCTEX
 * Callers:
 *     xxxCallCtfHook
 *     xxxHkCallHook
 * Callees:
 *     ??1LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     memset_0
 *     RtlCopyFromUser
 */

volatile void *__fastcall fnHkINLPMOUSEHOOKSTRUCTEX(int a1, __int64 a2, __int128 *a3, __int64 a4, __int64 a5, int *a6)
{
  int v10; // ebx
  volatile void *v11; // rbx
  volatile void *v12; // rdx
  volatile void *Destination; // [rsp+30h] [rbp-A8h] BYREF
  int v15; // [rsp+38h] [rbp-A0h] BYREF
  volatile void *Source[4]; // [rsp+40h] [rbp-98h] BYREF
  int v17; // [rsp+60h] [rbp-78h] BYREF
  __int64 v18; // [rsp+68h] [rbp-70h]
  __int64 v19; // [rsp+70h] [rbp-68h]
  __int64 v20; // [rsp+78h] [rbp-60h]
  int v21; // [rsp+80h] [rbp-58h]
  __int128 v22; // [rsp+88h] [rbp-50h]
  __int128 v23; // [rsp+98h] [rbp-40h]
  __int64 v24; // [rsp+A8h] [rbp-30h]

  Source[0] = 0LL;
  v15 = 0;
  memset_0(&v17, 0, 0x50uLL);
  v17 = a1;
  v18 = a2;
  *((_DWORD *)a3 + 5) = 0;
  *((_DWORD *)a3 + 9) = 0;
  v22 = *a3;
  v23 = a3[1];
  v24 = *((_QWORD *)a3 + 4);
  v19 = a4;
  v20 = a5;
  v21 = *a6;
  LODWORD(Destination) = GET_USERCRIT_DISPOSITION();
  HIDWORD(Destination) = 1;
  if ( (_DWORD)Destination )
  {
    HIDWORD(Destination) = *((_BYTE *)PtiCurrent() + 1764) != 1;
    UserSessionSwitchLeaveCrit();
  }
  EtwTraceBeginCallback(44LL);
  v10 = KeUserModeCallback(44LL, (__int64)&v17, 80LL, (__int64)Source, (__int64)&v15);
  EtwTraceEndCallback(44LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination);
  if ( v10 < 0 || v15 != 24 )
  {
    return 0LL;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source[0], 8uLL);
  v11 = Destination;
  Source[1] = Destination;
  v12 = (volatile void *)*((_QWORD *)Source[0] + 2);
  LODWORD(Destination) = 0;
  RtlCopyFromUser(&Destination, v12, 4uLL);
  *a6 ^= ((unsigned __int8)Destination ^ (unsigned __int8)*a6) & 0x10;
  return v11;
}
