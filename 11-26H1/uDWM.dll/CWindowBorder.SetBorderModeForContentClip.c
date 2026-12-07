/*
 * XREFs of ?SetBorderModeForContentClip@CWindowBorder@@AEAAXXZ
 * Callers:
 *     ?CreateBorderStructure@CWindowBorder@@AEAAJXZ
 *     ?EnableBorder@CWindowBorder@@QEAAJ_N@Z
 *     ?SetBorderParameters@CWindowBorder@@QEAAJAEBUtagRECT@@MHAEBU_D3DCOLORVALUE@@W4BorderStyle@1@W4ShadowStyle@1@@Z
 *     ?SetContent@CWindowBorder@@QEAAJPEAVCVisual@@@Z
 * Callees:
 *     ?ClearBorderMode@CVisual@@QEAAXXZ
 *     ?SetBorderMode@CVisual@@QEAAXW4Enum@MilBitmapBorderMode@@@Z
 */

void __fastcall CWindowBorder::SetBorderModeForContentClip(CWindowBorder *this)
{
  if ( *((_QWORD *)this + 27) && *((_QWORD *)this + 28) && *((float *)this + 62) > 0.0 )
  {
    CVisual::SetBorderMode((__int64)this, 0);
  }
  else
  {
    CVisual::ClearBorderMode(this);
  }
}
