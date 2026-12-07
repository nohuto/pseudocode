/*
 * XREFs of TlgRegisterAggregateProviderEx
 * Callers:
 *     ?DxgkInitializeTelemetry@@YAXXZ
 * Callees:
 *     CreateTlgAggregateSession
 *     DestroyAggregateSession
 *     FinishHash
 *     RunningHash
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 */

__int64 __fastcall TlgRegisterAggregateProviderEx(char *CallbackContext, __int64 a2, unsigned __int64 a3, __int16 a4)
{
  unsigned int v5; // ebp
  bool v7; // r14
  unsigned __int64 TlgAggregateSession; // rax
  __int64 v10; // rdi
  unsigned int v11; // ebx
  __int128 v12; // xmm0
  int v13; // ebx
  __int64 *i; // rax
  __int64 v15; // rcx
  __int128 v16; // [rsp+20h] [rbp-28h] BYREF
  unsigned __int64 v17; // [rsp+60h] [rbp+18h] BYREF
  unsigned int v18; // [rsp+68h] [rbp+20h] BYREF

  v17 = a3;
  v5 = a4 & 0xF;
  v7 = a4 < 0;
  if ( v5 >= 3 )
  {
    return 3221225485LL;
  }
  TlgAggregateSession = (unsigned __int64)CreateTlgAggregateSession(a4 < 0, (a4 & 0xF) != 0);
  v10 = TlgAggregateSession;
  if ( !TlgAggregateSession )
  {
    return TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(CallbackContext, a2, 0LL);
  }
  *(_QWORD *)(TlgAggregateSession + 328) = a2;
  *(_QWORD *)(TlgAggregateSession + 336) = 0LL;
  *(_QWORD *)(TlgAggregateSession + 344) = CallbackContext;
  *(_BYTE *)(TlgAggregateSession + 373) = v7;
  if ( v5 )
  {
    v18 = 0;
    v11 = 600000;
    if ( v5 != 1 )
    {
      v11 = 60000;
    }
    v12 = *(_OWORD *)(*((_QWORD *)CallbackContext + 1) - 16LL);
    v17 = TlgAggregateSession >> 4;
    v16 = v12;
    RunningHash((int *)&v18, (__int64)&v16, 0x10uLL);
    RunningHash((int *)&v18, (__int64)&v17, 8uLL);
    FinishHash(&v18);
    *(_DWORD *)(v10 + 368) = v11 + v18 % v11;
  }
  v13 = TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(
          CallbackContext,
          (__int64)TlgAggregateInternalRegisteredProviderEtwCallback,
          v10);
  if ( v13 < 0 )
  {
    *((_QWORD *)CallbackContext + 5) = 0LL;
    DestroyAggregateSession((_QWORD *)v10);
    return (unsigned int)v13;
  }
  else
  {
    ExAcquirePushLockExclusiveEx(&qword_14016B840, 0);
    if ( !qword_14016B848 )
    {
      TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(
        (char *)&dword_1401690E8,
        (__int64)TlgAggregateInternalProviderCallback,
        0LL);
    }
    for ( i = &qword_14016B848; ; i = (__int64 *)(v15 + 352) )
    {
      v15 = *i;
      if ( !*i )
      {
        break;
      }
      if ( *(char **)(v15 + 344) == CallbackContext )
      {
        goto LABEL_17;
      }
    }
    *i = v10;
LABEL_17:
    ExReleasePushLockExclusiveEx(&qword_14016B840, 0);
    return 0LL;
  }
}
