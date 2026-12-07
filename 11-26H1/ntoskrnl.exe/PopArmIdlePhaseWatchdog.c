/*
 * XREFs of PopArmIdlePhaseWatchdog
 * Callers:
 *     PopProcessSessionDisplayStateChange
 * Callees:
 *     memset_0
 *     PopAcquireRwLockExclusive
 *     PopPdcAreAllPhasesDisengaged
 *     PopReleaseRwLock
 *     PopSnapSystemIdleContext
 *     ZwPowerInformation
 */

char __fastcall PopArmIdlePhaseWatchdog(int a1)
{
  __int64 v1; // rbx
  char result; // al
  __int64 v3; // rsi
  int v4; // edi
  int v5; // eax
  int v6; // edi
  int InputBuffer; // [rsp+30h] [rbp-19h] BYREF
  __int64 v8; // [rsp+38h] [rbp-11h]
  int v9; // [rsp+40h] [rbp-9h]
  int v10; // [rsp+48h] [rbp-1h]
  __int64 v11; // [rsp+50h] [rbp+7h]
  __int64 v12; // [rsp+58h] [rbp+Fh]
  __int64 v13; // [rsp+60h] [rbp+17h]
  __int64 *v14; // [rsp+68h] [rbp+1Fh]
  __int64 (__fastcall *v15)(int, int, int, int, __int64, __int64); // [rsp+78h] [rbp+2Fh]
  int *p_InputBuffer; // [rsp+80h] [rbp+37h]
  int v17; // [rsp+B8h] [rbp+6Fh] BYREF
  void *v18; // [rsp+C0h] [rbp+77h] BYREF

  v1 = a1;
  result = (unsigned __int8)memset_0(&InputBuffer, 0, 0x60uLL);
  v3 = PopPdcIdlePhaseWatchdogContext;
  v18 = 0LL;
  v17 = 0;
  if ( PopPdcIdlePhaseWatchdogContext )
  {
    result = PopPdcAreAllPhasesDisengaged();
    if ( result )
    {
      PopSnapSystemIdleContext(&v18, (unsigned int *)&v17);
      PopAcquireRwLockExclusive((struct _KTHREAD *)&xmmword_140F0D388);
      v4 = v17;
      qword_140F0D398 = v18;
      dword_140F0D3A0 = v17;
      PopReleaseRwLock((signed __int64 *)&xmmword_140F0D388);
      if ( (unsigned int)v1 <= 0x10 && (v5 = 69728, _bittest(&v5, v1)) )
      {
        v6 = PopIdleScanInterval + v4;
      }
      else
      {
        v6 = PopPdcIdlePhaseDefaultWatchdogTimeoutSeconds;
      }
      memset_0(&InputBuffer, 0, 0x60uLL);
      InputBuffer = 21;
      v8 = v3;
      v10 = 160;
      v11 = 2050LL;
      v9 = 1000 * v6;
      v13 = (unsigned int)PopEventProcessorEnabled;
      v14 = &PopPdcIdlePhaseWatchdogContext;
      p_InputBuffer = &InputBuffer;
      v15 = PopIdlePhaseWatchdogCallback;
      v12 = v1;
      return ZwPowerInformation(PowerInformationInternal, &InputBuffer, 0x60u, 0LL, 0);
    }
  }
  return result;
}
