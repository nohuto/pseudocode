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
  int v11; // ebx
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v13; // rcx
  int v14; // ebx
  volatile void *result; // rax
  volatile void *Destination; // [rsp+30h] [rbp-98h] BYREF
  int v17; // [rsp+38h] [rbp-90h] BYREF
  volatile void *Source[4]; // [rsp+40h] [rbp-88h] BYREF
  int v19; // [rsp+60h] [rbp-68h] BYREF
  __int64 v20; // [rsp+68h] [rbp-60h]
  __int64 v21; // [rsp+70h] [rbp-58h]
  __int64 v22; // [rsp+78h] [rbp-50h]
  __int128 v23; // [rsp+80h] [rbp-48h]
  __int128 v24; // [rsp+90h] [rbp-38h]

  Source[0] = 0LL;
  v17 = 0;
  memset_0(&v19, 0, 0x40uLL);
  v19 = a1;
  v20 = a2;
  *((_DWORD *)a3 + 5) = 0;
  v23 = *a3;
  v24 = a3[1];
  v21 = a4;
  v22 = a5;
  LODWORD(Destination) = GET_USERCRIT_DISPOSITION();
  v11 = 1;
  HIDWORD(Destination) = 1;
  if ( (_DWORD)Destination )
  {
    CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(v10, v9);
    if ( CurrentThreadWin32Thread )
    {
      v13 = *CurrentThreadWin32Thread;
    }
    else
    {
      v13 = 0LL;
    }
    if ( *(_BYTE *)(v13 + 1764) == 1 )
    {
      v11 = 0;
    }
    HIDWORD(Destination) = v11;
    UserSessionSwitchLeaveCrit();
  }
  EtwTraceBeginCallback(46LL);
  v14 = KeUserModeCallback(46LL, (__int64)&v19, 64LL, (__int64)Source, (__int64)&v17);
  EtwTraceEndCallback(46LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination);
  if ( v14 < 0 || v17 != 24 )
  {
    return 0LL;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source[0], 8uLL);
  result = Destination;
  Source[1] = Destination;
  return result;
}
