/*
 * XREFs of ?SetCredentialContextReg@@YAXPEBG@Z @ 0x140098BD0
 * Callers:
 *     ?WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140076CB0 (-WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_FindDestinationSession_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140078D20 (-WLGeneric_FindDestinationSession_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 */

void __fastcall SetCredentialContextReg(_WORD *lpData)
{
  __int64 v1; // rax
  LSTATUS v2; // eax

  v1 = -1LL;
  do
    ++v1;
  while ( lpData[v1] );
  v2 = RegSetKeyValueW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
         L"CredentialContext",
         1u,
         lpData,
         2 * v1);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x8Au, (__int64)&WPP_3b1d871aa478334b34922e6f932732a1_Traceguids, v2);
  }
}
