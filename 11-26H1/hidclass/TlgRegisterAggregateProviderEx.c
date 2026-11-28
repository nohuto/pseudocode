/*
 * XREFs of TlgRegisterAggregateProviderEx @ 0x18003C358
 * Callers:
 *     HidRegisterMinidriver @ 0x180041ED0 (HidRegisterMinidriver.c)
 * Callees:
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation @ 0x1800382A0 (TraceLoggingRegisterEx_EtwRegister_EtwSetInformation.c)
 *     ComputeFlushPeriod @ 0x18003BA9C (ComputeFlushPeriod.c)
 *     CreateTlgAggregateSession @ 0x18003BB2C (CreateTlgAggregateSession.c)
 *     DestroyAggregateSession @ 0x18003BC84 (DestroyAggregateSession.c)
 */

__int64 TlgRegisterAggregateProviderEx()
{
  _QWORD *TlgAggregateSession; // rax
  unsigned int v1; // edx
  _QWORD *v2; // rbx
  __int64 v4; // rdx
  int v5; // esi
  __int64 v6; // r8
  __int64 v7; // rax
  __int64 *v8; // rcx

  TlgAggregateSession = CreateTlgAggregateSession(0, 1);
  v2 = TlgAggregateSession;
  if ( !TlgAggregateSession )
    return TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((char *)&dword_1800320E8, 0LL, 0LL);
  TlgAggregateSession[41] = 0LL;
  TlgAggregateSession[43] = &dword_1800320E8;
  TlgAggregateSession[42] = 0LL;
  *((_BYTE *)TlgAggregateSession + 373) = 0;
  *((_DWORD *)TlgAggregateSession + 92) = ComputeFlushPeriod((unsigned __int64)TlgAggregateSession, v1);
  v5 = TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(
         (char *)&dword_1800320E8,
         (__int64)TlgAggregateInternalRegisteredProviderEtwCallback,
         (__int64)v2);
  if ( v5 < 0 )
  {
    qword_180032110 = 0LL;
    DestroyAggregateSession(v2, v4, v6);
    return (unsigned int)v5;
  }
  else
  {
    ExAcquirePushLockExclusiveEx(&unk_180032540, 0LL);
    v7 = qword_180032548;
    if ( !qword_180032548 )
    {
      TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(
        (char *)&dword_180032398,
        (__int64)TlgAggregateInternalProviderCallback,
        0LL);
      v7 = qword_180032548;
    }
    v8 = &qword_180032548;
    while ( v7 )
    {
      if ( *(int **)(v7 + 344) == &dword_1800320E8 )
        goto LABEL_11;
      v8 = (__int64 *)(v7 + 352);
      v7 = *(_QWORD *)(v7 + 352);
    }
    *v8 = (__int64)v2;
LABEL_11:
    ExReleasePushLockExclusiveEx(&unk_180032540, 0LL);
    return 0LL;
  }
}
