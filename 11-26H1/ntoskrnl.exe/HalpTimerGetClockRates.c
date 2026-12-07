/*
 * XREFs of HalpTimerGetClockRates
 * Callers:
 *     HalpTimerFindIdealWatchdog
 *     HalpTimerGetClockConfiguration
 *     HalpTimerInitializeSystemWatchdog
 *     HalpTimerWatchdogTriggerSystemReset
 * Callees:
 *     Feature_Servicing_HalTimerFullRange__private_IsEnabledDeviceUsageNoInline
 *     RtlULongLongMult
 */

unsigned __int64 __fastcall HalpTimerGetClockRates(__int64 a1, unsigned __int64 *a2, _DWORD *a3)
{
  unsigned __int64 v3; // rbx
  int IsEnabledDeviceUsageNoInline; // eax
  unsigned int v8; // ecx
  ULONGLONG v9; // r9
  unsigned __int64 v10; // r9
  ULONGLONG v11; // r10
  unsigned __int64 result; // rax
  unsigned __int64 v13; // r9
  unsigned __int64 v14; // r8
  unsigned __int64 v15; // rax
  ULONGLONG pullResult; // [rsp+50h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a1 + 192);
  IsEnabledDeviceUsageNoInline = Feature_Servicing_HalTimerFullRange__private_IsEnabledDeviceUsageNoInline();
  v8 = *(_DWORD *)(a1 + 220);
  if ( !IsEnabledDeviceUsageNoInline )
  {
    if ( v8 <= 0x28 )
    {
      v15 = 10000000 * (1LL << v8) - 10000000;
    }
    else
    {
      v15 = 0x9896800000000000uLL;
    }
    v14 = v15 / v3;
    if ( (*(_DWORD *)(a1 + 224) & 0x80u) == 0 )
    {
      result = 0x989680 / v3;
      LODWORD(v11) = 0x989680 / v3;
      goto LABEL_20;
    }
    result = (unsigned int)v14;
    LODWORD(v11) = v14;
    goto LABEL_18;
  }
  pullResult = 0LL;
  if ( v8 < 0x40 )
  {
    v9 = (1LL << v8) - 1;
  }
  else
  {
    v9 = -1LL;
  }
  if ( (*(_DWORD *)(a1 + 224) & 0x80u) != 0 )
  {
    if ( RtlULongLongMult(v9, 0x989680uLL, &pullResult) < 0 )
    {
      LODWORD(v11) = 10000000 * (v10 % v3) / v3 + 10000000 * (v10 / v3);
    }
    else
    {
      v11 = pullResult / v3;
    }
    result = (unsigned int)v11;
LABEL_18:
    v14 = result * *(unsigned int *)(a1 + 216);
    goto LABEL_20;
  }
  if ( RtlULongLongMult(v9, 0x989680uLL, &pullResult) < 0 )
  {
    result = v13 / v3;
    v14 = 10000000 * (v13 / v3) + 10000000 * (v13 % v3) / v3;
  }
  else
  {
    result = pullResult / v3;
    v14 = pullResult / v3;
  }
LABEL_20:
  *a2 = v14;
  *a3 = v11;
  return result;
}
