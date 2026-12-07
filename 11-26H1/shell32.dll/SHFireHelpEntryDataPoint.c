/*
 * XREFs of ?SHFireHelpEntryDataPoint@@YAXPEBG@Z
 * Callers:
 *     ?_CCSysLinkNotifyHandler@CPrepareDiscDialog@@AEAAHI_K_JPEA_J@Z
 *     ?_DialogCallback@CHardwareFailureDialog@@AEAAJPEAUHWND__@@I_K_J@Z
 *     ?_OnNotify@CSummaryPage@@AEAAHPEAUHWND__@@HPEAUtagNMHDR@@@Z
 *     ?_ShowHelp@CInsertDiscDialog@@AEAAXPEAUHWND__@@@Z
 *     ?_WaitForMediaDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z
 *     ?CPL_BuildHssHelpURL@@YAJPEAGI@Z
 * Callees:
 *     ?SHTraceSQMCreateStringStreamEntry@@YAXPEAU_SHSQM_STREAM_ENTRY@@PEBG@Z
 *     ?SHTraceSQMStream@@YAXPEBU_EVENT_DESCRIPTOR@@KPEAU_SHSQM_STREAM_ENTRY@@K@Z
 *     __security_check_cookie
 *     memset_0
 */

void __fastcall SHFireHelpEntryDataPoint(const unsigned __int16 *a1)
{
  int v2; // [rsp+20h] [rbp-A8h] BYREF
  _BYTE v3[140]; // [rsp+24h] [rbp-A4h] BYREF

  if ( Microsoft_Windows_Shell_Core_Provider_Context )
  {
    if ( EtwEventEnabled(Microsoft_Windows_Shell_Core_Provider_Context, &ShellTraceId_Explorer_Help_Launched) )
    {
      v2 = 0;
      memset_0(v3, 0, 0x80uLL);
      SHTraceSQMCreateStringStreamEntry((struct _SHSQM_STREAM_ENTRY *)&v2, a1);
      SHTraceSQMStream(&ShellTraceId_Explorer_Help_Launched, 911, (struct _SHSQM_STREAM_ENTRY *)&v2, 1u);
    }
  }
}
