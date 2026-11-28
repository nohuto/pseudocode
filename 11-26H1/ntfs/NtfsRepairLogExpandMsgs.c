/*
 * XREFs of NtfsRepairLogExpandMsgs @ 0x14028FC7C
 * Callers:
 *     NtfsRepairPrepareEventLogData @ 0x1400F1038 (NtfsRepairPrepareEventLogData.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     NtfsRepairLogGetMsg @ 0x1400F0A9C (NtfsRepairLogGetMsg.c)
 *     NtfsRepairLogAddMsg @ 0x14021B6A0 (NtfsRepairLogAddMsg.c)
 */

__int64 __fastcall NtfsRepairLogExpandMsgs(__int64 a1, unsigned int a2, wchar_t *a3, unsigned __int16 *a4)
{
  wchar_t *v5; // r12
  char v7; // r13
  wchar_t *v9; // rax
  unsigned int v10; // esi
  int Msg; // ebx
  __int64 v12; // [rsp+20h] [rbp-E8h]
  __int64 v13; // [rsp+28h] [rbp-E0h]
  __int64 v14; // [rsp+30h] [rbp-D8h]
  PULONG v15; // [rsp+38h] [rbp-D0h]
  __int64 v16; // [rsp+40h] [rbp-C8h]
  __int64 v17; // [rsp+48h] [rbp-C0h]
  char v18; // [rsp+50h] [rbp-B8h]
  ULONG v19; // [rsp+54h] [rbp-B4h] BYREF
  unsigned int v20; // [rsp+58h] [rbp-B0h]
  wchar_t *v21; // [rsp+60h] [rbp-A8h]
  int v22; // [rsp+68h] [rbp-A0h]
  LARGE_INTEGER SystemTime; // [rsp+70h] [rbp-98h] BYREF
  LARGE_INTEGER LocalTime; // [rsp+78h] [rbp-90h] BYREF
  wchar_t *v25; // [rsp+80h] [rbp-88h]
  unsigned __int16 *v26[5]; // [rsp+88h] [rbp-80h] BYREF
  _TIME_FIELDS TimeFields; // [rsp+B0h] [rbp-58h] BYREF

  v5 = a3;
  v26[1] = (unsigned __int16 *)a1;
  v25 = a3;
  v26[3] = a4;
  v26[0] = 0LL;
  v19 = 0;
  v7 = 0;
  v18 = 1;
  *(_DWORD *)a4 = 0;
  if ( a2 < 0x1800 )
    return 2147483653LL;
  v9 = &a3[(unsigned __int64)(a2 - 4096) >> 1];
  v21 = v9;
  v10 = a2 - 5120;
  while ( 2 )
  {
    v20 = v10;
    while ( 1 )
    {
      do
      {
        Msg = NtfsRepairLogGetMsg(a1, v26, v7, (__int64)a4, v9, v10, v5, &v19);
        v22 = Msg;
        v9 = v21;
      }
      while ( Msg == 279 );
      if ( Msg >= 0 )
        goto LABEL_25;
      if ( Msg != -2147483622 || !v18 )
        break;
      SystemTime.QuadPart = 0LL;
      LocalTime.QuadPart = 0LL;
      TimeFields = 0LL;
      v18 = 0;
      if ( *(_QWORD *)(a1 + 64) || *(_DWORD *)(a1 + 72) )
        NtfsRepairLogAddMsg(
          a1,
          0x61C6u,
          L"!%d",
          (unsigned int)(*(_DWORD *)(a1 + 64) + *(_DWORD *)(a1 + 68) + *(_DWORD *)(a1 + 72)));
      SystemTime.QuadPart = MEMORY[0xFFFFF78000000014];
      ExSystemTimeToLocalTime(&SystemTime, &LocalTime);
      RtlTimeToTimeFields(&LocalTime, &TimeFields);
      LODWORD(v17) = TimeFields.Milliseconds;
      LODWORD(v16) = TimeFields.Second;
      LODWORD(v15) = TimeFields.Minute;
      LODWORD(v14) = TimeFields.Hour;
      LODWORD(v13) = TimeFields.Day;
      LODWORD(v12) = TimeFields.Month;
      NtfsRepairLogAddMsg(
        a1,
        0x61B1u,
        L"!%04d%02d%02d%02d%02d%02d%03d",
        (unsigned int)TimeFields.Year,
        v12,
        v13,
        v14,
        v15,
        v16,
        v17);
LABEL_13:
      v9 = v21;
    }
    if ( Msg == -2147483643 )
    {
      if ( !v7 )
      {
        _InterlockedIncrement((_DWORD *)&xmmword_140098EB0 + 2);
        v10 += 1024;
        v7 = 1;
        continue;
      }
      _InterlockedIncrement((_DWORD *)&xmmword_140098EB0 + 3);
    }
    else if ( Msg != -2147483622 )
    {
      _InterlockedIncrement((volatile signed __int32 *)&xmmword_140098EC0);
    }
    break;
  }
  if ( Msg == -2147483643 && v19 )
  {
LABEL_25:
    v19 -= 2;
    v10 -= v19;
    v20 = v10;
    v5 = (wchar_t *)((char *)v5 + v19);
    v25 = v5;
    *(_DWORD *)a4 += v19;
    goto LABEL_13;
  }
  if ( *(_DWORD *)a4 )
    *(_DWORD *)a4 += 2;
  return (unsigned int)Msg;
}
