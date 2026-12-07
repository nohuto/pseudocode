/*
 * XREFs of xxxClientCopyDDEOut1
 * Callers:
 *     xxxDDETrackGetMessageHook
 * Callees:
 *     ??0LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ??1LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxClientCopyDDEOut2@@YAKPEAUtagINTDDEINFO@@@Z
 *     __security_check_cookie
 *     Feature_2416420155__private_IsEnabledDeviceUsageNoInline
 *     memmove
 *     memset_0
 *     RtlCopyFromUser
 *     SetLastNtError
 */

__int64 __fastcall xxxClientCopyDDEOut1(__int64 a1, __int64 a2)
{
  int v3; // r14d
  int v4; // r15d
  __int64 v5; // rdx
  int v6; // ebx
  __int64 v7; // rsi
  __int64 v8; // rcx
  volatile void *v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdx
  int v14; // [rsp+30h] [rbp-158h] BYREF
  _QWORD Destination[3]; // [rsp+38h] [rbp-150h] BYREF
  volatile void *Source; // [rsp+50h] [rbp-138h] BYREF
  __int64 v17; // [rsp+58h] [rbp-130h]
  __int128 v18; // [rsp+60h] [rbp-128h] BYREF
  __int128 v19; // [rsp+70h] [rbp-118h]
  __int128 v20; // [rsp+80h] [rbp-108h]
  __int128 v21; // [rsp+90h] [rbp-F8h]
  __int64 v22; // [rsp+A0h] [rbp-E8h]
  __int128 v23; // [rsp+B0h] [rbp-D8h] BYREF
  __int128 v24; // [rsp+C0h] [rbp-C8h]
  volatile void *Address[2]; // [rsp+D0h] [rbp-B8h]
  volatile void *v26[2]; // [rsp+E0h] [rbp-A8h]
  __int64 v27; // [rsp+F0h] [rbp-98h]
  _OWORD v28[4]; // [rsp+110h] [rbp-78h] BYREF
  __int64 v29; // [rsp+150h] [rbp-38h]

  v3 = 0;
  v4 = 0;
  if ( (unsigned int)Feature_2416420155__private_IsEnabledDeviceUsageNoInline(a1, a2) )
  {
    v3 = *(_DWORD *)(a1 + 40);
    v4 = *(_DWORD *)(a1 + 64);
  }
  Source = 0LL;
  v14 = 0;
  v28[0] = *(_OWORD *)a1;
  v28[1] = *(_OWORD *)(a1 + 16);
  v28[2] = *(_OWORD *)(a1 + 32);
  v28[3] = *(_OWORD *)(a1 + 48);
  v29 = *(_QWORD *)(a1 + 64);
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)Destination, v5);
  EtwTraceBeginCallback(62LL);
  v6 = KeUserModeCallback(62LL, (__int64)v28, 72LL, (__int64)&Source, (__int64)&v14);
  EtwTraceEndCallback(62LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)Destination);
  if ( v6 >= 0 && v14 == 24 )
  {
    Destination[0] = 0LL;
    RtlCopyFromUser(Destination, Source, 8uLL);
    v7 = Destination[0];
    v17 = Destination[0];
    if ( !Destination[0] )
    {
      return v7;
    }
    v8 = *((_QWORD *)PtiCurrent() + 68);
    if ( !v8 || (*(_DWORD *)(v8 + 84) & 1) == 0 || *(__int128 **)(v8 + 96) != &v18 )
    {
      v9 = (volatile void *)*((_QWORD *)Source + 2);
      memset_0(&v23, 0, 0x48uLL);
      RtlCopyFromUser(&v23, v9, 0x48uLL);
      v18 = v23;
      v19 = v24;
      v20 = *(_OWORD *)Address;
      v21 = *(_OWORD *)v26;
      v22 = v27;
      if ( !(unsigned int)Feature_2416420155__private_IsEnabledDeviceUsageNoInline(v11, v10)
        || *(_DWORD *)(a1 + 40) == v3 && *(_DWORD *)(a1 + 64) == v4 )
      {
        if ( *(_DWORD *)(a1 + 40) )
        {
          ProbeForWrite(Address[0], *(int *)(a1 + 40), 1u);
          memmove((void *)Address[0], (const void *)(a1 + 72), *(int *)(a1 + 40));
        }
        if ( *(_DWORD *)(a1 + 64) )
        {
          ProbeForWrite(v26[1], *(int *)(a1 + 64), 1u);
          memmove((void *)v26[1], (const void *)(a1 + *(int *)(a1 + 40) + 72LL), *(int *)(a1 + 64));
        }
        if ( *((_QWORD *)&v24 + 1) && (unsigned int)xxxClientCopyDDEOut2((struct tagINTDDEINFO *)&v18, v12) )
        {
          if ( (v19 & 0x800) != 0 )
          {
            v7 = *((_QWORD *)&v19 + 1);
          }
          v17 = v7;
        }
        *(_OWORD *)a1 = v18;
        *(_OWORD *)(a1 + 16) = v19;
        *(_OWORD *)(a1 + 32) = v20;
        *(_OWORD *)(a1 + 48) = v21;
        *(_QWORD *)(a1 + 64) = v22;
      }
      else
      {
        v7 = 0LL;
        v17 = 0LL;
      }
      return v7;
    }
  }
  return 0LL;
}
