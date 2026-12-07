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
  __int64 v10; // rdx
  __int64 v11; // rcx
  int v12; // ebx
  volatile void *v13; // rbx
  volatile void *v14; // rdx
  volatile void *Destination; // [rsp+30h] [rbp-A8h] BYREF
  int v17; // [rsp+38h] [rbp-A0h] BYREF
  volatile void *Source[4]; // [rsp+40h] [rbp-98h] BYREF
  int v19; // [rsp+60h] [rbp-78h] BYREF
  __int64 v20; // [rsp+68h] [rbp-70h]
  __int64 v21; // [rsp+70h] [rbp-68h]
  __int64 v22; // [rsp+78h] [rbp-60h]
  int v23; // [rsp+80h] [rbp-58h]
  __int128 v24; // [rsp+88h] [rbp-50h]
  __int128 v25; // [rsp+98h] [rbp-40h]
  __int64 v26; // [rsp+A8h] [rbp-30h]

  Source[0] = 0LL;
  v17 = 0;
  memset_0(&v19, 0, 0x50uLL);
  v19 = a1;
  v20 = a2;
  *((_DWORD *)a3 + 5) = 0;
  *((_DWORD *)a3 + 9) = 0;
  v24 = *a3;
  v25 = a3[1];
  v26 = *((_QWORD *)a3 + 4);
  v21 = a4;
  v22 = a5;
  v23 = *a6;
  LODWORD(Destination) = GET_USERCRIT_DISPOSITION(v11, v10);
  HIDWORD(Destination) = 1;
  if ( (_DWORD)Destination )
  {
    HIDWORD(Destination) = *((_BYTE *)PtiCurrent() + 1764) != 1;
    UserSessionSwitchLeaveCrit();
  }
  EtwTraceBeginCallback(44LL);
  v12 = KeUserModeCallback(44LL, (__int64)&v19, 80LL, (__int64)Source, (__int64)&v17);
  EtwTraceEndCallback(44LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination);
  if ( v12 < 0 || v17 != 24 )
  {
    return 0LL;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source[0], 8uLL);
  v13 = Destination;
  Source[1] = Destination;
  v14 = (volatile void *)*((_QWORD *)Source[0] + 2);
  LODWORD(Destination) = 0;
  RtlCopyFromUser(&Destination, v14, 4uLL);
  *a6 ^= ((unsigned __int8)Destination ^ (unsigned __int8)*a6) & 0x10;
  return v13;
}
