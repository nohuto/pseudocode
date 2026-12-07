/*
 * XREFs of unsafe_cast_fnid_or_class_to_PLBWND_COMBOLISTBOX
 * Callers:
 *     xxxGetComboBoxInfo
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall unsafe_cast_fnid_or_class_to_PLBWND_COMBOLISTBOX(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rax
  __int16 v5; // cx
  __int16 *v6; // rcx
  __int16 v7; // bx

  if ( !a1 )
  {
    return 0LL;
  }
  if ( _bittest16((const signed __int16 *)(a1[5] + 42LL), 0xCu) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 941);
  }
  v4 = a1[5];
  v5 = *(_WORD *)(v4 + 42);
  if ( (v5 & 0x1000) != 0 )
  {
    return 0LL;
  }
  if ( (v5 & 0x2FFF) != 0x2A3 )
  {
    v6 = *(__int16 **)(a1[17] + 8LL);
    v7 = *v6;
    if ( v7 != *(_WORD *)(*(_QWORD *)(W32GetUserSessionState((_DWORD)v6, 675, a3) + 21040) + 882LL) )
    {
      return 0LL;
    }
    v4 = a1[5];
  }
  if ( *(_DWORD *)(v4 + 248) )
  {
    return a1[35];
  }
  else
  {
    return *(_QWORD *)(v4 + 296);
  }
}
