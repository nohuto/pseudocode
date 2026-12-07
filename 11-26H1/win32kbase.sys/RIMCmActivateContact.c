/*
 * XREFs of RIMCmActivateContact
 * Callers:
 *     rimFindOrCreateActiveContact
 * Callees:
 *     ?ActivateContact@RIM@InputTraceLogging@@SAXPEBURIMDEV@@KKK@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     rimGetNextFreeCursor
 */

__int64 *__fastcall RIMCmActivateContact(__int64 a1, unsigned int a2)
{
  __int64 **v4; // rcx
  __int64 *v5; // rdi
  __int64 v6; // rbp
  __int64 *v7; // rax
  __int64 *v8; // rsi
  unsigned int NextFreeCursor; // eax
  __int64 **v10; // rax

  v4 = (__int64 **)(a1 + 992);
  v5 = *v4;
  if ( *v4 == (__int64 *)v4 )
  {
    return 0LL;
  }
  v6 = *(_QWORD *)(a1 + 1008) + 16LL * (a2 % *(_DWORD *)(a1 + 1016));
  if ( (__int64 **)v5[1] != v4 )
  {
    goto LABEL_11;
  }
  v7 = (__int64 *)*v5;
  if ( *(__int64 **)(*v5 + 8) != v5 )
  {
    goto LABEL_11;
  }
  *v4 = v7;
  v8 = v5 - 2;
  v7[1] = (__int64)v4;
  if ( (v5[2] & 2) != 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 274);
  }
  if ( *((_DWORD *)v8 + 2) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 275);
  }
  *((_DWORD *)v8 + 8) |= 2u;
  *(_DWORD *)v8 = a2;
  if ( *(_DWORD *)(a1 + 784) != 1 || (*(_DWORD *)(a1 + 368) & 0x20) != 0 )
  {
    NextFreeCursor = rimGetNextFreeCursor(a1);
  }
  else
  {
    NextFreeCursor = *(unsigned __int16 *)(*(_QWORD *)(a1 + 1040) + 4LL);
  }
  *((_DWORD *)v8 + 1) = NextFreeCursor;
  v5[1] = 0LL;
  *v5 = 0LL;
  v10 = *(__int64 ***)(v6 + 8);
  if ( *v10 != (__int64 *)v6 )
  {
LABEL_11:
    __fastfail(3u);
  }
  *v5 = v6;
  v5[1] = (__int64)v10;
  *v10 = v5;
  *(_QWORD *)(v6 + 8) = v5;
  if ( *(_DWORD *)(a1 + 1024) >= *(_DWORD *)(a1 + 784) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 297);
  }
  if ( ++*(_DWORD *)(a1 + 1024) < ++*(_DWORD *)(a1 + 1028) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 301);
  }
  InputTraceLogging::RIM::ActivateContact(
    *(const struct RIMDEV **)(a1 + 16),
    *((_DWORD *)v8 + 1),
    *(unsigned int *)v8,
    *(unsigned int *)(a1 + 1024));
  return v5 - 2;
}
