/*
 * XREFs of NtfsRepairWriteEvent @ 0x1400F19F4
 * Callers:
 *     NtfsRepairWriteEventWithLimit @ 0x1400F1B28 (NtfsRepairWriteEventWithLimit.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     NtfsWriteEtwEvent @ 0x1400F4104 (NtfsWriteEtwEvent.c)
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
  _QWORD v12[3]; // [rsp+30h] [rbp-11h] BYREF
  int v13; // [rsp+48h] [rbp+7h]
  int v14; // [rsp+4Ch] [rbp+Bh]
  const WCHAR *v15; // [rsp+50h] [rbp+Fh]
  int v16; // [rsp+58h] [rbp+17h]
  int v17; // [rsp+5Ch] [rbp+1Bh]
  __int16 *v18; // [rsp+60h] [rbp+1Fh]
  __int64 v19; // [rsp+68h] [rbp+27h]
  __int64 v20; // [rsp+70h] [rbp+2Fh]
  __int64 v21; // [rsp+78h] [rbp+37h]

  if ( !a4 || (v6 = a5) == 0 )
  {
    a4 = &word_140066E08;
    v6 = 2;
  }
  v13 = *a1;
  v10 = (unsigned __int16)v13 >> 1;
  v12[0] = &v10;
  v12[2] = *((_QWORD *)a1 + 1);
  v18 = &v11;
  v12[1] = 2LL;
  v14 = 0;
  v15 = a4;
  v16 = v6;
  v17 = 0;
  v11 = 152;
  v19 = 2LL;
  v20 = a3;
  v21 = 152LL;
  _InterlockedIncrement((_DWORD *)&xmmword_140098EC0 + 2);
  v7 = NtfsWriteEtwEvent(a2, 5u, (PEVENT_DATA_DESCRIPTOR)v12);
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
