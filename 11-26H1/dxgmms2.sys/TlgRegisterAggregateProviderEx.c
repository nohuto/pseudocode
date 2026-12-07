/*
 * XREFs of TlgRegisterAggregateProviderEx
 * Callers:
 *     ?InitGlobals@VIDMM_GLOBAL@@SAJXZ
 * Callees:
 *     ComputeFlushPeriod
 *     CreateTlgAggregateSession
 *     DestroyAggregateSession
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 */

__int64 TlgRegisterAggregateProviderEx()
{
  _QWORD *TlgAggregateSession; // rax
  unsigned int v1; // edx
  _QWORD *v2; // rbx
  int v4; // esi
  __int64 *i; // rax
  __int64 v6; // rcx

  TlgAggregateSession = CreateTlgAggregateSession(0, 1);
  v2 = TlgAggregateSession;
  if ( !TlgAggregateSession )
  {
    return TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((char *)&dword_14008C048, 0LL, 0LL);
  }
  TlgAggregateSession[41] = 0LL;
  TlgAggregateSession[43] = &dword_14008C048;
  TlgAggregateSession[42] = 0LL;
  *((_BYTE *)TlgAggregateSession + 373) = 0;
  *((_DWORD *)TlgAggregateSession + 92) = ComputeFlushPeriod((unsigned __int64)TlgAggregateSession, v1);
  v4 = TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(
         (char *)&dword_14008C048,
         (__int64)TlgAggregateInternalRegisteredProviderEtwCallback,
         (__int64)v2);
  if ( v4 < 0 )
  {
    qword_14008C070 = 0LL;
    DestroyAggregateSession(v2);
    return (unsigned int)v4;
  }
  else
  {
    ExAcquirePushLockExclusiveEx(&PushLock, 0);
    if ( !qword_14008CC00 )
    {
      TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(
        (char *)&dword_14008C080,
        (__int64)TlgAggregateInternalProviderCallback,
        0LL);
    }
    for ( i = &qword_14008CC00; ; i = (__int64 *)(v6 + 352) )
    {
      v6 = *i;
      if ( !*i )
      {
        break;
      }
      if ( *(int **)(v6 + 344) == &dword_14008C048 )
      {
        goto LABEL_11;
      }
    }
    *i = (__int64)v2;
LABEL_11:
    ExReleasePushLockExclusiveEx(&PushLock, 0);
    return 0LL;
  }
}
