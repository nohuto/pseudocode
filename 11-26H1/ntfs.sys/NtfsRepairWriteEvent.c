/*
 * XREFs of NtfsRepairWriteEvent
 * Callers:
 *     NtfsRepairWriteEventWithLimit
 * Callees:
 *     __security_check_cookie
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWriteEtwEvent
 */

__int64 __fastcall NtfsRepairWriteEvent(
        unsigned __int16 *a1,
        const EVENT_DESCRIPTOR *a2,
        __int64 a3,
        const WCHAR *a4,
        int a5)
{
  int v6; // edx
  unsigned int v7; // eax
  unsigned int v8; // ebx
  __int16 v10; // [rsp+20h] [rbp-21h] BYREF
  __int16 v11; // [rsp+24h] [rbp-1Dh] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+30h] [rbp-11h] BYREF
  __int64 v13; // [rsp+40h] [rbp-1h]
  int v14; // [rsp+48h] [rbp+7h]
  int v15; // [rsp+4Ch] [rbp+Bh]
  const WCHAR *v16; // [rsp+50h] [rbp+Fh]
  int v17; // [rsp+58h] [rbp+17h]
  int v18; // [rsp+5Ch] [rbp+1Bh]
  __int16 *v19; // [rsp+60h] [rbp+1Fh]
  __int64 v20; // [rsp+68h] [rbp+27h]
  __int64 v21; // [rsp+70h] [rbp+2Fh]
  __int64 v22; // [rsp+78h] [rbp+37h]

  if ( !a4 || (v6 = a5) == 0 )
  {
    a4 = &word_140066E08;
    v6 = 2;
  }
  v14 = *a1;
  v10 = (unsigned __int16)v14 >> 1;
  UserData.Ptr = (ULONGLONG)&v10;
  v13 = *((_QWORD *)a1 + 1);
  v19 = &v11;
  *(_QWORD *)&UserData.Size = 2LL;
  v15 = 0;
  v16 = a4;
  v17 = v6;
  v18 = 0;
  v11 = 152;
  v20 = 2LL;
  v21 = a3;
  v22 = 152LL;
  _InterlockedIncrement((_DWORD *)&xmmword_140098EC0 + 2);
  v7 = NtfsWriteEtwEvent(a2, 5u, &UserData);
  v8 = v7;
  if ( NtfsStatusDebugFlags
    && v7 != 294
    && v7
    && v7 - 298 > 1
    && v7 < 0xFFFFFFED
    && v7 != -1073741608
    && v7 != -1073741802
    && v7 != -1073741807
    && v7 + 2147483643 > 1
    && v7 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v7, 0x2E389Eu);
  }
  return v8;
}
