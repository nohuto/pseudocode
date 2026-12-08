/*
 * XREFs of unsafe_cast_fnid_or_class_to_PLBWND_COMBOLISTBOX
 * Callers:
 *     xxxGetComboBoxInfo
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall unsafe_cast_fnid_or_class_to_PLBWND_COMBOLISTBOX(_QWORD *a1)
{
  __int64 v2; // rax
  __int16 v3; // cx
  __int16 *v4; // rcx
  __int16 v5; // bx

  if ( !a1 )
  {
    return 0LL;
  }
  if ( _bittest16((const signed __int16 *)(a1[5] + 42LL), 0xCu) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 941);
  }
  v2 = a1[5];
  v3 = *(_WORD *)(v2 + 42);
  if ( (v3 & 0x1000) != 0 )
  {
    return 0LL;
  }
  if ( (v3 & 0x2FFF) != 0x2A3 )
  {
    v4 = *(__int16 **)(a1[17] + 8LL);
    v5 = *v4;
    if ( v5 != *(_WORD *)(*(_QWORD *)(W32GetUserSessionState(v4, 675LL) + 21040) + 882LL) )
    {
      return 0LL;
    }
    v2 = a1[5];
  }
  if ( *(_DWORD *)(v2 + 248) )
  {
    return a1[35];
  }
  else
  {
    return *(_QWORD *)(v2 + 296);
  }
}
