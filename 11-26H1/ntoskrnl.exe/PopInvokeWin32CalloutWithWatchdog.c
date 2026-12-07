/*
 * XREFs of PopInvokeWin32CalloutWithWatchdog
 * Callers:
 *     PopInvokeWin32Callout
 *     PopNotifyConsoleUserPresent
 *     PopPowerAggregatorNotifyCsStateExited
 * Callees:
 *     memset_0
 *     PsInvokeWin32Callout
 *     ZwPowerInformation
 */

__int64 __fastcall PopInvokeWin32CalloutWithWatchdog(int a1, __int128 *a2, int a3, int *a4, __int64 a5)
{
  unsigned int v9; // ebx
  int InputBuffer; // [rsp+30h] [rbp-41h] BYREF
  __int64 v12; // [rsp+38h] [rbp-39h]
  int v13; // [rsp+40h] [rbp-31h]
  int v14; // [rsp+44h] [rbp-2Dh]
  int v15; // [rsp+48h] [rbp-29h]
  struct _KTHREAD *CurrentThread; // [rsp+50h] [rbp-21h]
  void *v17; // [rsp+78h] [rbp+7h]
  int *p_InputBuffer; // [rsp+80h] [rbp+Fh]

  memset_0(&InputBuffer, 0, 0x60uLL);
  if ( a5 )
  {
    InputBuffer = 21;
    v12 = a5;
    v13 = 1000 * PopWin32kCalloutWatchdogTimeoutSeconds;
    if ( a4 )
    {
      v14 = *a4;
    }
    else
    {
      v14 = -1;
    }
    v15 = 417;
    CurrentThread = KeGetCurrentThread();
    p_InputBuffer = &InputBuffer;
    v17 = &PopWin32CalloutWatchdogCallback;
    ZwPowerInformation(PowerInformationInternal, &InputBuffer, 0x60u, 0LL, 0);
  }
  v9 = PsInvokeWin32Callout(a1, a2, a3, (__int64)a4);
  if ( a5 )
  {
    memset_0(&InputBuffer, 0, 0x60uLL);
    InputBuffer = 21;
    v12 = a5;
    ZwPowerInformation(PowerInformationInternal, &InputBuffer, 0x60u, 0LL, 0);
  }
  return v9;
}
