/*
 * XREFs of RtlGetSystemTimeAndBias
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

KSYSTEM_TIME *RtlGetSystemTimeAndBias(
        KSYSTEM_TIME *__return_ptr retstr,
        KSYSTEM_TIME *TimeZoneBias,
        PLARGE_INTEGER TimeZoneBiasEffectiveStart,
        PLARGE_INTEGER TimeZoneBiasEffectiveEnd)
{
  _DWORD *SharedData; // r9
  LARGE_INTEGER *v6; // rdx
  int *p_HighPart; // r15
  LARGE_INTEGER *v8; // r10
  LARGE_INTEGER *v9; // r13
  int *v10; // rsi
  LARGE_INTEGER *v11; // r14
  int v12; // ebp
  unsigned int High1Time; // eax
  unsigned int i; // edx
  LARGE_INTEGER *v16; // r9
  __int64 v17; // [rsp+38h] [rbp+8h]
  LARGE_INTEGER *v18; // [rsp+40h] [rbp+10h]

  SharedData = NtCurrentPeb()->SharedData;
  if ( SharedData && *SharedData )
  {
    v16 = (LARGE_INTEGER *)NtCurrentPeb()->SharedData;
    p_HighPart = &v16[73].HighPart;
    v8 = v16 + 74;
    v9 = v16 + 76;
    v6 = v16 + 77;
    v10 = &v16[74].HighPart;
    v11 = v16 + 75;
  }
  else
  {
    v6 = (LARGE_INTEGER *)(&SharedUserData + 976);
    p_HighPart = (_DWORD *)(&SharedUserData + 604);
    v8 = (LARGE_INTEGER *)(&SharedUserData + 32);
    v9 = (LARGE_INTEGER *)(&SharedUserData + 968);
    v10 = (_DWORD *)(&SharedUserData + 36);
    v11 = (LARGE_INTEGER *)(&SharedUserData + 40);
  }
  v18 = v6;
  while ( 1 )
  {
    v12 = *p_HighPart;
    if ( (*p_HighPart & 1) != 0 )
    {
      goto LABEL_16;
    }
    LODWORD(v17) = v8->LowPart;
    for ( HIDWORD(v17) = *v10; *v10 != v11->LowPart; HIDWORD(v17) = *v10 )
    {
      _mm_pause();
      LODWORD(v17) = v8->LowPart;
    }
    *(_QWORD *)&retstr->LowPart = v17;
    if ( TimeZoneBias )
    {
      *(LARGE_INTEGER *)&TimeZoneBias->LowPart = *v9;
    }
    if ( TimeZoneBiasEffectiveStart )
    {
      *TimeZoneBiasEffectiveStart = *v6;
    }
    High1Time = SharedUserData.SystemTime.High1Time;
    for ( i = SharedUserData.SystemTime.LowPart;
          SharedUserData.SystemTime.High1Time != SharedUserData.SystemTime.High2Time;
          i = SharedUserData.SystemTime.LowPart )
    {
      _mm_pause();
      High1Time = SharedUserData.SystemTime.High1Time;
    }
    if ( v12 == *p_HighPart )
    {
      return (KSYSTEM_TIME *)(((unsigned __int64)High1Time << 32) | i);
    }
    v6 = v18;
LABEL_16:
    _mm_pause();
  }
}
