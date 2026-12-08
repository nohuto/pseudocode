/*
 * XREFs of fnHkINLPCHARHOOKSTRUCT
 * Callers:
 *     xxxCallCtfHook
 * Callees:
 *     ??0LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ??1LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     memset_0
 *     RtlCopyFromUser
 */

__int64 __fastcall fnHkINLPCHARHOOKSTRUCT(int a1, __int64 a2, __int128 *a3, __int64 a4, __int64 Destination)
{
  int v8; // ebx
  __int64 v9; // rbx
  __int64 v10; // rcx
  volatile void *v11; // rdx
  __int128 v13; // [rsp+30h] [rbp-98h] BYREF
  __int128 v14; // [rsp+40h] [rbp-88h]
  __int64 v15; // [rsp+50h] [rbp-78h]
  int v16; // [rsp+70h] [rbp-58h] BYREF
  __int64 v17; // [rsp+78h] [rbp-50h]
  __int64 v18; // [rsp+80h] [rbp-48h]
  __int64 v19; // [rsp+88h] [rbp-40h]
  __int128 v20; // [rsp+90h] [rbp-38h]
  __int128 v21; // [rsp+A0h] [rbp-28h]
  int v22; // [rsp+B0h] [rbp-18h]
  int v23; // [rsp+D0h] [rbp+8h] BYREF
  volatile void *Source; // [rsp+E8h] [rbp+20h] BYREF

  Source = 0LL;
  v23 = 0;
  memset_0(&v16, 0, 0x48uLL);
  v16 = a1;
  v17 = a2;
  v20 = *a3;
  v21 = a3[1];
  v22 = 0;
  v18 = 0LL;
  v19 = Destination;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination);
  EtwTraceBeginCallback(130LL);
  v8 = KeUserModeCallback(130LL, (__int64)&v16, 72LL, (__int64)&Source, (__int64)&v23);
  EtwTraceEndCallback(130LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination);
  if ( v8 < 0 )
  {
    return 0LL;
  }
  if ( v23 != 24 )
  {
    return 0LL;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source, 8uLL);
  v9 = Destination;
  v15 = Destination;
  v10 = *((_QWORD *)PtiCurrent() + 68);
  if ( v10 )
  {
    if ( (*(_DWORD *)(v10 + 84) & 1) != 0 && *(__int128 **)(v10 + 96) == a3 )
    {
      return 0LL;
    }
  }
  v11 = (volatile void *)*((_QWORD *)Source + 2);
  v13 = 0LL;
  v14 = 0LL;
  RtlCopyFromUser(&v13, v11, 0x20uLL);
  *a3 = v13;
  a3[1] = v14;
  return v9;
}
