/*
 * XREFs of ?OnHorizontalAlignmentChanged@CSurfaceBrush@@QEAAXXZ
 * Callers:
 *     ?SetHorizontalAlignment@?$CSurfaceBrushGeneratedT@VCSurfaceBrush@@VCBrush@@@@QEAAJM@Z
 * Callees:
 *     ?InvalidateConsumingAnimationsInternal@CResource@@AEAAXUDCOMPOSITION_PROPERTY_ID@@@Z
 *     ?NotifyOnChanged@CBrush@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 */

void __fastcall CSurfaceBrush::OnHorizontalAlignmentChanged(CSurfaceBrush *this)
{
  bool v1; // zf

  v1 = *((_QWORD *)this + 6) == 0LL;
  *((_DWORD *)this + 42) = *((_DWORD *)this + 31);
  if ( !v1 )
  {
    CResource::InvalidateConsumingAnimationsInternal((__int64)this, 4u);
  }
  CBrush::NotifyOnChanged((__int64)this, 0, (__int64)this);
}
