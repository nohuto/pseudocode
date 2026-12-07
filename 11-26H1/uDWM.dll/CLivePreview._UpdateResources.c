/*
 * XREFs of ?_UpdateResources@CLivePreview@@AEAAJXZ
 * Callers:
 *     ?OnWindowShowHide@CLivePreview@@QEAAJPEAVCWindowData@@PEA_N_N@Z
 * Callees:
 *     ?_UpdateResourcesForMonitor@CLivePreview@@AEAAJPEAULivePreviewResource@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CLivePreview::_UpdateResources(CLivePreview *dwData)
{
  struct tagRECT *v1; // rbp
  unsigned int v2; // ebx
  struct tagRECT *v3; // rdi
  signed __int32 LastError; // eax
  DWORD v6; // r9d
  int updated; // eax
  unsigned int v9; // [rsp+20h] [rbp-18h]

  v1 = (struct tagRECT *)*((_QWORD *)dwData + 35);
  v2 = 0;
  v3 = (struct tagRECT *)*((_QWORD *)dwData + 34);
  if ( v3 != v1 )
  {
    while ( 1 )
    {
      updated = CLivePreview::_UpdateResourcesForMonitor(dwData, v3);
      v2 = updated;
      if ( updated < 0 )
      {
        break;
      }
      v3 += 6;
      if ( v3 == v1 )
      {
        return v2;
      }
    }
    v6 = updated;
    v9 = 1235;
    goto LABEL_12;
  }
  SetLastError(0);
  if ( !EnumDisplayMonitors(0LL, 0LL, CLivePreview::s_UpdateResourcesForMonitor, (LPARAM)dwData) )
  {
    LastError = GetLastError();
    v2 = LastError;
    if ( LastError > 0 )
    {
      v2 = (unsigned __int16)LastError | 0x80070000;
    }
    v9 = 1229;
    if ( (v2 & 0x80000000) == 0 )
    {
      v2 = -2003304445;
    }
    v6 = v2;
LABEL_12:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v6, v9, 0LL);
  }
  return v2;
}
