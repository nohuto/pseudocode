/*
 * XREFs of ?OnClipUpdated@CTopLevelWindow@@QEAAJXZ
 * Callers:
 *     ?ClipChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OnBlurBehindUpdated@CTopLevelWindow@@QEAAXXZ
 *     ?SetClipRegion@CAccent@@QEAAXPEAVCBaseGeometryProxy@@@Z
 *     ?UpdateRemoteAppRenderTargetOpacity@CTopLevelWindow@@QEAAJXZ
 */

__int64 __fastcall CTopLevelWindow::OnClipUpdated(CTopLevelWindow *this, __int64 a2, __int64 a3)
{
  CBaseObject **v4; // rcx
  signed __int32 updated; // eax
  unsigned __int32 v6; // ebx

  if ( (*(_BYTE *)(*((_QWORD *)this + 87) + 737LL) & 4) != 0 )
  {
    CTopLevelWindow::OnBlurBehindUpdated(this);
  }
  v4 = (CBaseObject **)*((_QWORD *)this + 30);
  if ( v4 )
  {
    a2 = *((_QWORD *)this + 87);
    if ( (*(_BYTE *)(a2 + 172) & 0x10) != 0 )
    {
      CAccent::SetClipRegion(v4, *(struct CBaseGeometryProxy **)(a2 + 424));
    }
  }
  updated = CTopLevelWindow::UpdateRemoteAppRenderTargetOpacity(this, a2, a3);
  v6 = updated;
  if ( updated < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, updated, 0x6F0u, 0LL);
  }
  return v6;
}
