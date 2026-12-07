/*
 * XREFs of ?SPISetIconMetrics@@YAHPEAU_UNICODE_STRING@@PEAUtagICONMETRICSW@@H@Z
 * Callers:
 *     ?xxxSetSPIMetrics@@YAHPEAU_UNICODE_STRING@@KPEAXHPEAH@Z
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?RescaleIconMetrics@@YAXPEAUtagICONMETRICSW@@@Z
 *     ?SetWindowMetricFont@@YAHPEAU_UNICODE_STRING@@IPEAUtagLOGFONTW@@@Z
 *     ?SetWindowMetricInt@@YAHPEAU_UNICODE_STRING@@GH@Z
 *     SetIconMetrics
 *     xxxInternalInvalidate
 */

__int64 __fastcall SPISetIconMetrics(struct _UNICODE_STRING *a1, struct tagICONMETRICSW *a2, int a3)
{
  struct tagWND *v4; // rsi
  unsigned int v5; // edi
  BOOL v8; // eax
  int v9; // ebx
  int v10; // edi
  int v11; // ebx
  __int64 v12; // r9

  v4 = 0LL;
  v5 = 0;
  RescaleIconMetrics(a2);
  v8 = a3 == 0;
  if ( a3 )
  {
    v9 = SetWindowMetricInt(a1, 0x40u, (unsigned int)a2->iHorzSpacing);
    v10 = v9 & SetWindowMetricInt(a1, 0x41u, (unsigned int)a2->iVertSpacing);
    v11 = v10 & SetWindowMetricInt(a1, 0x42u, (unsigned int)a2->iTitleWrap);
    v5 = v11 & SetWindowMetricFont(a1, 0x9Au, &a2->lfFont);
    v8 = v5;
  }
  if ( v8 )
  {
    SetIconMetrics(a1, a2);
    if ( *((_QWORD *)PtiCurrent() + 61) )
    {
      v4 = *(struct tagWND **)(*(_QWORD *)(*((_QWORD *)PtiCurrent() + 61) + 8LL) + 24LL);
    }
    xxxInternalInvalidate(v4, (HRGN)1, 0x10485u, v12);
  }
  return v5;
}
