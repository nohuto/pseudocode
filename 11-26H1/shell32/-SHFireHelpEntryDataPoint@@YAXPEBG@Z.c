/*
 * XREFs of ?SHFireHelpEntryDataPoint@@YAXPEBG@Z @ 0x1802C5640
 * Callers:
 *     ?_WaitForMediaDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1802D0478 (-_WaitForMediaDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?CPL_BuildHssHelpURL@@YAJPEAGI@Z @ 0x1803714A4 (-CPL_BuildHssHelpURL@@YAJPEAGI@Z.c)
 *     ?_DialogCallback@CHardwareFailureDialog@@AEAAJPEAUHWND__@@I_K_J@Z @ 0x1803CB84C (-_DialogCallback@CHardwareFailureDialog@@AEAAJPEAUHWND__@@I_K_J@Z.c)
 *     ?_ShowHelp@CInsertDiscDialog@@AEAAXPEAUHWND__@@@Z @ 0x1803CC9D4 (-_ShowHelp@CInsertDiscDialog@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_OnNotify@CSummaryPage@@AEAAHPEAUHWND__@@HPEAUtagNMHDR@@@Z @ 0x1804330D8 (-_OnNotify@CSummaryPage@@AEAAHPEAUHWND__@@HPEAUtagNMHDR@@@Z.c)
 *     ?_CCSysLinkNotifyHandler@CPrepareDiscDialog@@AEAAHI_K_JPEA_J@Z @ 0x1804A6DE8 (-_CCSysLinkNotifyHandler@CPrepareDiscDialog@@AEAAHI_K_JPEA_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?SHTraceSQMCreateStringStreamEntry@@YAXPEAU_SHSQM_STREAM_ENTRY@@PEBG@Z @ 0x1802C5888 (-SHTraceSQMCreateStringStreamEntry@@YAXPEAU_SHSQM_STREAM_ENTRY@@PEBG@Z.c)
 *     ?SHTraceSQMStream@@YAXPEBU_EVENT_DESCRIPTOR@@KPEAU_SHSQM_STREAM_ENTRY@@K@Z @ 0x1802C58DC (-SHTraceSQMStream@@YAXPEBU_EVENT_DESCRIPTOR@@KPEAU_SHSQM_STREAM_ENTRY@@K@Z.c)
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
      SHTraceSQMStream(&ShellTraceId_Explorer_Help_Launched, 0x38Fu, (struct _SHSQM_STREAM_ENTRY *)&v2, 1u);
    }
  }
}
