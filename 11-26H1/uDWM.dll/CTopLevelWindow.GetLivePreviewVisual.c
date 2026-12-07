/*
 * XREFs of ?GetLivePreviewVisual@CTopLevelWindow@@SAJPEAVCWindowData@@PEAPEAV1@PEAPEAVCWindowIconic@@@Z
 * Callers:
 *     ?_AddWindow@CDesktopThumbnailBase@@IEAAJPEAVCWindowData@@@Z
 *     ?_SetupWindowPreview@CLivePreview@@AEAAJPEAVCWindowData@@PEAUHWND__@@_NW4Enum@LivePreviewWindowState@@PEAVCVisual@@2@Z
 * Callees:
 *     ?AddRef@CBaseObject@@QEAAKXZ
 *     ?CloneVisualTreeForLivePreview@CTopLevelWindow@@QEAAJ_NPEAPEAV1@@Z
 *     ?Create@CWindowIconic@@SAJPEAVCWindowData@@PEAPEAV1@_N@Z
 *     ?GetFrameMaximizedClipMargins@CTopLevelWindow@@AEAA?AU_MARGINS@@XZ
 *     ?GetWindowRestoreRect@CWindowData@@QEAAJPEAUtagRECT@@_N@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetOffset@CVisual@@QEAAXPEBUtagPOINT@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CTopLevelWindow::GetLivePreviewVisual(
        struct CWindowData *a1,
        struct CTopLevelWindow **a2,
        struct CWindowIconic **a3)
{
  unsigned int v3; // ebx
  CTopLevelWindow *v7; // rcx
  __int64 v8; // r8
  CTopLevelWindow *v9; // rdi
  CWindowData *v10; // r9
  bool v11; // zf
  __int64 v12; // r8
  CBaseObject *v13; // rcx
  int WindowRestoreRect; // eax
  DWORD v16; // r9d
  signed __int32 LastError; // eax
  unsigned int v18; // [rsp+20h] [rbp-58h]
  struct _MARGINS v19; // [rsp+30h] [rbp-48h] BYREF
  tagRECT rc; // [rsp+40h] [rbp-38h] BYREF

  v3 = 0;
  *a2 = 0LL;
  *a3 = 0LL;
  v7 = (CTopLevelWindow *)*((_QWORD *)a1 + 55);
  if ( (*((_BYTE *)a1 + 737) & 1) != 0 )
  {
    goto LABEL_22;
  }
  v8 = *((_QWORD *)a1 + 60);
  if ( !v8 )
  {
    if ( v7 && (*((_DWORD *)a1 + 29) & 0x20000000) == 0 )
    {
      WindowRestoreRect = CTopLevelWindow::CloneVisualTreeForLivePreview(v7, 0, a2);
      v3 = WindowRestoreRect;
      if ( WindowRestoreRect < 0 )
      {
        v18 = 5450;
        goto LABEL_14;
      }
      return v3;
    }
LABEL_22:
    WindowRestoreRect = CWindowIconic::Create(a1, a3, 1);
    v3 = WindowRestoreRect;
    if ( WindowRestoreRect < 0 )
    {
      v18 = 5429;
      goto LABEL_14;
    }
    *a2 = (struct CTopLevelWindow *)*((_QWORD *)*a3 + 11);
    v13 = (CBaseObject *)*((_QWORD *)*a3 + 11);
    if ( !v13 )
    {
      return v3;
    }
    goto LABEL_7;
  }
  v9 = *(CTopLevelWindow **)(v8 + 24);
  CTopLevelWindow::GetFrameMaximizedClipMargins(v9, &v19);
  v11 = (*((_DWORD *)v10 + 29) & 0x20000000) == 0;
  rc = *(tagRECT *)(*(_QWORD *)(v12 + 32) + 48LL);
  if ( !v11 )
  {
    WindowRestoreRect = CWindowData::GetWindowRestoreRect(v10, &rc, 1);
    v3 = WindowRestoreRect;
    if ( WindowRestoreRect < 0 )
    {
      v18 = 5440;
LABEL_14:
      v16 = WindowRestoreRect;
LABEL_15:
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v16, v18, 0LL);
      return v3;
    }
  }
  SetLastError(0);
  if ( !OffsetRect(&rc, -v19.cxLeftWidth, -v19.cyTopHeight) )
  {
    LastError = GetLastError();
    v3 = LastError;
    if ( LastError > 0 )
    {
      v3 = (unsigned __int16)LastError | 0x80070000;
    }
    v18 = 5443;
    if ( (v3 & 0x80000000) == 0 )
    {
      v3 = -2003304445;
    }
    v16 = v3;
    goto LABEL_15;
  }
  CVisual::SetOffset((struct tagPOINT *)v9, (const struct tagPOINT *)&rc);
  *a2 = v9;
  if ( v9 )
  {
    v13 = v9;
LABEL_7:
    CBaseObject::AddRef(v13);
  }
  return v3;
}
