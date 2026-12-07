/*
 * XREFs of GetBootSystemTime
 * Callers:
 *     Phase1InitializationDiscard
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalQueryRealTimeClock
 *     HalSetRealTimeClock
 *     PsGetCurrentServerSiloGlobals
 *     RtlpTimeFieldsToTime
 *     RtlpTimeToTimeFields
 *     RtlULongLongMult
 */

__int64 __fastcall GetBootSystemTime(__int64 *a1, ULONGLONG *a2)
{
  __int64 v2; // rdi
  unsigned __int8 v3; // si
  int v6; // r15d
  __int64 v7; // rax
  unsigned __int64 v8; // r10
  unsigned __int64 v9; // rtt
  unsigned __int64 v10; // r10
  ULONGLONG v11; // rdx
  ULONGLONG v12; // rcx
  int v13; // r14d
  ULONGLONG v14; // rbx
  int v15; // eax
  __int64 v16; // rcx
  __int64 result; // rax
  __int128 v18; // [rsp+20h] [rbp-10h] BYREF
  ULONGLONG pullResult; // [rsp+70h] [rbp+40h] BYREF
  unsigned __int64 v20; // [rsp+78h] [rbp+48h] BYREF

  v2 = a1[329];
  v3 = 0;
  v20 = 0LL;
  pullResult = 0LL;
  v6 = 1;
  v18 = 0LL;
  if ( (a1[332] & 1) == 0 && !ExpRealTimeIsUniversal )
  {
    v2 += *(_QWORD *)(*((_QWORD *)PsGetCurrentServerSiloGlobals() + 153) + 440LL);
  }
  v7 = guard_dispatch_icall_no_overrides((__int64)&v20);
  if ( RtlULongLongMult(v7 - a1[330], 0x989680uLL, &pullResult) >= 0 )
  {
    v11 = pullResult % v20;
    v12 = pullResult / v20;
  }
  else
  {
    v9 = v8;
    v10 = v8 % v20;
    v11 = 10000000 * v10 % v20;
    v12 = 10000000 * (v9 / v20) + 10000000 * v10 / v20;
  }
  v13 = 2;
  v14 = v12 + v2;
  pullResult = v12 + v2;
  if ( (a1[332] & 2) == 0 )
  {
    if ( !ExpRealTimeIsUniversal )
    {
      pullResult = v14 - *(_QWORD *)(*((_QWORD *)PsGetCurrentServerSiloGlobals() + 153) + 440LL);
    }
    RtlpTimeToTimeFields((__int64 *)&pullResult, &v18);
    v3 = HalSetRealTimeClock((__int16 *)&v18);
    v13 = 1;
LABEL_20:
    v6 = 0;
    goto LABEL_21;
  }
  if ( (qword_140F03C38 & 4) == 0 )
  {
    v3 = HalQueryRealTimeClock(&v18);
    if ( v3 )
    {
      v3 = RtlpTimeFieldsToTime((__int16 *)&v18, (__int64 *)&pullResult);
      if ( v3 )
      {
        if ( ExpRealTimeIsUniversal )
        {
          v14 = pullResult;
        }
        else
        {
          v12 = *((_QWORD *)PsGetCurrentServerSiloGlobals() + 153);
          v14 = *(_QWORD *)(v12 + 440) + pullResult;
        }
        v13 = 0;
      }
      else
      {
        v14 = pullResult;
        v13 = 3;
      }
    }
    goto LABEL_20;
  }
  v13 = -1;
LABEL_21:
  *a2 = v14;
  v15 = guard_dispatch_icall_no_overrides(v12, v11);
  KeBootTimeInfo = *a2;
  qword_140FC21C0 = v2;
  v16 = a1[332];
  dword_140FC21D0 = v15;
  result = v3;
  dword_140FC21DC = v3;
  qword_140FC21C8 = v16;
  dword_140FC21D8 = v6;
  dword_140FC21E0 = v13;
  return result;
}
