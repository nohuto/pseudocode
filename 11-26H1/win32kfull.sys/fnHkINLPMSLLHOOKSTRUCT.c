/*
 * XREFs of fnHkINLPMSLLHOOKSTRUCT
 * Callers:
 *     xxxHkCallHook
 * Callees:
 *     ??1LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 *     __security_check_cookie
 *     memset_0
 *     RtlCopyFromUser
 */

volatile void *__fastcall fnHkINLPMSLLHOOKSTRUCT(int a1, __int64 a2, __int128 *a3, __int64 a4, __int64 a5)
{
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  int v13; // ebx
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v15; // rcx
  int v16; // ebx
  volatile void *result; // rax
  volatile void *Destination; // [rsp+30h] [rbp-98h] BYREF
  int v19; // [rsp+38h] [rbp-90h] BYREF
  volatile void *Source[4]; // [rsp+40h] [rbp-88h] BYREF
  int v21; // [rsp+60h] [rbp-68h] BYREF
  __int64 v22; // [rsp+68h] [rbp-60h]
  __int64 v23; // [rsp+70h] [rbp-58h]
  __int64 v24; // [rsp+78h] [rbp-50h]
  __int128 v25; // [rsp+80h] [rbp-48h]
  __int128 v26; // [rsp+90h] [rbp-38h]

  Source[0] = 0LL;
  v19 = 0;
  memset_0(&v21, 0, 0x40uLL);
  v21 = a1;
  v22 = a2;
  *((_DWORD *)a3 + 5) = 0;
  v25 = *a3;
  v26 = a3[1];
  v23 = a4;
  v24 = a5;
  LODWORD(Destination) = GET_USERCRIT_DISPOSITION(v10, v9);
  v13 = 1;
  HIDWORD(Destination) = 1;
  if ( (_DWORD)Destination )
  {
    CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(v12, v11);
    if ( CurrentThreadWin32Thread )
    {
      v15 = *CurrentThreadWin32Thread;
    }
    else
    {
      v15 = 0LL;
    }
    if ( *(_BYTE *)(v15 + 1764) == 1 )
    {
      v13 = 0;
    }
    HIDWORD(Destination) = v13;
    UserSessionSwitchLeaveCrit();
  }
  EtwTraceBeginCallback(46LL);
  v16 = KeUserModeCallback(46LL, (__int64)&v21, 64LL, (__int64)Source, (__int64)&v19);
  EtwTraceEndCallback(46LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination);
  if ( v16 < 0 || v19 != 24 )
  {
    return 0LL;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source[0], 8uLL);
  result = Destination;
  Source[1] = Destination;
  return result;
}
