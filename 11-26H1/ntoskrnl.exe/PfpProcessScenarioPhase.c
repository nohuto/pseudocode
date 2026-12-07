/*
 * XREFs of PfpProcessScenarioPhase
 * Callers:
 *     PfSetSuperfetchInformation
 *     PfSnSetPrefetcherInformation
 * Callees:
 *     __security_check_cookie
 *     ObfDereferenceObjectWithTag
 *     PfPowerActionNotify
 *     PfpPartitionIterate
 *     PfpPartitionIterateAndCheckCanAnyDoAccessLogging
 *     PfpScenCtxPrefetchWait
 *     PfpScenCtxScenarioSet
 *     PsGetCurrentProcessSessionId
 *     PsGetNextSession
 *     RtlGetActiveConsoleId
 */

__int64 __fastcall PfpProcessScenarioPhase(__int64 a1, char a2)
{
  int v3; // r9d
  unsigned __int64 v4; // r8
  bool v5; // r10
  char v6; // dl
  unsigned __int64 v7; // r8
  int v9; // ecx
  ULONG v10; // ebx
  __int64 v11; // r9
  int v12; // r8d
  int v13; // ecx
  int v14; // edx
  ULONG ActiveConsoleId; // ebx
  int v16; // esi
  __int64 *NextSession; // rax
  __int128 v18; // [rsp+20h] [rbp-20h] BYREF
  int v19; // [rsp+30h] [rbp-10h]

  v19 = 0;
  v18 = 0LL;
  if ( *(_DWORD *)a1 != 4 )
  {
    return 3221225485LL;
  }
  v3 = *(_DWORD *)(a1 + 4);
  if ( (unsigned int)(v3 - 1) > 4 )
  {
    return 3221225595LL;
  }
  v4 = *(unsigned int *)(a1 + 16);
  v5 = (v4 & 1) != 0;
  if ( v3 != 1 && v3 != 2 )
  {
    switch ( v3 )
    {
      case 3:
        v13 = *(_DWORD *)(a1 + 8);
        if ( !v13 )
        {
          ActiveConsoleId = RtlGetActiveConsoleId();
          if ( (unsigned int)PsGetCurrentProcessSessionId() == ActiveConsoleId
            && (unsigned int)PfpPartitionIterateAndCheckCanAnyDoAccessLogging() )
          {
            v16 = 0;
            NextSession = 0LL;
            while ( 1 )
            {
              NextSession = PsGetNextSession(NextSession);
              if ( !NextSession )
              {
                break;
              }
              if ( (unsigned int)++v16 >= 3 )
              {
                ObfDereferenceObjectWithTag(NextSession, 'yQsP');
                v11 = *(_QWORD *)(a1 + 24);
                v12 = 3;
                goto LABEL_31;
              }
            }
          }
          return 0LL;
        }
        if ( v13 != 1 || dword_140E674A0 != 3 )
        {
          return 0LL;
        }
        PfpScenCtxPrefetchWait((ULONG_PTR)&qword_140E67470, 3, 0x1388u);
        HIDWORD(v18) = dword_140E674A4;
        *(_QWORD *)&v18 = 3LL;
        DWORD2(v18) = 0;
        v19 = 0;
        PfpPartitionIterate((__int64)PfpLogScenarioEventCallback, 0, (__int64)&v18);
        v11 = 0LL;
        v14 = 3;
        v12 = 0;
        break;
      case 4:
        v9 = *(_DWORD *)(a1 + 8);
        if ( v9 )
        {
          if ( v9 == 1 )
          {
            v10 = RtlGetActiveConsoleId();
            if ( (unsigned int)PsGetCurrentProcessSessionId() == v10 )
            {
              PfpScenCtxScenarioSet((ULONG_PTR)&qword_140E67470, 4, 0, 0LL);
              HIDWORD(v18) = dword_140E674A4;
              LODWORD(v18) = 5;
              *(_QWORD *)((char *)&v18 + 4) = 0x300000002LL;
              v19 = 1;
              PfpPartitionIterate((__int64)PfpLogScenarioEventCallback, 1, (__int64)&v18);
            }
          }
          return 0LL;
        }
        v11 = 0LL;
        v12 = 4;
LABEL_31:
        v14 = 0;
        break;
      case 5:
        goto LABEL_8;
      default:
        return 3221225485LL;
    }
    PfpScenCtxScenarioSet((ULONG_PTR)&qword_140E67470, v14, v12, v11);
    return 0LL;
  }
LABEL_8:
  if ( !a2 )
  {
    v6 = v5 | 4;
    v7 = v4 >> 1;
    if ( v3 != 5 )
    {
      v6 = v5;
    }
    PfPowerActionNotify(*(_DWORD *)(a1 + 8), v6, v7);
    return 0LL;
  }
  return 3221225506LL;
}
