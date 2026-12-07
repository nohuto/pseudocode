/*
 * XREFs of PopDripsWatchdogInvokeDeviceCallbacks
 * Callers:
 *     PopDripsWatchdogCallbackHandler
 * Callees:
 *     PopFxInvokeDripsWatchdogCallback
 */

void __fastcall PopDripsWatchdogInvokeDeviceCallbacks(__int64 a1, unsigned int a2)
{
  __int64 i; // rdi
  __int64 v5; // rdi
  __int64 k; // rbx
  __int64 v7; // rbp
  __int64 j; // rbx

  for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 944); i = (unsigned int)(i + 1) )
  {
    v7 = *(_QWORD *)(*(_QWORD *)(a1 + 936) + 8 * i);
    for ( j = v7; j; j = *(_QWORD *)(j + 16) )
    {
      if ( *(_QWORD *)(j + 80) )
      {
        PopFxInvokeDripsWatchdogCallback(j, v7, a2);
      }
    }
  }
  v5 = *(_QWORD *)(a1 + 48);
  for ( k = v5; k; k = *(_QWORD *)(k + 16) )
  {
    if ( *(_QWORD *)(k + 80) )
    {
      PopFxInvokeDripsWatchdogCallback(k, v5, a2);
    }
  }
}
