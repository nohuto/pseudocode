/*
 * XREFs of ?xxxSPISetNCMetrics@@YAHPEAU_UNICODE_STRING@@PEAUtagNONCLIENTMETRICSW@@H@Z
 * Callers:
 *     ?xxxSetSPIMetrics@@YAHPEAU_UNICODE_STRING@@KPEAXHPEAH@Z
 * Callees:
 *     ?RescaleNonClientMetrics@@YAXPEAUtagNONCLIENTMETRICSW@@@Z
 *     ?SetWindowMetricFont@@YAHPEAU_UNICODE_STRING@@IPEAUtagLOGFONTW@@@Z
 *     ?SetWindowMetricInt@@YAHPEAU_UNICODE_STRING@@GH@Z
 *     ?xxxSetAndDrawNCMetrics@@YAHPEAU_UNICODE_STRING@@HPEAUtagNONCLIENTMETRICSW@@@Z
 *     GetDpiDependentMetric
 *     GetDpiForSystem
 */

__int64 __fastcall xxxSPISetNCMetrics(struct _UNICODE_STRING *a1, struct tagNONCLIENTMETRICSW *a2, int a3)
{
  BOOL v6; // ebx
  unsigned int v7; // r14d
  UINT DpiForSystem; // eax
  int DpiDependentMetric; // eax
  int iBorderWidth; // edx
  int v11; // eax
  int v12; // eax
  int v13; // eax
  __int64 v14; // r8
  int v15; // ebx
  int v16; // edi
  int v17; // ebx
  int v18; // edi
  int v19; // ebx
  int v20; // edi
  int v21; // ebx
  int v22; // edi
  int v23; // ebx
  int v24; // edi
  int v25; // ebx
  int v26; // edi
  int v27; // ebx
  int v28; // edi

  v6 = a3 == 0;
  v7 = 0;
  if ( a2->cbSize != 504 )
  {
    a2->cbSize = 504;
    DpiForSystem = GetDpiForSystem();
    DpiDependentMetric = GetDpiDependentMetric(29, DpiForSystem);
    iBorderWidth = a2->iBorderWidth;
    a2->iPaddedBorderWidth = DpiDependentMetric;
    v11 = iBorderWidth - DpiDependentMetric;
    a2->iBorderWidth = v11;
    if ( v11 < 1 )
    {
      a2->iBorderWidth = 1;
      v12 = 0;
      if ( iBorderWidth - 1 >= 0 )
      {
        v12 = iBorderWidth - 1;
      }
      a2->iPaddedBorderWidth = v12;
    }
  }
  RescaleNonClientMetrics(a2);
  v13 = a2->iBorderWidth;
  if ( v13 <= 1 )
  {
    v13 = 1;
  }
  else
  {
    v14 = 50LL;
    if ( v13 >= 50 )
    {
      goto LABEL_11;
    }
  }
  v14 = (unsigned int)v13;
LABEL_11:
  a2->iBorderWidth = v14;
  if ( a3 )
  {
    v15 = SetWindowMetricInt(a1, 0x88u, v14);
    v16 = v15 & SetWindowMetricInt(a1, 0x98u, (unsigned int)a2->iScrollWidth);
    v17 = v16 & SetWindowMetricInt(a1, 0x99u, (unsigned int)a2->iScrollHeight);
    v18 = v17 & SetWindowMetricInt(a1, 0x89u, (unsigned int)a2->iCaptionWidth);
    v19 = v18 & SetWindowMetricInt(a1, 0x8Au, (unsigned int)a2->iCaptionHeight);
    v20 = v19 & SetWindowMetricInt(a1, 0x8Cu, (unsigned int)a2->iSmCaptionWidth);
    v21 = v20 & SetWindowMetricInt(a1, 0x8Du, (unsigned int)a2->iSmCaptionHeight);
    v22 = v21 & SetWindowMetricInt(a1, 0x8Fu, (unsigned int)a2->iMenuWidth);
    v23 = v22 & SetWindowMetricInt(a1, 0x90u, (unsigned int)a2->iMenuHeight);
    v24 = v23 & SetWindowMetricFont(a1, 0x8Bu, &a2->lfCaptionFont);
    v25 = v24 & SetWindowMetricFont(a1, 0x8Eu, &a2->lfSmCaptionFont);
    v26 = v25 & SetWindowMetricFont(a1, 0x91u, &a2->lfMenuFont);
    v27 = v26 & SetWindowMetricFont(a1, 0x9Cu, &a2->lfStatusFont);
    v28 = v27 & SetWindowMetricFont(a1, 0x9Du, &a2->lfMessageFont);
    v7 = v28 & SetWindowMetricInt(a1, 0x9Eu, (unsigned int)a2->iPaddedBorderWidth);
    v6 = v7;
  }
  if ( v6 )
  {
    xxxSetAndDrawNCMetrics(a1, a2->iBorderWidth, a2);
  }
  return v7;
}
