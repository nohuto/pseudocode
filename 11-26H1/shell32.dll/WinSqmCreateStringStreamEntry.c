/*
 * XREFs of ?WinSqmCreateStringStreamEntry@@YAXPEAU_SQM_STREAM_ENTRY@@PEBG@Z
 * Callers:
 *     ?_GetAutoplayHandlerList@CAutoplayDeviceHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerList@@@Z
 *     ?_SQMReportStatusIfPreviewed@CReadingPaneModuleInner@@IEAAXXZ
 *     ?_ZoneDialogCallBack@CSecurityZoneChecker@@CAJPEAUHWND__@@I_K_J2@Z
 *     ?FireHelpEntryDataPoint@@YAXPEBG@Z
 * Callees:
 *     <none>
 */

void __fastcall WinSqmCreateStringStreamEntry(struct _SQM_STREAM_ENTRY *a1, const unsigned __int16 *a2)
{
  if ( !a2 || !*a2 )
  {
    a2 = L"(null)";
  }
  *((_QWORD *)a1 + 1) = a2;
  *(_DWORD *)a1 = 2;
}
