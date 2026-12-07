/*
 * XREFs of ?WriteDxgDiagnosticsEvent@@YAXPEAU_DXGK_DIAG_HEADER@@@Z
 * Callers:
 *     ?WriteDiagnosticEntryInternal@DXGDIAGNOSTICS@@AEBAJPEAU_DXGK_DIAG_HEADER@@@Z
 * Callees:
 *     ?WriteDxgDiagnosticsEvent_ADAPTER_START2@@YAXPEAU_DXGK_DIAG_HEADER@@@Z
 *     ?WriteDxgDiagnosticsEvent_BML_PACKET@@YAXPEAU_DXGK_DIAG_HEADER@@@Z
 *     ?WriteDxgDiagnosticsEvent_CCD_CONNECTEDSET_NOT_FOUND@@YAXPEAU_DXGK_DIAG_HEADER@@@Z
 *     ?WriteDxgDiagnosticsEvent_CCD_DATABASE_ACCESS@@YAXPEAU_DXGK_DIAG_HEADER@@@Z
 *     ?WriteDxgDiagnosticsEvent_CODE_POINT@@YAXPEAU_DXGK_DIAG_HEADER@@@Z
 *     ?WriteDxgDiagnosticsEvent_CODE_POINT_ADAPTERLUID@@YAXPEAU_DXGK_DIAG_HEADER@@@Z
 *     ?WriteDxgDiagnosticsEvent_COMMIT_VIDPN_FAILED@@YAXPEAU_DXGK_DIAG_HEADER@@@Z
 *     ?WriteDxgDiagnosticsEvent_DISPLAYCHANGE_ORIGIN@@YAXPEAU_DXGK_DIAG_HEADER@@@Z
 *     ?WriteDxgDiagnosticsEvent_DRIVER_RECOMMEND_VIDPN@@YAXPEAU_DXGK_DIAG_HEADER@@@Z
 *     ?WriteDxgDiagnosticsEvent_DRV_CDS@@YAXPEAU_DXGK_DIAG_HEADER@@@Z
 *     ?WriteDxgDiagnosticsEvent_FUNCTIONALIZE_PACKET@@YAXPEAU_DXGK_DIAG_HEADER@@@Z
 *     ?WriteDxgDiagnosticsEvent_HPD@@YAXPEAU_DXGK_DIAG_HEADER@@@Z
 *     ?WriteDxgDiagnosticsEvent_MESSAGE_PACKET@@YAXPEAU_DXGK_DIAG_HEADER@@@Z
 *     ?WriteDxgDiagnosticsEvent_MIRACAST_SESSION_START@@YAXPEAU_DXGK_DIAG_HEADER@@@Z
 *     ?WriteDxgDiagnosticsEvent_MIRACAST_SESSION_START_DONE@@YAXPEAU_DXGK_DIAG_HEADER@@@Z
 *     ?WriteDxgDiagnosticsEvent_MIRACAST_SESSION_START_DONE_EX2@@YAXPEAU_DXGK_DIAG_HEADER@@@Z
 *     ?WriteDxgDiagnosticsEvent_MONITOR_BRIGHTNESS3@@YAXPEAU_DXGK_DIAG_HEADER@@@Z
 *     ?WriteDxgDiagnosticsEvent_MONITOR_BRIGHTNESS@@YAXPEAU_DXGK_DIAG_HEADER@@@Z
 *     ?WriteDxgDiagnosticsEvent_MONITOR_BRIGHTNESS_EX@@YAXPEAU_DXGK_DIAG_HEADER@@@Z
 *     ?WriteDxgDiagnosticsEvent_MONITOR_MGR@@YAXPEAU_DXGK_DIAG_HEADER@@@Z
 *     ?WriteDxgDiagnosticsEvent_OUTPUTDUPL@@YAXPEAU_DXGK_DIAG_HEADER@@@Z
 *     ?WriteDxgDiagnosticsEvent_QDC@@YAXPEAU_DXGK_DIAG_HEADER@@@Z
 *     ?WriteDxgDiagnosticsEvent_SDC@@YAXPEAU_DXGK_DIAG_HEADER@@@Z
 *     ?WriteDxgDiagnosticsEvent_SDCDesktopCheckFailPacket@@YAXPEAU_DXGK_DIAG_HEADER@@@Z
 *     ?WriteDxgDiagnosticsEvent_SetTimingsFromVidPnSourceMasksPacket@@YAXPEAU_DXGK_DIAG_HEADER@@@Z
 *     ?WriteDxgDiagnosticsEvent_USER_CDS@@YAXPEAU_DXGK_DIAG_HEADER@@@Z
 *     DxgkLogInternalTriageEvent
 */

