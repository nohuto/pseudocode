/*
 * XREFs of TppUpdateSubQueueTimer
 * Callers:
 *     TppCancelTimer
 *     TppSetTimer
 *     TppSingleTimerExpiration
 *     TppWaitCompletion
 *     TpSetTimerEx
 * Callees:
 *     __security_check_cookie
 *     NtTraceEvent
 *     RtlGetCurrentServiceSessionId
 *     TppETWTimerCancelNtTimer
 *     ZwCancelTimer2
 *     ZwSetTimer2
 */

void __fastcall TppUpdateSubQueueTimer(__int64 a1, char a2)
{
  __int64 v3; // rcx
  LARGE_INTEGER v5; // r8
  __int64 v6; // rdx
  LARGE_INTEGER v7; // rcx
  signed __int64 v8; // r8
  unsigned __int8 *v9; // rcx
  _DWORD *SharedData; // r9
  _BYTE *v11; // r9
  _DWORD *v12; // rdx
  _BYTE *v13; // rcx
  LARGE_INTEGER DueTime; // [rsp+20h] [rbp-68h] BYREF
  _DWORD Fields[2]; // [rsp+28h] [rbp-60h] BYREF
  __int128 v16; // [rsp+30h] [rbp-58h]
  __int64 v17; // [rsp+40h] [rbp-48h]
  LARGE_INTEGER v18; // [rsp+48h] [rbp-40h]
  __int64 v19; // [rsp+50h] [rbp-38h]
  int v20; // [rsp+58h] [rbp-30h]
  _T2_SET_PARAMETERS_V0 Parameters; // [rsp+60h] [rbp-28h] BYREF

  v3 = *(_QWORD *)(a1 + 16);
  DueTime.QuadPart = 0LL;
  *(_QWORD *)&Parameters.Version = 0LL;
  Parameters.NoWakeTolerance = 0LL;
  if ( v3 )
  {
    v5 = *(LARGE_INTEGER *)(*(_QWORD *)(a1 + 8) + 32LL);
    v6 = (*(_QWORD *)(v3 + 32) - v5.QuadPart) / 10000;
    if ( *(_QWORD *)a1 != v5.QuadPart || *(_DWORD *)(a1 + 112) != (_DWORD)v6 )
    {
      *(LARGE_INTEGER *)a1 = v5;
      Parameters.NoWakeTolerance = 10000LL * (unsigned int)v6;
      *(_DWORD *)(a1 + 112) = v6;
      if ( !a2 )
      {
        v7 = v5;
        v8 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - RtlpFreezeTimeBias - SharedUserData.InterruptTimeBias;
        if ( v8 > v7.QuadPart )
        {
          v5.QuadPart = 0LL;
        }
        else
        {
          v5.QuadPart = v8 - v7.QuadPart;
        }
      }
      DueTime = v5;
      v9 = (_BYTE *)(&SharedUserData + 902);
      SharedData = NtCurrentPeb()->SharedData;
      if ( SharedData && *SharedData )
      {
        v11 = (char *)NtCurrentPeb()->SharedData + 556;
      }
      else
      {
        v11 = (_BYTE *)(&SharedUserData + 902);
      }
      if ( *v11 )
      {
        Fields[0] = 0;
        v16 = 0LL;
        Fields[1] = 472645632;
        v17 = 0LL;
        v19 = a1;
        v18 = v5;
        v20 = v6;
        v12 = NtCurrentPeb()->SharedData;
        if ( v12 )
        {
          if ( *v12 )
          {
            v9 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 556;
          }
        }
        NtTraceEvent((HANDLE)*v9, 0x402u, 0x14u, Fields);
      }
      ZwSetTimer2(*(HANDLE *)(a1 + 24), &DueTime, 0LL, &Parameters);
    }
  }
  else if ( *(_QWORD *)a1 )
  {
    *(_QWORD *)a1 = 0LL;
    if ( RtlGetCurrentServiceSessionId() )
    {
      v13 = (char *)NtCurrentPeb()->SharedData + 556;
    }
    else
    {
      v13 = (_BYTE *)(&SharedUserData + 902);
    }
    if ( *v13 )
    {
      TppETWTimerCancelNtTimer(a1);
    }
    ZwCancelTimer2(*(HANDLE *)(a1 + 24), 0LL);
  }
}
