/*
 * XREFs of HalpSetTimer
 * Callers:
 *     HalpSetTimerAnyMode
 *     HalpTimerClockArm
 *     HalpTimerInitializeClock
 *     HalpTimerRestartProfileInterrupt
 *     HalpTimerSetTimerBackedProfileInterval
 *     HalpTimerStartProfileInterrupt
 *     HalpTimerTestHypervisorTimer
 *     HalpTimerWatchdogResetCountdown
 *     HalpTimerWatchdogStart
 *     HalpTimerWatchdogTriggerSystemReset
 *     HalpWatchdogDelayExpiration
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     Feature_Servicing_HalTimerFullRange__private_IsEnabledDeviceUsageNoInline
 *     HalpTimerGetInternalData
 *     HalpTimerScaleCounter
 */

__int64 __fastcall HalpSetTimer(__int64 a1, unsigned int a2, unsigned __int64 a3, char a4, unsigned __int64 *a5)
{
  unsigned int v8; // edi
  unsigned __int64 v9; // rsi
  unsigned int v10; // ecx
  int IsEnabledDeviceUsageNoInline; // eax
  unsigned __int64 v12; // r9
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // r11
  unsigned __int64 v16; // rax
  unsigned int v17; // ecx
  unsigned __int64 v18; // rax
  __int64 InternalData; // rax
  __int64 v20; // r11
  int v21; // eax

  v8 = a2;
  v9 = 0LL;
  switch ( a2 )
  {
    case 1u:
      if ( (*(_DWORD *)(a1 + 224) & 0x10) == 0 )
      {
        HalpTimerLastProblem = 17;
        *(_QWORD *)(a1 + 264) = "minkernel\\hals\\lib\\timers\\common\\timersup.c";
        v10 = -1073741637;
        *(_QWORD *)(a1 + 252) = 17LL;
        *(_DWORD *)(a1 + 272) = 721;
        goto LABEL_34;
      }
      break;
    case 2u:
      if ( (*(_DWORD *)(a1 + 224) & 0x50) == 0 )
      {
        HalpTimerLastProblem = 17;
        *(_QWORD *)(a1 + 264) = "minkernel\\hals\\lib\\timers\\common\\timersup.c";
        v10 = -1073741637;
        *(_QWORD *)(a1 + 252) = 17LL;
        *(_DWORD *)(a1 + 272) = 712;
        goto LABEL_34;
      }
      break;
    case 3u:
      if ( (*(_DWORD *)(a1 + 224) & 0x20) == 0 )
      {
        HalpTimerLastProblem = 17;
        *(_QWORD *)(a1 + 264) = "minkernel\\hals\\lib\\timers\\common\\timersup.c";
        v10 = -1073741637;
        *(_QWORD *)(a1 + 252) = 17LL;
        *(_DWORD *)(a1 + 272) = 700;
        goto LABEL_34;
      }
      break;
    default:
LABEL_4:
      v10 = -1073741811;
      goto LABEL_34;
  }
  IsEnabledDeviceUsageNoInline = Feature_Servicing_HalTimerFullRange__private_IsEnabledDeviceUsageNoInline();
  v12 = *(_QWORD *)(a1 + 192);
  if ( !IsEnabledDeviceUsageNoInline )
  {
    v13 = v12 * a3;
    v14 = v12 * a3;
    if ( !is_mul_ok(v12, a3) )
    {
      goto LABEL_33;
    }
LABEL_17:
    if ( v8 == 3 )
    {
      v16 = v13 + 9999999;
      if ( v16 < v14 )
      {
        goto LABEL_33;
      }
      v14 = v16;
    }
    v15 = v14 / 0x989680;
    goto LABEL_21;
  }
  v13 = v12 * a3;
  v14 = v12 * a3;
  if ( is_mul_ok(v12, a3) )
  {
    goto LABEL_17;
  }
  if ( !is_mul_ok(v12, a3 / 0x989680) )
  {
LABEL_33:
    v10 = -1073741675;
    goto LABEL_34;
  }
  v15 = v12 * (a3 % 0x989680) / 0x989680 + v12 * (a3 / 0x989680);
  if ( v8 == 3 )
  {
    ++v15;
  }
LABEL_21:
  v17 = *(_DWORD *)(a1 + 220);
  if ( v17 < 0x40 && v15 >= 1LL << v17 )
  {
    goto LABEL_4;
  }
  if ( is_mul_ok(v15, 0x2540BE400uLL) )
  {
    v18 = v15 * (unsigned __int128)0x2540BE400uLL / v12;
  }
  else
  {
    v18 = HalpTimerScaleCounter(v15, *(_QWORD *)(a1 + 192), 10000000000LL);
  }
  *(_QWORD *)(a1 + 16) = v15;
  *(_DWORD *)(a1 + 52) = 1;
  v9 = v18 / 0x3E8;
  if ( v8 == 2 && (*(_BYTE *)(a1 + 224) & 0x40) == 0 )
  {
    v8 = 1;
  }
  if ( a4 )
  {
    InternalData = HalpTimerGetInternalData(a1);
    v21 = guard_dispatch_icall_no_overrides(InternalData, v8, v20);
    v10 = v21;
    if ( v21 < 0 )
    {
      *(_DWORD *)(a1 + 256) = v21;
      *(_QWORD *)(a1 + 264) = "minkernel\\hals\\lib\\timers\\common\\timersup.c";
      HalpTimerLastProblem = 18;
      *(_DWORD *)(a1 + 252) = 18;
      *(_DWORD *)(a1 + 272) = 875;
    }
  }
  else
  {
    v10 = 0;
  }
LABEL_34:
  *a5 = v9;
  return v10;
}
