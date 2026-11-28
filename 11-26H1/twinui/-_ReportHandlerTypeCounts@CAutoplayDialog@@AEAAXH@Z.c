/*
 * XREFs of ?_ReportHandlerTypeCounts@CAutoplayDialog@@AEAAXH@Z @ 0x1800C145C
 * Callers:
 *     ?_TryShowUI@CAutoplayDialog@@EEAAJXZ @ 0x1800A7B00 (-_TryShowUI@CAutoplayDialog@@EEAAJXZ.c)
 *     ?OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z @ 0x1800C9070 (-OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z.c)
 *     ?HandleToastActivated@CAutoplayDialog@@UEAAJXZ @ 0x180165CF0 (-HandleToastActivated@CAutoplayDialog@@UEAAJXZ.c)
 *     ?_OnSniffComplete@CAutoplayDialog@@AEAA_JK@Z @ 0x18016903C (-_OnSniffComplete@CAutoplayDialog@@AEAA_JK@Z.c)
 * Callees:
 *     ?_CountHandlerTypes@CAutoPlayHandlerChooser@@MEAAXPEAK0@Z @ 0x1800C14E0 (-_CountHandlerTypes@CAutoPlayHandlerChooser@@MEAAXPEAK0@Z.c)
 *     ??$AutoplayHandlerPreDialogShownCounts@AEAU_GUID@@AEAKAEAK@AutoplayUITelemetry@@SAXAEAU_GUID@@AEAK1@Z @ 0x1800FE7C8 (--$AutoplayHandlerPreDialogShownCounts@AEAU_GUID@@AEAKAEAK@AutoplayUITelemetry@@SAXAEAU_GUID@@AE.c)
 *     ??$AutoplayHandlerPostDialogShownCounts@AEAU_GUID@@AEAKAEAK@AutoplayUITelemetry@@SAXAEAU_GUID@@AEAK1@Z @ 0x1800FE884 (--$AutoplayHandlerPostDialogShownCounts@AEAU_GUID@@AEAKAEAK@AutoplayUITelemetry@@SAXAEAU_GUID@@A.c)
 */

void __fastcall CAutoplayDialog::_ReportHandlerTypeCounts(CAutoplayDialog *this, int a2)
{
  GUID *v4; // rbx
  unsigned int v5; // [rsp+38h] [rbp+10h] BYREF
  unsigned int v6; // [rsp+40h] [rbp+18h] BYREF

  v6 = 0;
  v5 = 0;
  CAutoPlayHandlerChooser::_CountHandlerTypes(this, &v6, &v5);
  v4 = (GUID *)((char *)this + 476);
  if ( a2 )
  {
    AutoplayUITelemetry::AutoplayHandlerPostDialogShownCounts<_GUID &,unsigned long &,unsigned long &>(v4, &v6, &v5);
  }
  else
  {
    CoCreateGuid(v4);
    AutoplayUITelemetry::AutoplayHandlerPreDialogShownCounts<_GUID &,unsigned long &,unsigned long &>(v4, &v6, &v5);
  }
}
