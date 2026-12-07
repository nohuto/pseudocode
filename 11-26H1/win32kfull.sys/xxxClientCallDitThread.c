/*
 * XREFs of xxxClientCallDitThread
 * Callers:
 *     ClientCallDitThread
 * Callees:
 *     ??1LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 *     __security_check_cookie
 *     memset_0
 *     RtlCopyFromUser
 */

__int64 __fastcall xxxClientCallDitThread(__int64 a1, _OWORD *a2, _OWORD *a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  int v13; // ebx
  unsigned int v14; // edi
  __int64 v15; // rdx
  __int64 v16; // rcx
  _QWORD *v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rcx
  volatile void *v20; // rbx
  volatile void *Destination; // [rsp+30h] [rbp-188h] BYREF
  int v23; // [rsp+38h] [rbp-180h] BYREF
  volatile void *Source[4]; // [rsp+40h] [rbp-178h] BYREF
  _OWORD v25[7]; // [rsp+60h] [rbp-158h] BYREF
  __int64 v26; // [rsp+D0h] [rbp-E8h] BYREF
  _OWORD v27[12]; // [rsp+D8h] [rbp-E0h] BYREF

  Source[0] = 0LL;
  v23 = 0;
  memset_0(v27, 0, sizeof(v27));
  v26 = a1;
  v27[0] = *a2;
  v27[1] = a2[1];
  v27[2] = a2[2];
  v27[3] = a2[3];
  v27[4] = a2[4];
  v27[5] = *a3;
  v27[6] = a3[1];
  v27[7] = a3[2];
  v27[8] = a3[3];
  v27[9] = a3[4];
  v27[10] = a3[5];
  v27[11] = a3[6];
  LODWORD(Destination) = GET_USERCRIT_DISPOSITION(v7, v6);
  HIDWORD(Destination) = 1;
  if ( (_DWORD)Destination )
  {
    CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(v9, v8);
    if ( CurrentThreadWin32Thread )
    {
      v12 = *CurrentThreadWin32Thread;
    }
    else
    {
      v12 = 0LL;
    }
    HIDWORD(Destination) = *(_BYTE *)(v12 + 1764) != 1;
    UserSessionSwitchLeaveCrit(v12, v11);
  }
  EtwTraceBeginCallback(56LL);
  v13 = KeUserModeCallback(56LL, (__int64)&v26, 200LL, (__int64)Source, (__int64)&v23);
  EtwTraceEndCallback(56LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination);
  if ( v13 < 0 || v23 != 24 )
  {
    return 0LL;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source[0], 8uLL);
  v14 = (unsigned int)Destination;
  Source[1] = Destination;
  v17 = (_QWORD *)PsGetCurrentThreadWin32Thread(v16, v15);
  v18 = v17 ? *v17 : 0LL;
  v19 = *(_QWORD *)(v18 + 544);
  if ( v19 )
  {
    if ( (*(_DWORD *)(v19 + 84) & 1) != 0 && *(_OWORD **)(v19 + 96) == a3 )
    {
      return 0LL;
    }
  }
  v20 = (volatile void *)*((_QWORD *)Source[0] + 2);
  memset_0(v25, 0, sizeof(v25));
  RtlCopyFromUser(v25, v20, 0x70uLL);
  *a3 = v25[0];
  a3[1] = v25[1];
  a3[2] = v25[2];
  a3[3] = v25[3];
  a3[4] = v25[4];
  a3[5] = v25[5];
  a3[6] = v25[6];
  return v14;
}
