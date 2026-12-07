/*
 * XREFs of PopFxLogSocSubsystemBlockingTimes
 * Callers:
 *     PopCaptureSleepStudyStatistics
 * Callees:
 *     __security_check_cookie
 *     PopDiagTraceSleepStudyBlocker
 *     PopFxLookupSocSubsystemsByPlatformIdleState
 *     PopPluginQuerySocSubsystemBlockingTime
 */

__int64 __fastcall PopFxLogSocSubsystemBlockingTimes(__int64 a1, int a2)
{
  __int64 v3; // rcx
  __int64 v4; // rbx
  unsigned int i; // esi
  __int64 result; // rax
  __int64 v7; // rdi
  int v8; // ecx
  char v9; // [rsp+20h] [rbp-E0h] BYREF
  int v10; // [rsp+24h] [rbp-DCh] BYREF
  __int64 v11; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v12; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v13; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v14; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v15; // [rsp+50h] [rbp-B0h]
  __int64 v16; // [rsp+60h] [rbp-A0h]
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+70h] [rbp-90h] BYREF
  __int64 v18; // [rsp+80h] [rbp-80h]
  __int64 v19; // [rsp+88h] [rbp-78h]
  int *v20; // [rsp+90h] [rbp-70h]
  __int64 v21; // [rsp+98h] [rbp-68h]
  __int64 v22; // [rsp+A0h] [rbp-60h]
  int v23; // [rsp+A8h] [rbp-58h]
  int v24; // [rsp+ACh] [rbp-54h]
  __int64 v25; // [rsp+B0h] [rbp-50h]
  __int64 v26; // [rsp+B8h] [rbp-48h]
  __int64 *v27; // [rsp+C0h] [rbp-40h]
  __int64 v28; // [rsp+C8h] [rbp-38h]
  __int64 *v29; // [rsp+D0h] [rbp-30h]
  __int64 v30; // [rsp+D8h] [rbp-28h]
  __int64 *v31; // [rsp+E0h] [rbp-20h]
  __int64 v32; // [rsp+E8h] [rbp-18h]

  v12 = PopWnfCsEnterScenarioId;
  v13 = 0LL;
  LODWORD(v16) = 0;
  v11 = 0LL;
  v9 = 0;
  v10 = 0;
  v14 = 0LL;
  v15 = 0LL;
  v4 = PopFxLookupSocSubsystemsByPlatformIdleState(a2);
  if ( !v4 )
  {
    return 3221225712LL;
  }
  for ( i = 0; ; ++i )
  {
    result = 0LL;
    if ( i >= *(_DWORD *)(v4 + 20) )
    {
      break;
    }
    v7 = 344LL * i;
    v14 = 0LL;
    v15 = 0LL;
    LODWORD(v14) = a2;
    v16 = 0LL;
    *((_QWORD *)&v14 + 1) = *(_QWORD *)(v7 + v4 + 64);
    v15 = (unsigned __int64)(v7 + v4 + 40);
    if ( !PopPluginQuerySocSubsystemBlockingTime(v3, *(_DWORD *)(v7 + v4 + 60), (__int64)&v14) )
    {
      return 3221225701LL;
    }
    v11 = *((_QWORD *)&v15 + 1);
    v9 = v12;
    UserData.Ptr = (ULONGLONG)&v9;
    *(_QWORD *)&UserData.Size = 1LL;
    v18 = v7 + v4 + 88;
    v19 = 16LL;
    v10 = *(unsigned __int16 *)(v7 + v4 + 40) >> 1;
    v20 = &v10;
    v21 = 4LL;
    v8 = *(unsigned __int16 *)(v7 + v4 + 40);
    v22 = *(_QWORD *)(v7 + v4 + 48);
    v23 = v8;
    v25 = v7 + v4 + 72;
    v24 = 0;
    v27 = &v11;
    v29 = &v12;
    v31 = &v13;
    v26 = 16LL;
    v28 = 8LL;
    v30 = 8LL;
    v13 = 0LL;
    v32 = 8LL;
    PopDiagTraceSleepStudyBlocker(&UserData);
  }
  return result;
}
