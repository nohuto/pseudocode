/*
 * XREFs of TlgRegisterAggregateProviderEx @ 0x140263E38
 * Callers:
 *     EfsRpcInit @ 0x140263900 (EfsRpcInit.c)
 *     TlgRegisterAggregateProvider @ 0x140263E20 (TlgRegisterAggregateProvider.c)
 * Callees:
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation @ 0x14025A5E0 (TraceLoggingRegisterEx_EtwRegister_EtwSetInformation.c)
 *     ComputeFlushPeriod @ 0x140263C0C (ComputeFlushPeriod.c)
 *     CreateTlgAggregateSession @ 0x140263C9C (CreateTlgAggregateSession.c)
 *     DestroyAggregateSession @ 0x140263DD4 (DestroyAggregateSession.c)
 */

__int64 __fastcall TlgRegisterAggregateProviderEx(char *CallbackContext)
{
  _QWORD *TlgAggregateSession; // rax
  unsigned int v3; // edx
  _QWORD *v4; // rbx
  __int64 v6; // rdx
  int v7; // esi
  __int64 v8; // r8
  __int64 *i; // rax
  __int64 v10; // rcx

  TlgAggregateSession = CreateTlgAggregateSession(0, 1);
  v4 = TlgAggregateSession;
  if ( !TlgAggregateSession )
    return TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(CallbackContext, 0LL, 0LL);
  TlgAggregateSession[41] = 0LL;
  TlgAggregateSession[42] = 0LL;
  TlgAggregateSession[43] = CallbackContext;
  *((_BYTE *)TlgAggregateSession + 373) = 0;
  *((_DWORD *)TlgAggregateSession + 92) = ComputeFlushPeriod((unsigned __int64)TlgAggregateSession, v3);
  v7 = TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(
         CallbackContext,
         (__int64)TlgAggregateInternalRegisteredProviderEtwCallback,
         (__int64)v4);
  if ( v7 < 0 )
  {
    *((_QWORD *)CallbackContext + 5) = 0LL;
    DestroyAggregateSession(v4, v6, v8);
    return (unsigned int)v7;
  }
  else
  {
    ExAcquirePushLockExclusiveEx(&unk_140231CD8, 0LL);
    if ( !qword_140231CD0 )
      TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(
        (char *)&dword_14022CCD8,
        (__int64)TlgAggregateInternalProviderCallback,
        0LL);
    for ( i = &qword_140231CD0; ; i = (__int64 *)(v10 + 352) )
    {
      v10 = *i;
      if ( !*i )
        break;
      if ( *(char **)(v10 + 344) == CallbackContext )
        goto LABEL_11;
    }
    *i = (__int64)v4;
LABEL_11:
    ExReleasePushLockExclusiveEx(&unk_140231CD8, 0LL);
    return 0LL;
  }
}
