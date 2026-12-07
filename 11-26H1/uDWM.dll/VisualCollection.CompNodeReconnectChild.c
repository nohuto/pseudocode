/*
 * XREFs of ?CompNodeReconnectChild@VisualCollection@@AEAAJPEAVCVisual@@@Z
 * Callers:
 *     ?ConnectToParent@CVisual@@QEAAJ_N@Z
 * Callees:
 *     ?InsertChild@CContainerVisualProxy@@QEAAJPEAVCVisualProxy@@0_N@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall VisualCollection::CompNodeReconnectChild(VisualCollection *this, struct CVisualProxy **a2)
{
  signed __int32 inserted; // eax
  unsigned __int32 v3; // ebx

  inserted = CContainerVisualProxy::InsertChild(*(CContainerVisualProxy **)(*(_QWORD *)this + 16LL), a2[2], 0LL, 1u);
  v3 = inserted;
  if ( inserted < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, inserted, 0x177u, 0LL);
  }
  return v3;
}
