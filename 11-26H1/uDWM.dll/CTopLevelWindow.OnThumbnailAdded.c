/*
 * XREFs of ?OnThumbnailAdded@CTopLevelWindow@@QEAAJPEAVCVisual@@@Z
 * Callers:
 *     ?DesktopThumbnailChange@CWindowList@@UEAAJPEAUIDwmWindow@@UtagRECT@@1EK@Z
 *     ?RegisterThumbnail@CWindowList@@AEAAJKPEAUMILCMD_DWM_REDIRECTION_REGISTERTHUMBNAIL@@@Z
 *     ?UpdateThumbnailsForNewWindow@CWindowList@@AEAAJPEAVCWindowData@@@Z
 * Callees:
 *     ?AddChild@CContainerVisual@@QEAAJPEAVCVisual@@_N@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyRepresentationChanged@CWindowData@@QEAAJXZ
 */

__int64 __fastcall CTopLevelWindow::OnThumbnailAdded(CContainerVisual **this, CBaseObject ***a2)
{
  signed __int32 v3; // eax
  __int64 v4; // r9
  unsigned __int32 v5; // ebx
  __int64 v6; // r8
  signed __int32 v7; // eax

  v3 = CContainerVisual::AddChild(this[66], a2);
  v5 = v3;
  if ( v3 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v3, 0x6FAu, 0LL);
  }
  else
  {
    v6 = (unsigned int)(this[58] != 0LL) + 1;
    if ( *((_DWORD *)this[66] + 42) == (_DWORD)v6 )
    {
      v7 = CWindowData::NotifyRepresentationChanged(this[87], -(__int64)this[58], v6, v4);
      v5 = v7;
      if ( v7 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v7, 0x700u, 0LL);
      }
    }
  }
  return v5;
}
