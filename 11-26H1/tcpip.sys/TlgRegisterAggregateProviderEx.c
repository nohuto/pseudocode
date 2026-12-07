/*
 * XREFs of TlgRegisterAggregateProviderEx
 * Callers:
 *     EfsRpcInit
 *     TlgRegisterAggregateProvider
 * Callees:
 *     ComputeFlushPeriod
 *     CreateTlgAggregateSession
 *     DestroyAggregateSession
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 */

__int64 __fastcall TlgRegisterAggregateProviderEx(char *CallbackContext)
{
  _QWORD *TlgAggregateSession; // rax
  unsigned int v3; // edx
  _QWORD *v4; // rbx
  int v6; // esi
  __int64 *i; // rax
  __int64 v8; // rcx

  TlgAggregateSession = CreateTlgAggregateSession(0, 1);
  v4 = TlgAggregateSession;
  if ( !TlgAggregateSession )
  {
    return TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(CallbackContext, 0LL, 0LL);
  }
  TlgAggregateSession[41] = 0LL;
  TlgAggregateSession[42] = 0LL;
  TlgAggregateSession[43] = CallbackContext;
  *((_BYTE *)TlgAggregateSession + 373) = 0;
  *((_DWORD *)TlgAggregateSession + 92) = ComputeFlushPeriod((unsigned __int64)TlgAggregateSession, v3);
  v6 = TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(
         CallbackContext,
         (__int64)TlgAggregateInternalRegisteredProviderEtwCallback,
         (__int64)v4);
  if ( v6 < 0 )
  {
    *((_QWORD *)CallbackContext + 5) = 0LL;
    DestroyAggregateSession(v4);
    return (unsigned int)v6;
  }
  else
  {
    ExAcquirePushLockExclusiveEx(&PushLock, 0);
    if ( !qword_140231CD0 )
    {
      TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(
        (char *)&dword_14022CCD8,
        (__int64)TlgAggregateInternalProviderCallback,
        0LL);
    }
    for ( i = &qword_140231CD0; ; i = (__int64 *)(v8 + 352) )
    {
      v8 = *i;
      if ( !*i )
      {
        break;
      }
      if ( *(char **)(v8 + 344) == CallbackContext )
      {
        goto LABEL_11;
      }
    }
    *i = (__int64)v4;
LABEL_11:
    ExReleasePushLockExclusiveEx(&PushLock, 0);
    return 0LL;
  }
}
