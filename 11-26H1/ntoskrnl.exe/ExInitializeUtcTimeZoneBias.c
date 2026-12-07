/*
 * XREFs of ExInitializeUtcTimeZoneBias
 * Callers:
 *     Phase1InitializationDiscard
 * Callees:
 *     __security_check_cookie
 *     ExpWriteTimeZoneBias
 *     memset_0
 *     PsGetCurrentServerSiloGlobals
 *     RtlCutoverTimeToSystemTime
 *     RtlpQueryTimeZoneInformationWorker
 *     RtlTimeToTimeFields
 */

int __fastcall ExInitializeUtcTimeZoneBias(PLARGE_INTEGER CurrentSystemTime)
{
  int result; // eax
  _DWORD *v3; // rsi
  int v4; // r14d
  int v5; // edi
  BOOLEAN v6; // r9
  BOOLEAN v7; // r9
  LONGLONG v8; // r11
  LONGLONG v9; // r9
  int v10; // ecx
  int v11; // eax
  LONGLONG v12; // r10
  int v13; // r8d
  LARGE_INTEGER v14; // [rsp+20h] [rbp-E0h] BYREF
  LARGE_INTEGER SystemTime; // [rsp+28h] [rbp-D8h] BYREF
  TIME_FIELDS TimeFields; // [rsp+30h] [rbp-D0h] BYREF
  char v17[68]; // [rsp+40h] [rbp-C0h] BYREF
  TIME_FIELDS CutoverTime; // [rsp+84h] [rbp-7Ch] BYREF
  int v19; // [rsp+94h] [rbp-6Ch]
  TIME_FIELDS v20; // [rsp+D8h] [rbp-28h] BYREF
  int v21; // [rsp+E8h] [rbp-18h]

  v14.QuadPart = 0LL;
  SystemTime.QuadPart = 0LL;
  memset_0(v17, 0, 0x1B0uLL);
  if ( !ExpRealTimeIsUniversal )
  {
    return -1073741637;
  }
  v3 = (_DWORD *)*((_QWORD *)PsGetCurrentServerSiloGlobals() + 153);
  result = RtlpQueryTimeZoneInformationWorker(v17, 0x1B0uLL);
  if ( result >= 0 )
  {
    v4 = *(_DWORD *)v17 + v21;
    v5 = *(_DWORD *)v17 + v19;
    RtlTimeToTimeFields(CurrentSystemTime, &TimeFields);
    if ( CutoverTime.Month
      && v20.Month
      && RtlCutoverTimeToSystemTime(&CutoverTime, &SystemTime, CurrentSystemTime, v6)
      && RtlCutoverTimeToSystemTime(&v20, &v14, CurrentSystemTime, v7) )
    {
      v8 = v14.QuadPart + 600000000LL * v5;
      v9 = SystemTime.QuadPart + 600000000LL * v4;
      if ( v8 >= v9 )
      {
        v13 = 1;
        v11 = v5;
        v12 = SystemTime.QuadPart + 600000000LL * v4;
        v5 = v4;
        v9 = v8;
        v10 = 2;
      }
      else
      {
        v10 = 1;
        v11 = v4;
        v12 = v14.QuadPart + 600000000LL * v5;
        v13 = 2;
      }
      if ( CurrentSystemTime->QuadPart < v12 || CurrentSystemTime->QuadPart >= v9 )
      {
        v11 = v5;
        v13 = v10;
      }
      v3[108] = v13;
      v3[109] = v11;
      *((_QWORD *)v3 + 55) = 600000000LL * v11;
      *(_DWORD *)(MmWriteableSharedUserData + 604) = 0;
      ExpWriteTimeZoneBias(v3 + 110);
      return 0;
    }
    else
    {
      return -1073741823;
    }
  }
  return result;
}
