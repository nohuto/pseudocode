/*
 * XREFs of ?xxxSPISetMinMetrics@@YAHPEAU_UNICODE_STRING@@PEAUtagMINIMIZEDMETRICS@@H@Z
 * Callers:
 *     ?xxxSetSPIMetrics@@YAHPEAU_UNICODE_STRING@@KPEAXHPEAH@Z
 * Callees:
 *     ?RescaleMinMetrics@@YAXPEAUtagMINIMIZEDMETRICS@@@Z
 *     ?SetWindowMetricInt@@YAHPEAU_UNICODE_STRING@@GH@Z
 *     ?xxxSetAndDrawMinMetrics@@YAHPEAU_UNICODE_STRING@@PEAUtagMINIMIZEDMETRICS@@@Z
 */

__int64 __fastcall xxxSPISetMinMetrics(struct _UNICODE_STRING *a1, struct tagMINIMIZEDMETRICS *a2, int a3)
{
  unsigned int v6; // edi
  __int64 v7; // r8
  BOOL v8; // eax
  int v9; // ebx
  int v10; // edi
  int v11; // ebx

  v6 = 0;
  RescaleMinMetrics(a2);
  v8 = a3 == 0;
  if ( a3 )
  {
    v9 = SetWindowMetricInt(a1, 0x92u, (unsigned int)a2->iWidth);
    v10 = v9 & SetWindowMetricInt(a1, 0x93u, (unsigned int)a2->iHorzGap);
    v11 = v10 & SetWindowMetricInt(a1, 0x94u, (unsigned int)a2->iVertGap);
    v6 = v11 & SetWindowMetricInt(a1, 0x96u, (unsigned int)a2->iArrange);
    v8 = v6;
  }
  if ( v8 )
  {
    xxxSetAndDrawMinMetrics(a1, a2, v7);
  }
  return v6;
}
