/*
 * XREFs of unsafe_cast_fnid_or_class_to_PLBWND_LISTBOX
 * Callers:
 *     xxxGetListBoxInfo
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall unsafe_cast_fnid_or_class_to_PLBWND_LISTBOX(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rax
  __int16 v5; // cx
  __int16 *v7; // rcx
  __int16 v8; // bx

  if ( !a1 )
  {
    return 0LL;
  }
  if ( _bittest16((const signed __int16 *)(a1[5] + 42LL), 0xCu) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 940);
  }
  v4 = a1[5];
  v5 = *(_WORD *)(v4 + 42);
  if ( (v5 & 0x1000) != 0 )
  {
    return 0LL;
  }
  if ( (v5 & 0x2FFF) == 0x2A6 )
  {
    goto LABEL_6;
  }
  v7 = *(__int16 **)(a1[17] + 8LL);
  v8 = *v7;
  if ( v8 != *(_WORD *)(*(_QWORD *)(W32GetUserSessionState((_DWORD)v7, 678, a3) + 21040) + 874LL) )
  {
    return 0LL;
  }
  v4 = a1[5];
LABEL_6:
  if ( *(_DWORD *)(v4 + 248) )
  {
    return a1[35];
  }
  else
  {
    return *(_QWORD *)(v4 + 296);
  }
}
