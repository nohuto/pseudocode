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
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  int v11; // ebx
  unsigned int v12; // edi
  __int64 v13; // rdx
  __int64 v14; // rcx
  _QWORD *v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rcx
  volatile void *v18; // rbx
  volatile void *Destination; // [rsp+30h] [rbp-188h] BYREF
  int v21; // [rsp+38h] [rbp-180h] BYREF
  volatile void *Source[4]; // [rsp+40h] [rbp-178h] BYREF
  _OWORD v23[7]; // [rsp+60h] [rbp-158h] BYREF
  __int64 v24; // [rsp+D0h] [rbp-E8h] BYREF
  _OWORD v25[12]; // [rsp+D8h] [rbp-E0h] BYREF

  Source[0] = 0LL;
  v21 = 0;
  memset_0(v25, 0, sizeof(v25));
  v24 = a1;
  v25[0] = *a2;
  v25[1] = a2[1];
  v25[2] = a2[2];
  v25[3] = a2[3];
  v25[4] = a2[4];
  v25[5] = *a3;
  v25[6] = a3[1];
  v25[7] = a3[2];
  v25[8] = a3[3];
  v25[9] = a3[4];
  v25[10] = a3[5];
  v25[11] = a3[6];
  LODWORD(Destination) = GET_USERCRIT_DISPOSITION();
  HIDWORD(Destination) = 1;
  if ( (_DWORD)Destination )
  {
    CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(v7, v6);
    if ( CurrentThreadWin32Thread )
    {
      v10 = *CurrentThreadWin32Thread;
    }
    else
    {
      v10 = 0LL;
    }
    HIDWORD(Destination) = *(_BYTE *)(v10 + 1764) != 1;
    UserSessionSwitchLeaveCrit(v10, v9);
  }
  EtwTraceBeginCallback(56LL);
  v11 = KeUserModeCallback(56LL, (__int64)&v24, 200LL, (__int64)Source, (__int64)&v21);
  EtwTraceEndCallback(56LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination);
  if ( v11 < 0 || v21 != 24 )
  {
    return 0LL;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source[0], 8uLL);
  v12 = (unsigned int)Destination;
  Source[1] = Destination;
  v15 = (_QWORD *)PsGetCurrentThreadWin32Thread(v14, v13);
  v16 = v15 ? *v15 : 0LL;
  v17 = *(_QWORD *)(v16 + 544);
  if ( v17 )
  {
    if ( (*(_DWORD *)(v17 + 84) & 1) != 0 && *(_OWORD **)(v17 + 96) == a3 )
    {
      return 0LL;
    }
  }
  v18 = (volatile void *)*((_QWORD *)Source[0] + 2);
  memset_0(v23, 0, sizeof(v23));
  RtlCopyFromUser(v23, v18, 0x70uLL);
  *a3 = v23[0];
  a3[1] = v23[1];
  a3[2] = v23[2];
  a3[3] = v23[3];
  a3[4] = v23[4];
  a3[5] = v23[5];
  a3[6] = v23[6];
  return v12;
}
