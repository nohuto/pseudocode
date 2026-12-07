/*
 * XREFs of PopDripsWatchdogUpdateMetrics
 * Callers:
 *     PopDripsWatchdogDiagnosticWorker
 * Callees:
 *     PopAccumulateNonActivatedCpuTime
 *     PopBatteryCapacityToRate
 *     PopDeepSleepEnabled
 *     PpmConvertTimeTo
 */

__int64 __fastcall PopDripsWatchdogUpdateMetrics(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _DWORD *a4,
        _QWORD *a5,
        _DWORD *a6)
{
  int v7; // esi
  unsigned int v8; // r10d
  __int64 v9; // rdi
  __int64 v10; // r8
  int v11; // r11d
  __int64 v12; // rcx
  unsigned __int64 v13; // rdx
  _QWORD *v14; // rax
  unsigned __int64 v15; // r9
  bool v16; // zf
  unsigned int v17; // ecx
  int v18; // r9d
  unsigned int v19; // eax
  unsigned int v20; // ecx
  __int64 result; // rax
  unsigned __int64 v22; // [rsp+30h] [rbp+8h] BYREF

  v7 = *(_DWORD *)(a3 + 28);
  v8 = dword_140F11464;
  v9 = *(_QWORD *)(a3 + 8);
  v10 = *(unsigned int *)(a3 + 24);
  *(_BYTE *)(a1 + 600) = word_140E27398 & 1;
  v11 = v7 - *(_DWORD *)(a1 + 644);
  v12 = v9 - *(_QWORD *)(a1 + 624);
  v13 = a2 - *(_QWORD *)(a1 + 568);
  v14 = a5;
  *a4 = v11;
  v22 = 0LL;
  *v14 = v12;
  LODWORD(v12) = v10 - *(_DWORD *)(a1 + 640);
  *a6 = v12;
  v15 = v13 / 0x2710;
  *(_DWORD *)(a1 + 584) = v13 / 0x2710;
  if ( (_DWORD)v12 )
  {
    *(_DWORD *)(a1 + 576) = 0;
    *(_DWORD *)(a1 + 596) = 0;
    *(_DWORD *)(a1 + 640) = v10;
    *(_QWORD *)(a1 + 624) = v9;
    *(_DWORD *)(a1 + 604) = v8;
  }
  else
  {
    v16 = (_DWORD)v15 + *(_DWORD *)(a1 + 576) == 0;
    *(_DWORD *)(a1 + 576) += v15;
    if ( !v16 && (dword_140F11490 & 0x40000000) == 0 )
    {
      v17 = *(_DWORD *)(a1 + 604);
      if ( v8 < v17 )
      {
        *(_DWORD *)(a1 + 596) = PopBatteryCapacityToRate(v17 - v8, 1000LL * *(unsigned int *)(a1 + 576), v10);
      }
    }
  }
  if ( v11 || !PopDeepSleepEnabled() )
  {
    *(_DWORD *)(a1 + 580) = 0;
    *(_DWORD *)(a1 + 644) = v7;
  }
  else
  {
    *(_DWORD *)(a1 + 580) += v18;
  }
  PopAccumulateNonActivatedCpuTime(0, (_QWORD *)(a1 + 608), &v22);
  v19 = PpmConvertTimeTo(v22, 0x3E8uLL);
  v20 = *(_DWORD *)(a1 + 584);
  *(_DWORD *)(a1 + 588) = v19;
  if ( v19 <= v20 )
  {
    result = 100 * v19 / v20;
  }
  else
  {
    result = 100LL;
  }
  *(_DWORD *)(a1 + 592) = result;
  return result;
}
