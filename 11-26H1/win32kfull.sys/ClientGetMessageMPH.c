/*
 * XREFs of ClientGetMessageMPH
 * Callers:
 *     ?xxxMoveSize@@YAXPEAUtagWND@@IK@Z
 *     xxxInternalGetMessage
 * Callees:
 *     ??1LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 *     RtlCopyFromUser
 */

__int64 __fastcall ClientGetMessageMPH(_OWORD *a1, __int64 a2, int a3, int a4, int a5, int a6)
{
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v10; // rcx
  int v11; // ebx
  unsigned int v12; // ebx
  __int64 v13; // rdx
  __int64 v14; // rcx
  _QWORD *v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rcx
  volatile void *v18; // rdx
  volatile void *Source; // [rsp+30h] [rbp-78h] BYREF
  __int64 v21; // [rsp+38h] [rbp-70h] BYREF
  int v22; // [rsp+40h] [rbp-68h]
  int v23; // [rsp+44h] [rbp-64h]
  int v24; // [rsp+48h] [rbp-60h]
  int v25; // [rsp+4Ch] [rbp-5Ch]
  __int128 v26; // [rsp+50h] [rbp-58h] BYREF
  __int128 v27; // [rsp+60h] [rbp-48h]
  __int128 v28; // [rsp+70h] [rbp-38h]
  __int64 v29; // [rsp+80h] [rbp-28h]
  __int64 Destination; // [rsp+B8h] [rbp+10h] BYREF
  int v31; // [rsp+C0h] [rbp+18h] BYREF

  Source = 0LL;
  v31 = 0;
  v21 = a2;
  v22 = a3;
  v23 = a4;
  v24 = a5;
  v25 = a6;
  LODWORD(Destination) = GET_USERCRIT_DISPOSITION(a1, a2);
  HIDWORD(Destination) = 1;
  if ( (_DWORD)Destination )
  {
    CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(v8, v7);
    if ( CurrentThreadWin32Thread )
    {
      v10 = *CurrentThreadWin32Thread;
    }
    else
    {
      v10 = 0LL;
    }
    HIDWORD(Destination) = *(_BYTE *)(v10 + 1764) != 1;
    UserSessionSwitchLeaveCrit();
  }
  EtwTraceBeginCallback(73LL);
  v11 = KeUserModeCallback(73LL, (__int64)&v21, 24LL, (__int64)&Source, (__int64)&v31);
  EtwTraceEndCallback(73LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination);
  if ( v11 < 0 || v31 != 24 )
  {
    return 0LL;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source, 8uLL);
  v12 = Destination;
  v29 = Destination;
  v15 = (_QWORD *)PsGetCurrentThreadWin32Thread(v14, v13);
  v16 = v15 ? *v15 : 0LL;
  v17 = *(_QWORD *)(v16 + 544);
  if ( v17 )
  {
    if ( (*(_DWORD *)(v17 + 84) & 1) != 0 && *(_OWORD **)(v17 + 96) == a1 )
    {
      return 0LL;
    }
  }
  v18 = (volatile void *)*((_QWORD *)Source + 2);
  v26 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  RtlCopyFromUser(&v26, v18, 0x30uLL);
  *a1 = v26;
  a1[1] = v27;
  a1[2] = v28;
  return v12;
}
