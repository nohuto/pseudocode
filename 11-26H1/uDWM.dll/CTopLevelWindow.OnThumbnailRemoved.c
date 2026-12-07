/*
 * XREFs of ?OnThumbnailRemoved@CTopLevelWindow@@QEAAJPEAVCVisual@@@Z
 * Callers:
 *     ?UnregisterThumbnail@CWindowList@@AEAAJPEAVCThumbnailData@@@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyRepresentationChanged@CWindowData@@QEAAJXZ
 *     ?RemoveChild@CContainerVisual@@QEAAJPEAVCVisual@@@Z
 */

__int64 __fastcall CTopLevelWindow::OnThumbnailRemoved(CTopLevelWindow *this, struct CVisualProxy **a2)
{
  unsigned __int32 v3; // ebx
  CContainerVisual *v4; // rcx
  signed __int32 v5; // eax
  __int64 v6; // r8
  __int64 v7; // r9
  _BOOL8 v8; // rdx
  signed __int32 v9; // eax

  v3 = 0;
  v4 = (CContainerVisual *)*((_QWORD *)this + 66);
  if ( v4 )
  {
    v5 = CContainerVisual::RemoveChild(v4, a2);
    v3 = v5;
    if ( v5 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v5, 0x718u, 0LL);
    }
    else
    {
      v8 = *((_QWORD *)this + 58) != 0LL;
      if ( *(_DWORD *)(*((_QWORD *)this + 66) + 168LL) == v8 )
      {
        v9 = CWindowData::NotifyRepresentationChanged(*((CWindowData **)this + 87), v8, v6, v7);
        v3 = v9;
        if ( v9 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v9, 0x71Fu, 0LL);
        }
      }
    }
  }
  return v3;
}
