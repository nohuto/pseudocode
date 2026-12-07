/*
 * XREFs of unsafe_cast_fnid_or_class_to_PIMEWND
 * Callers:
 *     ?ImeCanDestroyDefIMEforChild@@YAHPEAUtagWND@@0@Z
 *     ?xxxCreateDefaultImeWindow@@YAPEAUtagWND@@PEAU1@GPEAX@Z
 *     ?xxxNotifyImeShowStatus@@YAXPEAUtagWND@@@Z
 *     ?zzzImeCanDestroyDefIME@@YAHPEAUtagWND@@0@Z
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall unsafe_cast_fnid_or_class_to_PIMEWND(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rax
  __int16 v6; // cx
  __int16 *v8; // rcx
  __int16 v9; // bx

  if ( !a1 )
  {
    return 0LL;
  }
  if ( _bittest16((const signed __int16 *)(a1[5] + 42LL), 0xCu) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 939);
  }
  v5 = a1[5];
  v6 = *(_WORD *)(v5 + 42);
  if ( (v6 & 0x1000) != 0 )
  {
    return 0LL;
  }
  if ( (v6 & 0x2FFF) == 0x2A9 )
  {
    goto LABEL_6;
  }
  v8 = *(__int16 **)(a1[17] + 8LL);
  v9 = *v8;
  if ( v9 != *(_WORD *)(*(_QWORD *)(W32GetUserSessionState(v8, 681LL, a3, a4) + 21040) + 898LL) )
  {
    return 0LL;
  }
  v5 = a1[5];
LABEL_6:
  if ( *(_DWORD *)(v5 + 248) )
  {
    return a1[35];
  }
  else
  {
    return *(_QWORD *)(v5 + 296);
  }
}
