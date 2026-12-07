/*
 * XREFs of ??_GCGraphicsDeviceManager@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CGraphicsDeviceManager@@MEAA@XZ
 *     ?Free@DefaultHeap@@SAXPEAX@Z
 *     ?OnSizeChanged@CIconicAnimatedVisual@@UEAAXPEBVCSecondaryWindowRepresentation@@@Z
 */

CGraphicsDeviceManager *__fastcall CGraphicsDeviceManager::`scalar deleting destructor'(
        CGraphicsDeviceManager *this,
        __int64 a2)
{
  char v2; // di

  v2 = a2;
  CGraphicsDeviceManager::~CGraphicsDeviceManager(this, a2);
  if ( (v2 & 1) != 0 )
  {
    if ( (v2 & 4) != 0 )
    {
      CIconicAnimatedVisual::OnSizeChanged(this, (const struct CSecondaryWindowRepresentation *)0x80);
    }
    else
    {
      DefaultHeap::Free(this);
    }
  }
  return this;
}
