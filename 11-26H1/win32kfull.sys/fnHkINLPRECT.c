/*
 * XREFs of fnHkINLPRECT
 * Callers:
 *     xxxHkCallHook
 * Callees:
 *     ??0LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ??1LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     RtlCopyFromUser
 */

__int64 __fastcall fnHkINLPRECT(int a1, __int64 a2, __int128 *a3, __int64 a4, __int64 a5)
{
  int v6; // ebx
  __int64 v7; // rbx
  __int64 v8; // rcx
  volatile void *v9; // rdx
  int v11; // [rsp+30h] [rbp-78h] BYREF
  volatile void *Source; // [rsp+38h] [rbp-70h] BYREF
  __int128 Destination; // [rsp+40h] [rbp-68h] BYREF
  __int64 v14; // [rsp+50h] [rbp-58h]
  _DWORD v15[2]; // [rsp+68h] [rbp-40h] BYREF
  __int64 v16; // [rsp+70h] [rbp-38h]
  __int128 v17; // [rsp+78h] [rbp-30h]
  __int64 v18; // [rsp+88h] [rbp-20h]
  __int64 v19; // [rsp+90h] [rbp-18h]

  Source = 0LL;
  v11 = 0;
  v15[1] = 0;
  v15[0] = a1;
  v16 = a2;
  v17 = *a3;
  v18 = a4;
  v19 = a5;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination, a2);
  EtwTraceBeginCallback(48LL);
  v6 = KeUserModeCallback(48LL, (__int64)v15, 48LL, (__int64)&Source, (__int64)&v11);
  EtwTraceEndCallback(48LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination);
  if ( v6 < 0 )
  {
    return 0LL;
  }
  if ( v11 != 24 )
  {
    return 0LL;
  }
  *(_QWORD *)&Destination = 0LL;
  RtlCopyFromUser(&Destination, Source, 8uLL);
  v7 = Destination;
  v14 = Destination;
  v8 = *((_QWORD *)PtiCurrent() + 68);
  if ( v8 )
  {
    if ( (*(_DWORD *)(v8 + 84) & 1) != 0 && *(__int128 **)(v8 + 96) == a3 )
    {
      return 0LL;
    }
  }
  v9 = (volatile void *)*((_QWORD *)Source + 2);
  Destination = 0LL;
  RtlCopyFromUser(&Destination, v9, 0x10uLL);
  *a3 = Destination;
  return v7;
}
