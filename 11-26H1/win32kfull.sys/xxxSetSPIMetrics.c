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
  __int64 v10; // rdx
  __int64 v11; // rcx
  int v12; // ebx
  __int64 UserSessionState; // rax
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // rdx

  *a5 = 0;
  switch ( (_DWORD)a2 )
  {
    case ',':
      v14 = xxxSPISetMinMetrics(a1, a3, a4);
      goto LABEL_25;
    case '"':
      if ( !ValidateExternalLogFont((__int64)a3, a2) )
      {
        goto LABEL_23;
      }
      v14 = SPISetIconTitleFont(a1, (struct tagLOGFONTW *)a3, a4);
      goto LABEL_25;
    case '*':
      if ( !ValidateExternalLogFont((__int64)&a3[1].iWidth, a2)
        || !ValidateExternalLogFont((__int64)&a3[6].iWidth, v15)
        || !ValidateExternalLogFont((__int64)&a3[11].iWidth, v16)
        || !ValidateExternalLogFont((__int64)&a3[15].iArrange, v17)
        || !ValidateExternalLogFont((__int64)&a3[20].iHorzGap, v18) )
      {
        goto LABEL_23;
      }
      v14 = xxxSPISetNCMetrics(a1, (struct tagNONCLIENTMETRICSW *)a3, a4);
      goto LABEL_25;
    case '.':
      if ( !ValidateExternalLogFont((__int64)&a3->iArrange, a2) )
      {
        goto LABEL_23;
      }
      v14 = SPISetIconMetrics(a1, (struct tagICONMETRICSW *)a3, a4);
LABEL_25:
      v12 = v14;
LABEL_26:
      *a5 = v12;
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
    v12 = 0;
    goto LABEL_10;
  }
  v12 = SetWindowMetricInt(a1, 149LL, iWidth);
  if ( v12 )
  {
LABEL_10:
    UserSessionState = W32GetUserSessionState(v11, v10);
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
