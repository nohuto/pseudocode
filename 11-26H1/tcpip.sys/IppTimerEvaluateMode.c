/*
 * XREFs of IppTimerEvaluateMode
 * Callers:
 *     IppTimeout
 * Callees:
 *     McTemplateK0qqqqq_EtwWriteTransfer
 */

char __fastcall IppTimerEvaluateMode(int a1)
{
  char v2; // r10
  _DWORD *v3; // r9
  __int64 v4; // r8
  unsigned int v5; // ecx
  unsigned int v6; // eax
  char result; // al
  unsigned int v8; // ecx
  char v9; // dl
  int v10; // [rsp+58h] [rbp+18h] BYREF
  int v11; // [rsp+60h] [rbp+20h] BYREF
  unsigned int v12; // [rsp+68h] [rbp+28h] BYREF

  v10 = 0;
  v11 = 0;
  v12 = 0;
  ExGetCurrentProcessorCounts((__int64)&v10, (__int64)&v11, (__int64)&v12);
  v2 = v12;
  v3 = IppPerProcessorCounts;
  v4 = 3LL * v12;
  v5 = v11 - *((_DWORD *)IppPerProcessorCounts + 3 * v12 + 2);
  if ( v11 != *((_DWORD *)IppPerProcessorCounts + 3 * v12 + 2) )
  {
    v6 = 100 * (v10 - *((_DWORD *)IppPerProcessorCounts + 3 * v12 + 1));
    IppTimerLastCpuMeasuredTick = a1;
    *((_DWORD *)IppPerProcessorCounts + 3 * v12) = (*((_DWORD *)IppPerProcessorCounts + 3 * v12) - v6 / v5 + 100) >> 1;
    v3[v4 + 1] = v10;
    v3[v4 + 2] = v11;
    v2 = v12;
  }
  result = IppTimerAperiodicMode;
  v8 = v3[v4];
  if ( IppTimerAperiodicMode )
  {
    if ( v8 < 0x5A )
    {
      return result;
    }
  }
  else if ( v8 > 0x46 )
  {
    return result;
  }
  if ( IppTimerAperiodicMode )
  {
    result = 0;
    v9 = 0;
  }
  else
  {
    result = 1;
    v9 = 1;
  }
  IppTimerAperiodicMode = result;
  if ( (unk_140236827 & 1) != 0 )
  {
    return McTemplateK0qqqqq_EtwWriteTransfer(
             MICROSOFT_TCPIP_PROVIDER_Context,
             &TCPIP_TIMER_STATE_CHANGE,
             &MICROSOFT_TCPIP_PROVIDER,
             0,
             v2,
             v9,
             v8,
             IppTimerLastCpuMeasuredTick);
  }
  return result;
}
