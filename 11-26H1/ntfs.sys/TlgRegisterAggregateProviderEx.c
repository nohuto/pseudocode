/*
 * XREFs of TlgRegisterAggregateProviderEx
 * Callers:
 *     EfsInitialization
 *     EfsRpcInit
 *     TlgRegisterAggregateProvider
 * Callees:
 *     ComputeFlushPeriod
 *     CreateTlgAggregateSession
 *     DestroyAggregateSession
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 */

__int64 __fastcall TlgRegisterAggregateProviderEx(char *CallbackContext, __int64 a2)
{
  _QWORD *TlgAggregateSession; // rax
  unsigned int v5; // edx
  _QWORD *v6; // rbx
  int v8; // esi
  __int64 *i; // rax
  __int64 v10; // rcx

  TlgAggregateSession = CreateTlgAggregateSession(0, 1);
  v6 = TlgAggregateSession;
  if ( !TlgAggregateSession )
  {
    return TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(CallbackContext, a2, 0LL);
  }
  TlgAggregateSession[41] = a2;
  TlgAggregateSession[42] = 0LL;
  TlgAggregateSession[43] = CallbackContext;
  *((_BYTE *)TlgAggregateSession + 373) = 0;
  *((_DWORD *)TlgAggregateSession + 92) = ComputeFlushPeriod((unsigned __int64)TlgAggregateSession, v5);
  v8 = TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(
         CallbackContext,
         (__int64)TlgAggregateInternalRegisteredProviderEtwCallback,
         (__int64)v6);
  if ( v8 < 0 )
  {
    *((_QWORD *)CallbackContext + 5) = 0LL;
    DestroyAggregateSession(v6);
    return (unsigned int)v8;
  }
  else
  {
    ExAcquirePushLockExclusiveEx(&PushLock, 0);
    if ( !qword_140098BF8 )
    {
      TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(
        (char *)&dword_140096330,
        (__int64)TlgAggregateInternalProviderCallback,
        0LL);
    }
    for ( i = &qword_140098BF8; ; i = (__int64 *)(v10 + 352) )
    {
      v10 = *i;
      if ( !*i )
      {
        break;
      }
      if ( *(char **)(v10 + 344) == CallbackContext )
      {
        goto LABEL_11;
      }
    }
    *i = (__int64)v6;
LABEL_11:
    ExReleasePushLockExclusiveEx(&PushLock, 0);
    return 0LL;
  }
}
