/*
 * XREFs of ?OnVerticalAlignmentChanged@CSurfaceBrush@@QEAAXXZ
 * Callers:
 *     ?SetVerticalAlignment@?$CSurfaceBrushGeneratedT@VCSurfaceBrush@@VCBrush@@@@QEAAJM@Z
 * Callees:
 *     ?InvalidateConsumingAnimationsInternal@CResource@@AEAAXUDCOMPOSITION_PROPERTY_ID@@@Z
 *     ?NotifyOnChanged@CBrush@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 */

void __fastcall CSurfaceBrush::OnVerticalAlignmentChanged(CSurfaceBrush *this)
{
  bool v1; // zf

  v1 = *((_QWORD *)this + 6) == 0LL;
  *((_DWORD *)this + 43) = *((_DWORD *)this + 32);
  if ( !v1 )
  {
    CResource::InvalidateConsumingAnimationsInternal((__int64)this, 5u);
  }
  CBrush::NotifyOnChanged((__int64)this, 0, (__int64)this);
}
