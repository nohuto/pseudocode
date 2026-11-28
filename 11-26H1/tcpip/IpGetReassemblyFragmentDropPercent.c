/*
 * XREFs of IpGetReassemblyFragmentDropPercent @ 0x1401871E4
 * Callers:
 *     TcpipHealthTelemetryTimerRoutine @ 0x140159650 (TcpipHealthTelemetryTimerRoutine.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall IpGetReassemblyFragmentDropPercent(__int16 a1, _QWORD *a2, __int64 *a3)
{
  ULONG MaximumProcessorCount; // eax
  __int64 v7; // r10
  __int64 v8; // r9
  ULONG v9; // r8d
  ULONG i; // r11d
  __int64 v11; // rcx
  unsigned __int64 v12; // rdx
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rax
  bool v16; // zf
  unsigned __int64 v17; // rcx

  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v7 = 0LL;
  v8 = 0LL;
  v9 = 0;
  for ( i = MaximumProcessorCount; v9 < i; v8 += *(_QWORD *)(v14 + v12 + 152) )
  {
    v11 = qword_1402292C8;
    v12 = (unsigned __int64)v9 << 8;
    if ( a1 != 23 )
      v11 = qword_1402228C8;
    v13 = *(_QWORD *)(v11 + v12 + 136);
    v14 = qword_1402292C8;
    v7 += v13;
    if ( a1 != 23 )
      v14 = qword_1402228C8;
    ++v9;
  }
  v15 = *a3;
  v17 = v7 - *a2;
  v16 = v7 == *a2;
  *a2 = v7;
  *a3 = v8;
  if ( v16 )
    return 0LL;
  else
    return 100 * (v8 - v15) / v17;
}
