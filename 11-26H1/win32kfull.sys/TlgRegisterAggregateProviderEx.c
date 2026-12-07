/*
 * XREFs of TlgRegisterAggregateProviderEx
 * Callers:
 *     EnableUserkTraceLogging
 * Callees:
 *     CreateTlgAggregateSession
 *     DestroyAggregateSession
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 */

__int64 TlgRegisterAggregateProviderEx()
{
  _QWORD *TlgAggregateSession; // rax
  _QWORD *v1; // rbx
  int v3; // esi
  __int64 *i; // rax
  __int64 v5; // rcx

  TlgAggregateSession = CreateTlgAggregateSession(1, 0);
  v1 = TlgAggregateSession;
  if ( !TlgAggregateSession )
  {
    return TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((char *)&dword_1403B0A88, 0LL, 0LL);
  }
  TlgAggregateSession[41] = 0LL;
  TlgAggregateSession[42] = 0LL;
  TlgAggregateSession[43] = &dword_1403B0A88;
  *((_BYTE *)TlgAggregateSession + 373) = 1;
  v3 = TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(
         (char *)&dword_1403B0A88,
         (__int64)TlgAggregateInternalRegisteredProviderEtwCallback,
         (__int64)TlgAggregateSession);
  if ( v3 < 0 )
  {
    qword_1403B0AB0 = 0LL;
    DestroyAggregateSession(v1);
    return (unsigned int)v3;
  }
  else
  {
    ExAcquirePushLockExclusiveEx(&PushLock, 0);
    if ( !qword_1403B13B8 )
    {
      TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(
        (char *)&dword_1403B0BD8,
        (__int64)TlgAggregateInternalProviderCallback,
        0LL);
    }
    for ( i = &qword_1403B13B8; ; i = (__int64 *)(v5 + 352) )
    {
      v5 = *i;
      if ( !*i )
      {
        break;
      }
      if ( *(int **)(v5 + 344) == &dword_1403B0A88 )
      {
        goto LABEL_11;
      }
    }
    *i = (__int64)v1;
LABEL_11:
    ExReleasePushLockExclusiveEx(&PushLock, 0);
    return 0LL;
  }
}
