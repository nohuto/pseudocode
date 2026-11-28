/*
 * XREFs of ?OnSettingSet@CAdvancedDlgEventListener@@UEAAXK@Z @ 0x1805115B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItem@@PEAUIUnknown@@K@Z @ 0x180087194 (-_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOC.c)
 *     BroadcastNavPaneSettingChangeAsync @ 0x1805399C8 (BroadcastNavPaneSettingChangeAsync.c)
 */

void __fastcall CAdvancedDlgEventListener::OnSettingSet(CAdvancedDlgEventListener *this, int a2, __int64 a3)
{
  GUID *i; // rcx
  GUID *j; // rcx
  int v6; // [rsp+30h] [rbp-18h]

  for ( i = (GUID *)&unk_180680EE0; i != &GUID_fa3ebe33_2112_4d7d_b60f_937267f8ef9e; i = (GUID *)((char *)i + 8) )
  {
    if ( i->Data1 == a2 )
    {
      v6 = 0;
      _Fire_CommandHandlerInvokeTelemetry(*(_DWORD *)&i->Data2, 6, a3, 2, 0LL, 0LL, v6);
      break;
    }
  }
  for ( j = (GUID *)&unk_180680F18; j != &GUID_c7310722_ac80_11d1_8df3_00c04fb6ef4f; j = (GUID *)((char *)j + 8) )
  {
    if ( j->Data1 == a2 )
    {
      BroadcastNavPaneSettingChangeAsync(*(unsigned int *)&j->Data2);
      return;
    }
  }
}
