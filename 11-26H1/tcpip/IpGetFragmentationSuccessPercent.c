/*
 * XREFs of IpGetFragmentationSuccessPercent @ 0x140187088
 * Callers:
 *     TcpipHealthTelemetryTimerRoutine @ 0x140159650 (TcpipHealthTelemetryTimerRoutine.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall IpGetFragmentationSuccessPercent(__int16 a1, _QWORD *a2, _QWORD *a3)
{
  ULONG MaximumProcessorCount; // eax
  __int64 v7; // r9
  __int64 v8; // r10
  ULONG v9; // r8d
  ULONG i; // r11d
  __int64 v11; // rcx
  unsigned __int64 v12; // rdx
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // r8
  unsigned __int64 v17; // r8

  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v7 = 0LL;
  v8 = 0LL;
  v9 = 0;
  for ( i = MaximumProcessorCount; v9 < i; v8 += *(_QWORD *)(v14 + v12 + 192) )
  {
    v11 = qword_1402292C8;
    v12 = (unsigned __int64)v9 << 8;
    if ( a1 != 23 )
      v11 = qword_1402228C8;
    v13 = *(_QWORD *)(v11 + v12 + 176);
    v14 = qword_1402292C8;
    v7 += v13;
    if ( a1 != 23 )
      v14 = qword_1402228C8;
    ++v9;
  }
  v15 = v7 - *a2;
  v16 = v8 - *a3;
  *a2 = v7;
  *a3 = v8;
  v17 = v15 + v16;
  if ( v17 )
    return 100 * v15 / v17;
  else
    return 100LL;
}
