/*
 * XREFs of ?xxxSetSPIMetrics@@YAHPEAU_UNICODE_STRING@@KPEAXHPEAH@Z
 * Callers:
 *     xxxSystemParametersInfoWorker
 * Callees:
 *     ?SetWindowMetricInt@@YAHPEAU_UNICODE_STRING@@GH@Z
 *     ?SPISetIconMetrics@@YAHPEAU_UNICODE_STRING@@PEAUtagICONMETRICSW@@H@Z
 *     ?SPISetIconTitleFont@@YAHPEAU_UNICODE_STRING@@PEAUtagLOGFONTW@@H@Z
 *     ?xxxSPISetMinMetrics@@YAHPEAU_UNICODE_STRING@@PEAUtagMINIMIZEDMETRICS@@H@Z
 *     ?xxxSPISetNCMetrics@@YAHPEAU_UNICODE_STRING@@PEAUtagNONCLIENTMETRICSW@@H@Z
 *     DwmAsyncNotifyAnimationChange
 *     UserSetLastError
 *     ValidateExternalLogFont
 */

__int64 __fastcall xxxSetSPIMetrics(
        struct _UNICODE_STRING *a1,
        __int64 a2,
        struct tagMINIMIZEDMETRICS *a3,
        int a4,
        int *a5)
{
  unsigned int iWidth; // edi
  void *v9; // rax
  int v10; // edx
  int v11; // ecx
  __int64 v12; // r8
  int v13; // ebx
  __int64 UserSessionState; // rax
  int v15; // eax
  int v16; // edx
  __int64 v17; // r8
  int v18; // edx
  __int64 v19; // r8
  int v20; // edx
  __int64 v21; // r8
  int v22; // edx
  __int64 v23; // r8

  *a5 = 0;
  switch ( (_DWORD)a2 )
  {
    case ',':
      v15 = xxxSPISetMinMetrics(a1, a3, a4);
      goto LABEL_25;
    case '"':
      if ( !ValidateExternalLogFont((__int64)a3, 34, (__int64)a3) )
      {
        goto LABEL_23;
      }
      v15 = SPISetIconTitleFont(a1, (struct tagLOGFONTW *)a3, a4);
      goto LABEL_25;
    case '*':
      if ( !ValidateExternalLogFont((__int64)&a3[1].iWidth, 42, (__int64)a3)
        || !ValidateExternalLogFont((__int64)&a3[6].iWidth, v16, v17)
        || !ValidateExternalLogFont((__int64)&a3[11].iWidth, v18, v19)
        || !ValidateExternalLogFont((__int64)&a3[15].iArrange, v20, v21)
        || !ValidateExternalLogFont((__int64)&a3[20].iHorzGap, v22, v23) )
      {
        goto LABEL_23;
      }
      v15 = xxxSPISetNCMetrics(a1, (struct tagNONCLIENTMETRICSW *)a3, a4);
      goto LABEL_25;
    case '.':
      if ( !ValidateExternalLogFont((__int64)&a3->iArrange, 46, (__int64)a3) )
      {
        goto LABEL_23;
      }
      v15 = SPISetIconMetrics(a1, (struct tagICONMETRICSW *)a3, a4);
LABEL_25:
      v13 = v15;
LABEL_26:
      *a5 = v13;
      return 1LL;
  }
  if ( (_DWORD)a2 != 73 )
  {
LABEL_23:
    UserSetLastError(87);
    return 0LL;
  }
  iWidth = a3->iWidth;
  v9 = (void *)ReferenceDwmApiPort(a1, a2);
  DwmAsyncNotifyAnimationChange(v9, iWidth, 0LL);
  if ( !a4 )
  {
    v13 = 0;
    goto LABEL_10;
  }
  v13 = SetWindowMetricInt(a1, 0x95u, iWidth);
  if ( v13 )
  {
LABEL_10:
    UserSessionState = W32GetUserSessionState(v11, v10, v12);
    if ( iWidth )
    {
      *(_DWORD *)(UserSessionState + 68144) |= 0x10000u;
    }
    else
    {
      *(_DWORD *)(UserSessionState + 68144) &= ~0x10000u;
    }
    goto LABEL_26;
  }
  return 1LL;
}
