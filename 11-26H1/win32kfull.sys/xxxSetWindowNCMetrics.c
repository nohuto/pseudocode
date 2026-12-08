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
  __int64 v6; // rdx
  unsigned int v7; // edi
  int iBorderWidth; // eax
  int v9; // ecx
  int iCaptionHeight; // esi
  int v11; // r14d
  int v12; // eax
  int iPaddedBorderWidth; // ecx
  int iScrollWidth; // ecx
  int v15; // eax
  int iScrollHeight; // ecx
  int iCaptionWidth; // eax
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 SessionDpiMetrics; // rax
  int iSmCaptionWidth; // edx
  __int64 v23; // r8
  int iSmCaptionHeight; // ecx
  int v25; // edx
  int iMenuWidth; // eax
  int v27; // edx
  int iMenuHeight; // edx
  int v29; // r8d
  __int64 v30; // rdx
  __int64 v31; // rcx
  int v33; // [rsp+20h] [rbp-E0h] BYREF
  int TWIPSMetricById; // [rsp+24h] [rbp-DCh]
  int v35; // [rsp+28h] [rbp-D8h]
  int v36; // [rsp+2Ch] [rbp-D4h]
  int v37; // [rsp+30h] [rbp-D0h]
  int v38; // [rsp+34h] [rbp-CCh]
  int v39; // [rsp+94h] [rbp-6Ch]
  int v40; // [rsp+98h] [rbp-68h]
  int v41; // [rsp+F8h] [rbp-8h]
  int v42; // [rsp+FCh] [rbp-4h]
  int v43; // [rsp+214h] [rbp+114h]

  memset_0(&v33, 0, 0x1F8uLL);
  v7 = 0;
  if ( !(unsigned int)xxxSetNCFonts(a1, (__int64)a2) )
  {
    return 0LL;
  }
  if ( !a2 )
  {
    v33 = 504;
    if ( a3 >= 0 )
    {
      TWIPSMetricById = a3;
    }
    else
    {
      TWIPSMetricById = GetTWIPSMetricById(a1, 0x88u, 0xFFFFFFF1);
    }
    v35 = GetTWIPSMetricById(a1, 0x98u, 0xFFFFFF10);
    v36 = GetTWIPSMetricById(a1, 0x99u, 0xFFFFFF10);
    v37 = GetTWIPSMetricById(a1, 0x89u, 0xFFFFFEF2);
    v38 = GetTWIPSMetricById(a1, 0x8Au, 0xFFFFFEF2);
    v39 = GetTWIPSMetricById(a1, 0x8Cu, 0xFFFFFF3D);
    v40 = GetTWIPSMetricById(a1, 0x8Du, 0xFFFFFF3D);
    v41 = GetTWIPSMetricById(a1, 0x8Fu, 0xFFFFFEF2);
    v42 = GetTWIPSMetricById(a1, 0x90u, 0xFFFFFEF2);
    v43 = GetTWIPSMetricById(a1, 0x9Eu, 0);
    a2 = (struct tagNONCLIENTMETRICSW *)&v33;
  }
  iBorderWidth = a2->iBorderWidth;
  if ( iBorderWidth <= 1 )
  {
    iBorderWidth = 1;
LABEL_6:
    v9 = iBorderWidth;
    goto LABEL_7;
  }
  v9 = 50;
  if ( iBorderWidth < 50 )
  {
    goto LABEL_6;
  }
LABEL_7:
  iCaptionHeight = a2->iCaptionHeight;
  v11 = 8;
  a2->iBorderWidth = v9;
  v12 = 100;
  iPaddedBorderWidth = a2->iPaddedBorderWidth;
  if ( iPaddedBorderWidth <= 0 )
  {
    iPaddedBorderWidth = 0;
  }
  if ( iPaddedBorderWidth < 100 )
  {
    v12 = iPaddedBorderWidth;
  }
  iScrollWidth = a2->iScrollWidth;
  a2->iPaddedBorderWidth = v12;
  v15 = 8;
  if ( iScrollWidth > 8 )
  {
    v15 = iScrollWidth;
  }
  iScrollHeight = 8;
  a2->iScrollWidth = v15;
  if ( a2->iScrollHeight > 8 )
  {
    iScrollHeight = a2->iScrollHeight;
  }
  iCaptionWidth = a2->iCaptionWidth;
  a2->iScrollHeight = iScrollHeight;
  v18 = 8LL;
  if ( iCaptionWidth > 8 )
  {
    v18 = (unsigned int)iCaptionWidth;
  }
  a2->iCaptionWidth = v18;
  v20 = (unsigned int)(*(_DWORD *)(GetSessionDpiServerInfo(v18, v6) + 20) + 2);
  if ( iCaptionHeight <= (int)v20 )
  {
    iCaptionHeight = *(_DWORD *)(GetSessionDpiServerInfo(v20, v19) + 20) + 2;
  }
  a2->iCaptionHeight = iCaptionHeight;
  SessionDpiMetrics = GetSessionDpiMetrics();
  iSmCaptionWidth = 8;
  v23 = SessionDpiMetrics;
  if ( a2->iSmCaptionWidth > 8 )
  {
    iSmCaptionWidth = a2->iSmCaptionWidth;
  }
  iSmCaptionHeight = a2->iSmCaptionHeight;
  a2->iSmCaptionWidth = iSmCaptionWidth;
  v25 = *(_DWORD *)(SessionDpiMetrics + 52);
  iMenuWidth = a2->iMenuWidth;
  v27 = v25 + 2;
  if ( iSmCaptionHeight <= v27 )
  {
    iSmCaptionHeight = v27;
  }
  iMenuHeight = a2->iMenuHeight;
  a2->iSmCaptionHeight = iSmCaptionHeight;
  if ( iMenuWidth > 8 )
  {
    v11 = iMenuWidth;
  }
  a2->iMenuWidth = v11;
  v29 = *(_DWORD *)(v23 + 36);
  if ( iMenuHeight <= v29 )
  {
    iMenuHeight = v29;
  }
  a2->iMenuHeight = iMenuHeight;
  SetNCMetrics(a2);
  LOBYTE(v7) = (unsigned int)CreateBitmapStrip(v31, v30) != 0;
  return v7;
}