void __fastcall WriteDxgDiagnosticsEvent(struct _DXGK_DIAG_HEADER *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdx
  const wchar_t *v6; // r9
  int v7; // ecx
  bool v8; // zf
  int v9; // ecx
  int v10; // ecx

  v4 = *(int *)a1;
  if ( (int)v4 <= 31 )
  {
    if ( (_DWORD)v4 == 31 )
    {
      goto LABEL_24;
    }
    if ( (int)v4 > 14 )
    {
      if ( (int)v4 <= 23 )
      {
        switch ( (_DWORD)v4 )
        {
          case 0x17:
            goto LABEL_24;
          case 0xF:
            WriteDxgDiagnosticsEvent_OUTPUTDUPL(a1);
            return;
          case 0x10:
            WriteDxgDiagnosticsEvent_MONITOR_BRIGHTNESS(a1);
            return;
          case 0x11:
            goto LABEL_24;
          case 0x12:
            WriteDxgDiagnosticsEvent_MIRACAST_SESSION_START_DONE(a1);
            return;
          case 0x13:
            WriteDxgDiagnosticsEvent_MIRACAST_SESSION_START(a1);
            return;
        }
        v9 = v4 - 21;
        v8 = (_DWORD)v4 == 21;
LABEL_59:
        if ( v8 )
        {
          goto LABEL_24;
        }
LABEL_60:
        if ( v9 != 1 )
        {
LABEL_90:
          WdLogSingleEntry1(1LL, v4);
          v6 = L"Unrecognized diag type 0x%lx, being logged";
          WdLogGlobalForLineNumber = 1706;
          goto LABEL_91;
        }
        goto LABEL_24;
      }
      if ( (_DWORD)v4 == 24 )
      {
        WriteDxgDiagnosticsEvent_MIRACAST_SESSION_START_DONE_EX2(a1);
        return;
      }
      if ( (_DWORD)v4 == 25 )
      {
        WriteDxgDiagnosticsEvent_MONITOR_BRIGHTNESS_EX(a1);
        return;
      }
      if ( (_DWORD)v4 != 27 && (_DWORD)v4 != 28 )
      {
        if ( (_DWORD)v4 == 29 )
        {
          WriteDxgDiagnosticsEvent_MESSAGE_PACKET(a1);
          return;
        }
        if ( (_DWORD)v4 == 30 )
        {
          WriteDxgDiagnosticsEvent_CODE_POINT_ADAPTERLUID(a1, v4, a3);
          return;
        }
        goto LABEL_90;
      }
    }
    else
    {
      if ( (_DWORD)v4 == 14 )
      {
        goto LABEL_24;
      }
      if ( (int)v4 <= 7 )
      {
        if ( (_DWORD)v4 != 7 )
        {
          if ( !(_DWORD)v4 )
          {
            WdLogSingleEntry1(1LL, 0LL);
            v6 = L"DXGK_DIAG_TYPE_NONE (0x%lx), being logged but it never should";
            WdLogGlobalForLineNumber = 1453;
LABEL_91:
            DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, v6, *(int *)a1, 0LL, 0LL, 0LL, 0LL);
            return;
          }
          if ( (_DWORD)v4 != 1 )
          {
            switch ( (_DWORD)v4 )
            {
              case 2:
                WriteDxgDiagnosticsEvent_HPD(a1);
                return;
              case 3:
                WriteDxgDiagnosticsEvent_DISPLAYCHANGE_ORIGIN(a1);
                return;
              case 4:
                WriteDxgDiagnosticsEvent_USER_CDS(a1);
                return;
              case 5:
                WriteDxgDiagnosticsEvent_DRV_CDS(a1);
                return;
              case 6:
                WriteDxgDiagnosticsEvent_CODE_POINT(a1, v4, a3, a4);
                return;
            }
            goto LABEL_90;
          }
        }
LABEL_24:
        WdLogSingleEntry1(1LL, v4);
        v6 = L"Obsolete diag type 0x%lx, being logged";
        WdLogGlobalForLineNumber = 1630;
        goto LABEL_91;
      }
      if ( (_DWORD)v4 == 8 )
      {
        WriteDxgDiagnosticsEvent_MONITOR_MGR(a1);
        return;
      }
      if ( (_DWORD)v4 == 9 )
      {
        WriteDxgDiagnosticsEvent_CCD_CONNECTEDSET_NOT_FOUND(a1);
        return;
      }
      if ( (_DWORD)v4 != 10 )
      {
        v7 = v4 - 11;
        if ( (_DWORD)v4 == 11 )
        {
          goto LABEL_24;
        }
        goto LABEL_58;
      }
    }
    goto LABEL_81;
  }
  if ( (int)v4 <= 47 )
  {
    if ( (_DWORD)v4 == 47 )
    {
      WriteDxgDiagnosticsEvent_SDC(a1);
      return;
    }
    if ( (int)v4 <= 40 )
    {
      switch ( (_DWORD)v4 )
      {
        case '(':
          WriteDxgDiagnosticsEvent_MONITOR_BRIGHTNESS3(a1, v4, a3, a4);
          return;
        case ' ':
        case '!':
          goto LABEL_24;
        case '"':
          WriteDxgDiagnosticsEvent_DRIVER_RECOMMEND_VIDPN(a1);
          return;
        case '$':
          WriteDxgDiagnosticsEvent_FUNCTIONALIZE_PACKET(a1);
          return;
      }
      v7 = v4 - 37;
      if ( (_DWORD)v4 == 37 )
      {
        WriteDxgDiagnosticsEvent_COMMIT_VIDPN_FAILED(a1);
        return;
      }
LABEL_58:
      v9 = v7 - 1;
      v8 = v9 == 0;
      goto LABEL_59;
    }
    if ( (_DWORD)v4 == 41 )
    {
      WriteDxgDiagnosticsEvent_ADAPTER_START2(a1);
      return;
    }
    if ( (_DWORD)v4 != 42 )
    {
      if ( (_DWORD)v4 == 43 )
      {
        WriteDxgDiagnosticsEvent_SDCDesktopCheckFailPacket(a1);
        return;
      }
      if ( (_DWORD)v4 != 44 )
      {
        v9 = v4 - 45;
        if ( (_DWORD)v4 == 45 )
        {
          WriteDxgDiagnosticsEvent_SetTimingsFromVidPnSourceMasksPacket(a1);
          return;
        }
        goto LABEL_60;
      }
    }
LABEL_81:
    WdLogSingleEntry1(3LL, v4);
    WdLogGlobalForLineNumber = 1651;
    return;
  }
  if ( (int)v4 <= 54 )
  {
    switch ( (_DWORD)v4 )
    {
      case '6':
        return;
      case '0':
        WriteDxgDiagnosticsEvent_QDC(a1);
        return;
      case '1':
        WriteDxgDiagnosticsEvent_CCD_DATABASE_ACCESS(a1);
        return;
      case '2':
        WriteDxgDiagnosticsEvent_BML_PACKET(a1, v4, a3, a4);
        return;
    }
    v10 = v4 - 51;
    if ( (_DWORD)v4 == 51 )
    {
      goto LABEL_81;
    }
LABEL_89:
    if ( (unsigned int)(v10 - 1) < 2 )
    {
      return;
    }
    goto LABEL_90;
  }
  if ( (_DWORD)v4 != 55 && (_DWORD)v4 != 56 && (_DWORD)v4 != 57 )
  {
    v10 = v4 - 58;
    if ( (_DWORD)v4 != 58 )
    {
      goto LABEL_89;
    }
  }
}
