/*
 * XREFs of DxgMmsAddTriageData
 * Callers:
 *     DxgMmsDbgTriageDumpCallback
 * Callees:
 *     ?VidMmiAddTriageData@@YAXPEAU_KBUGCHECK_TRIAGE_DUMP_DATA@@PEAU_KTRIAGE_DUMP_DATA_ARRAY@@@Z
 *     ?VidSchiAddTriageData@@YAXPEAU_KBUGCHECK_TRIAGE_DUMP_DATA@@PEAU_KTRIAGE_DUMP_DATA_ARRAY@@@Z
 */

void __fastcall DxgMmsAddTriageData(struct _KBUGCHECK_TRIAGE_DUMP_DATA *a1)
{
  struct _KTRIAGE_DUMP_DATA_ARRAY *v1; // rbx

  v1 = qword_14008C2F0;
  VidMmiAddTriageData(a1, qword_14008C2F0);
  VidSchiAddTriageData(a1, v1);
}
