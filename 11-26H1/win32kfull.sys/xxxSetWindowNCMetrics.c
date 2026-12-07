/*
 * XREFs of xxxSetWindowNCMetrics
 * Callers:
 *     ?xxxSetAndDrawNCMetrics@@YAHPEAU_UNICODE_STRING@@HPEAUtagNONCLIENTMETRICSW@@@Z
 *     UserOnGreTextReady
 *     xxxInitWindowStation
 *     xxxUpdatePerUserSystemParameters
 * Callees:
 *     ?GetTWIPSMetricById@@YAHPEAU_UNICODE_STRING@@IH@Z
 *     ?SetNCMetrics@@YAXPEAUtagNONCLIENTMETRICSW@@@Z
 *     __security_check_cookie
 *     CreateBitmapStrip
 *     GetSessionDpiMetrics
 *     GetSessionDpiServerInfo
 *     memset_0
 *     xxxSetNCFonts
 */

__int64 __fastcall xxxSetWindowNCMetrics(struct _UNICODE_STRING *a1, struct tagNONCLIENTMETRICSW *a2, int a3)
{
  int v6; // edx
  __int64 v7; // r8
  unsigned int v8; // edi
  int iBorderWidth; // eax
  int v10; // ecx
  int iCaptionHeight; // esi
  int v12; // r14d
  int v13; // eax
  int iPaddedBorderWidth; // ecx
  int iScrollWidth; // ecx
  int v16; // eax
  int iScrollHeight; // ecx
  int iCaptionWidth; // eax
  int v19; // ecx
  int v20; // edx
  int v21; // ecx
  __int64 v22; // r8
  __int64 SessionDpiMetrics; // rax
  int iSmCaptionWidth; // edx
  __int64 v25; // r8
  int iSmCaptionHeight; // ecx
  int v27; // edx
  int iMenuWidth; // eax
  int v29; // edx
  int iMenuHeight; // edx
  int v31; // r8d
  __int64 v32; // rdx
  __int64 v33; // rcx
  int v35; // [rsp+20h] [rbp-E0h] BYREF
  int TWIPSMetricById; // [rsp+24h] [rbp-DCh]
  int v37; // [rsp+28h] [rbp-D8h]
  int v38; // [rsp+2Ch] [rbp-D4h]
  int v39; // [rsp+30h] [rbp-D0h]
  int v40; // [rsp+34h] [rbp-CCh]
  int v41; // [rsp+94h] [rbp-6Ch]
  int v42; // [rsp+98h] [rbp-68h]
  int v43; // [rsp+F8h] [rbp-8h]
  int v44; // [rsp+FCh] [rbp-4h]
  int v45; // [rsp+214h] [rbp+114h]

  memset_0(&v35, 0, 0x1F8uLL);
  v8 = 0;
  if ( !(unsigned int)xxxSetNCFonts(a1, (__int64)a2) )
  {
    return 0LL;
  }
  if ( !a2 )
  {
    v35 = 504;
    if ( a3 >= 0 )
    {
      TWIPSMetricById = a3;
    }
    else
    {
      TWIPSMetricById = GetTWIPSMetricById(a1, 0x88u, 0xFFFFFFF1);
    }
    v37 = GetTWIPSMetricById(a1, 0x98u, 0xFFFFFF10);
    v38 = GetTWIPSMetricById(a1, 0x99u, 0xFFFFFF10);
    v39 = GetTWIPSMetricById(a1, 0x89u, 0xFFFFFEF2);
    v40 = GetTWIPSMetricById(a1, 0x8Au, 0xFFFFFEF2);
    v41 = GetTWIPSMetricById(a1, 0x8Cu, 0xFFFFFF3D);
    v42 = GetTWIPSMetricById(a1, 0x8Du, 0xFFFFFF3D);
    v43 = GetTWIPSMetricById(a1, 0x8Fu, 0xFFFFFEF2);
    v44 = GetTWIPSMetricById(a1, 0x90u, 0xFFFFFEF2);
    v45 = GetTWIPSMetricById(a1, 0x9Eu, 0);
    a2 = (struct tagNONCLIENTMETRICSW *)&v35;
  }
  iBorderWidth = a2->iBorderWidth;
  if ( iBorderWidth <= 1 )
  {
    iBorderWidth = 1;
LABEL_6:
    v10 = iBorderWidth;
    goto LABEL_7;
  }
  v10 = 50;
  if ( iBorderWidth < 50 )
  {
    goto LABEL_6;
  }
LABEL_7:
  iCaptionHeight = a2->iCaptionHeight;
  v12 = 8;
  a2->iBorderWidth = v10;
  v13 = 100;
  iPaddedBorderWidth = a2->iPaddedBorderWidth;
  if ( iPaddedBorderWidth <= 0 )
  {
    iPaddedBorderWidth = 0;
  }
  if ( iPaddedBorderWidth < 100 )
  {
    v13 = iPaddedBorderWidth;
  }
  iScrollWidth = a2->iScrollWidth;
  a2->iPaddedBorderWidth = v13;
  v16 = 8;
  if ( iScrollWidth > 8 )
  {
    v16 = iScrollWidth;
  }
  iScrollHeight = 8;
  a2->iScrollWidth = v16;
  if ( a2->iScrollHeight > 8 )
  {
    iScrollHeight = a2->iScrollHeight;
  }
  iCaptionWidth = a2->iCaptionWidth;
  a2->iScrollHeight = iScrollHeight;
  v19 = 8;
  if ( iCaptionWidth > 8 )
  {
    v19 = iCaptionWidth;
  }
  a2->iCaptionWidth = v19;
  v21 = *(_DWORD *)(GetSessionDpiServerInfo(v19, v6, v7) + 20) + 2;
  if ( iCaptionHeight <= v21 )
  {
    iCaptionHeight = *(_DWORD *)(GetSessionDpiServerInfo(v21, v20, v22) + 20) + 2;
  }
  a2->iCaptionHeight = iCaptionHeight;
  SessionDpiMetrics = GetSessionDpiMetrics();
  iSmCaptionWidth = 8;
  v25 = SessionDpiMetrics;
  if ( a2->iSmCaptionWidth > 8 )
  {
    iSmCaptionWidth = a2->iSmCaptionWidth;
  }
  iSmCaptionHeight = a2->iSmCaptionHeight;
  a2->iSmCaptionWidth = iSmCaptionWidth;
  v27 = *(_DWORD *)(SessionDpiMetrics + 52);
  iMenuWidth = a2->iMenuWidth;
  v29 = v27 + 2;
  if ( iSmCaptionHeight <= v29 )
  {
    iSmCaptionHeight = v29;
  }
  iMenuHeight = a2->iMenuHeight;
  a2->iSmCaptionHeight = iSmCaptionHeight;
  if ( iMenuWidth > 8 )
  {
    v12 = iMenuWidth;
  }
  a2->iMenuWidth = v12;
  v31 = *(_DWORD *)(v25 + 36);
  if ( iMenuHeight <= v31 )
  {
    iMenuHeight = v31;
  }
  a2->iMenuHeight = iMenuHeight;
  SetNCMetrics(a2);
  LOBYTE(v8) = (unsigned int)CreateBitmapStrip(v33, v32) != 0;
  return v8;
}
