/*
 * XREFs of RIMSearchHidTLCInfo
 * Callers:
 *     RIMAllocateAndLinkHidTLCInfo
 *     RIMCreateHidDesc
 *     RIMIDECreateHIDDesc
 *     rimObsStartStopDeviceRead
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 *__fastcall RIMSearchHidTLCInfo(__int64 a1, __int64 a2, __int64 a3)
{
  __int16 v3; // si
  __int16 v4; // bp
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 *i; // rbx
  __int64 v8; // r8
  int v9; // edi
  int v10; // eax

  v3 = a2;
  v4 = a1;
  for ( i = *(__int64 **)(W32GetUserSessionState(a1, a2, a3) + 184);
        i != (__int64 *)(W32GetUserSessionState(v6, v5, v8) + 184);
        i = (__int64 *)*i )
  {
    v8 = *((unsigned __int16 *)i + 8);
    v9 = 0;
    v5 = *((unsigned __int16 *)i + 9);
    if ( (_DWORD)v8 == 1 && ((_WORD)v5 == 2 || (_WORD)v5 == 6) )
    {
      v9 = 1;
    }
    v10 = (_WORD)v8 == 1 && ((_WORD)v5 == 6 || (_WORD)v5 == 2);
    if ( v9 != v10 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 43);
    }
    if ( v9 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 124);
    }
    if ( *((_WORD *)i + 8) == v4 && *((_WORD *)i + 9) == v3 )
    {
      return i;
    }
  }
  return 0LL;
}
