/*
 * XREFs of TlgRegisterAggregateProviderEx @ 0x14011F744
 * Callers:
 *     EfsInitialization @ 0x140117ED0 (EfsInitialization.c)
 *     EfsRpcInit @ 0x14011C538 (EfsRpcInit.c)
 *     TlgRegisterAggregateProvider @ 0x14011F72C (TlgRegisterAggregateProvider.c)
 * Callees:
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation @ 0x1400FAC90 (TraceLoggingRegisterEx_EtwRegister_EtwSetInformation.c)
 *     ComputeFlushPeriod @ 0x14011F4F8 (ComputeFlushPeriod.c)
 *     CreateTlgAggregateSession @ 0x14011F588 (CreateTlgAggregateSession.c)
 *     DestroyAggregateSession @ 0x14011F6E0 (DestroyAggregateSession.c)
 */

__int64 __fastcall TlgRegisterAggregateProviderEx(char *CallbackContext, __int64 a2)
{
  _QWORD *TlgAggregateSession; // rax
  unsigned int v5; // edx
  _QWORD *v6; // rbx
  __int64 v8; // rdx
  int v9; // esi
  __int64 v10; // r8
  __int64 *i; // rax
  __int64 v12; // rcx

  TlgAggregateSession = CreateTlgAggregateSession(0, 1);
  v6 = TlgAggregateSession;
  if ( !TlgAggregateSession )
    return TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(CallbackContext, a2, 0LL);
  TlgAggregateSession[41] = a2;
  TlgAggregateSession[42] = 0LL;
  TlgAggregateSession[43] = CallbackContext;
  *((_BYTE *)TlgAggregateSession + 373) = 0;
  *((_DWORD *)TlgAggregateSession + 92) = ComputeFlushPeriod((unsigned __int64)TlgAggregateSession, v5);
  v9 = TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(
         CallbackContext,
         (__int64)TlgAggregateInternalRegisteredProviderEtwCallback,
         (__int64)v6);
  if ( v9 < 0 )
  {
    *((_QWORD *)CallbackContext + 5) = 0LL;
    DestroyAggregateSession(v6, v8, v10);
    return (unsigned int)v9;
  }
  else
  {
    ExAcquirePushLockExclusiveEx(&unk_140098BF0, 0LL);
    if ( !qword_140098BF8 )
      TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(
        (char *)&dword_140096330,
        (__int64)TlgAggregateInternalProviderCallback,
        0LL);
    for ( i = &qword_140098BF8; ; i = (__int64 *)(v12 + 352) )
    {
      v12 = *i;
      if ( !*i )
        break;
      if ( *(char **)(v12 + 344) == CallbackContext )
        goto LABEL_11;
    }
    *i = (__int64)v6;
LABEL_11:
    ExReleasePushLockExclusiveEx(&unk_140098BF0, 0LL);
    return 0LL;
  }
}
