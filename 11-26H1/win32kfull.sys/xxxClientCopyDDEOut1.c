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

__int64 __fastcall xxxClientCopyDDEOut1(__int64 a1)
{
  int v2; // r14d
  int v3; // r15d
  int v4; // ebx
  __int64 v5; // rsi
  __int64 v6; // rcx
  volatile void *v7; // rbx
  int v9; // [rsp+30h] [rbp-158h] BYREF
  _QWORD Destination[3]; // [rsp+38h] [rbp-150h] BYREF
  volatile void *Source; // [rsp+50h] [rbp-138h] BYREF
  __int64 v12; // [rsp+58h] [rbp-130h]
  __int128 v13; // [rsp+60h] [rbp-128h] BYREF
  __int128 v14; // [rsp+70h] [rbp-118h]
  __int128 v15; // [rsp+80h] [rbp-108h]
  __int128 v16; // [rsp+90h] [rbp-F8h]
  __int64 v17; // [rsp+A0h] [rbp-E8h]
  __int128 v18; // [rsp+B0h] [rbp-D8h] BYREF
  __int128 v19; // [rsp+C0h] [rbp-C8h]
  volatile void *Address[2]; // [rsp+D0h] [rbp-B8h]
  volatile void *v21[2]; // [rsp+E0h] [rbp-A8h]
  __int64 v22; // [rsp+F0h] [rbp-98h]
  _OWORD v23[4]; // [rsp+110h] [rbp-78h] BYREF
  __int64 v24; // [rsp+150h] [rbp-38h]

  v2 = 0;
  v3 = 0;
  if ( (unsigned int)Feature_2416420155__private_IsEnabledDeviceUsageNoInline() )
  {
    v2 = *(_DWORD *)(a1 + 40);
    v3 = *(_DWORD *)(a1 + 64);
  }
  Source = 0LL;
  v9 = 0;
  v23[0] = *(_OWORD *)a1;
  v23[1] = *(_OWORD *)(a1 + 16);
  v23[2] = *(_OWORD *)(a1 + 32);
  v23[3] = *(_OWORD *)(a1 + 48);
  v24 = *(_QWORD *)(a1 + 64);
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)Destination);
  EtwTraceBeginCallback(62LL);
  v4 = KeUserModeCallback(62LL, (__int64)v23, 72LL, (__int64)&Source, (__int64)&v9);
  EtwTraceEndCallback(62LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)Destination);
  if ( v4 >= 0 && v9 == 24 )
  {
    Destination[0] = 0LL;
    RtlCopyFromUser(Destination, Source, 8uLL);
    v5 = Destination[0];
    v12 = Destination[0];
    if ( !Destination[0] )
    {
      return v5;
    }
    v6 = *((_QWORD *)PtiCurrent() + 68);
    if ( !v6 || (*(_DWORD *)(v6 + 84) & 1) == 0 || *(__int128 **)(v6 + 96) != &v13 )
    {
      v7 = (volatile void *)*((_QWORD *)Source + 2);
      memset_0(&v18, 0, 0x48uLL);
      RtlCopyFromUser(&v18, v7, 0x48uLL);
      v13 = v18;
      v14 = v19;
      v15 = *(_OWORD *)Address;
      v16 = *(_OWORD *)v21;
      v17 = v22;
      if ( !(unsigned int)Feature_2416420155__private_IsEnabledDeviceUsageNoInline()
        || *(_DWORD *)(a1 + 40) == v2 && *(_DWORD *)(a1 + 64) == v3 )
      {
        if ( *(_DWORD *)(a1 + 40) )
        {
          ProbeForWrite(Address[0], *(int *)(a1 + 40), 1u);
          memmove((void *)Address[0], (const void *)(a1 + 72), *(int *)(a1 + 40));
        }
        if ( *(_DWORD *)(a1 + 64) )
        {
          ProbeForWrite(v21[1], *(int *)(a1 + 64), 1u);
          memmove((void *)v21[1], (const void *)(a1 + *(int *)(a1 + 40) + 72LL), *(int *)(a1 + 64));
        }
        if ( *((_QWORD *)&v19 + 1) && (unsigned int)xxxClientCopyDDEOut2((struct tagINTDDEINFO *)&v13) )
        {
          if ( (v14 & 0x800) != 0 )
          {
            v5 = *((_QWORD *)&v14 + 1);
          }
          v12 = v5;
        }
        *(_OWORD *)a1 = v13;
        *(_OWORD *)(a1 + 16) = v14;
        *(_OWORD *)(a1 + 32) = v15;
        *(_OWORD *)(a1 + 48) = v16;
        *(_QWORD *)(a1 + 64) = v17;
      }
      else
      {
        v5 = 0LL;
        v12 = 0LL;
      }
      return v5;
    }
  }
  return 0LL;
}
