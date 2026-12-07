/*
 * XREFs of ClientWaitMessageExMPH
 * Callers:
 *     NtUserWaitMessage
 *     xxxWaitMessageEx
 * Callees:
 *     ??1LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 *     RtlCopyFromUser
 */

volatile void *__fastcall ClientWaitMessageExMPH(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  int v4; // ebx
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v6; // rcx
  int v7; // ebx
  volatile void *result; // rax
  volatile void *Source[5]; // [rsp+30h] [rbp-28h] BYREF
  int v10; // [rsp+60h] [rbp+8h] BYREF
  volatile void *Destination; // [rsp+70h] [rbp+18h] BYREF
  int v12; // [rsp+78h] [rbp+20h] BYREF
  int v13; // [rsp+7Ch] [rbp+24h]

  Source[0] = 0LL;
  v10 = 0;
  v12 = a1;
  v13 = a2;
  LODWORD(Destination) = GET_USERCRIT_DISPOSITION(a1, a2);
  v4 = 1;
  HIDWORD(Destination) = 1;
  if ( (_DWORD)Destination )
  {
    CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(v3, v2);
    if ( CurrentThreadWin32Thread )
    {
      v6 = *CurrentThreadWin32Thread;
    }
    else
    {
      v6 = 0LL;
    }
    if ( *(_BYTE *)(v6 + 1764) == 1 )
    {
      v4 = 0;
    }
    HIDWORD(Destination) = v4;
    UserSessionSwitchLeaveCrit();
  }
  EtwTraceBeginCallback(89LL);
  v7 = KeUserModeCallback(89LL, (__int64)&v12, 8LL, (__int64)Source, (__int64)&v10);
  EtwTraceEndCallback(89LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination);
  if ( v7 < 0 || v10 != 24 )
  {
    return 0LL;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source[0], 8uLL);
  result = Destination;
  Source[1] = Destination;
  return result;
}
