/*
 * XREFs of ?_GetAndToggleSpecifiedField@CToggleShellSettingCommand@@AEAAXPEAUSHELLSTATEW@@@Z @ 0x18047A30C
 * Callers:
 *     ?Invoke@CToggleShellSettingCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18047A180 (-Invoke@CToggleShellSettingCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItem@@PEAUIUnknown@@K@Z @ 0x180087194 (-_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOC.c)
 *     ?_GetSpecifiedField@CToggleShellSettingCommand@@AEAAHAEBUSHELLSTATEW@@@Z @ 0x18017D160 (-_GetSpecifiedField@CToggleShellSettingCommand@@AEAAHAEBUSHELLSTATEW@@@Z.c)
 */

void __fastcall CToggleShellSettingCommand::_GetAndToggleSpecifiedField(
        CToggleShellSettingCommand *this,
        struct SHELLSTATEW *a2)
{
  int SpecifiedField; // ebp
  BOOL v5; // esi
  int v6; // [rsp+30h] [rbp-38h]
  int v7; // [rsp+30h] [rbp-38h]
  int v8; // [rsp+30h] [rbp-38h]

  SHGetSetSettings(a2, *((_DWORD *)this + 20), 0);
  SpecifiedField = CToggleShellSettingCommand::_GetSpecifiedField(this, a2);
  v5 = SpecifiedField == 0;
  switch ( *((_DWORD *)this + 20) )
  {
    case 1:
      v8 = 0;
      _Fire_CommandHandlerInvokeTelemetry(12514, 0, 0LL, v5, 0LL, *((_QWORD *)this + 1), v8);
      *(_DWORD *)a2 = v5 | *(_DWORD *)a2 & 0xFFFFFFFE;
      break;
    case 2:
      v7 = 0;
      _Fire_CommandHandlerInvokeTelemetry(12513, 0, 0LL, v5, 0LL, *((_QWORD *)this + 1), v7);
      *(_DWORD *)a2 = *(_DWORD *)a2 & 0xFFFFFFFD | (SpecifiedField == 0 ? 2 : 0);
      break;
    case 0x800000:
      v6 = 0;
      _Fire_CommandHandlerInvokeTelemetry(12516, 0, 0LL, v5, 0LL, *((_QWORD *)this + 1), v6);
      *((_DWORD *)a2 + 7) &= ~8u;
      *((_DWORD *)a2 + 7) |= SpecifiedField == 0 ? 8 : 0;
      break;
  }
}
