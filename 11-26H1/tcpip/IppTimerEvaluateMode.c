/*
 * XREFs of IppTimerEvaluateMode @ 0x14001F78C
 * Callers:
 *     IppTimeout @ 0x14001E5E0 (IppTimeout.c)
 * Callees:
 *     McTemplateK0qqqqq_EtwWriteTransfer @ 0x14010F504 (McTemplateK0qqqqq_EtwWriteTransfer.c)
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
  ExGetCurrentProcessorCounts(&v10, &v11, &v12);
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
      return result;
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
  if ( (byte_140236827 & 1) != 0 )
    return McTemplateK0qqqqq_EtwWriteTransfer(
             (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
             (unsigned int)&TCPIP_TIMER_STATE_CHANGE,
             (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
             0,
             v2,
             v9,
             v8,
             IppTimerLastCpuMeasuredTick);
  return result;
}
