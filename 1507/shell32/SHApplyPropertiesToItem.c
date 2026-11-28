/*
 * XREFs of SHApplyPropertiesToItem @ 0x1802554E0
 * Callers:
 *     ?ApplyPropertiesToItem@CFSTransfer@@UEAAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x1804119F0 (-ApplyPropertiesToItem@CFSTransfer@@UEAAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     ?_ApplyPropertyChangesToItem@@YAJPEAUIShellItem@@PEAUIPropertyChangeArray@@PEAUITransferAdviseSink@@PEAPEAU2@@Z @ 0x180254D94 (-_ApplyPropertyChangesToItem@@YAJPEAUIShellItem@@PEAUIPropertyChangeArray@@PEAUITransferAdviseSi.c)
 */

__int64 __fastcall SHApplyPropertiesToItem(
        struct IShellItem *a1,
        struct IPropertyChangeArray *a2,
        struct ITransferAdviseSink *a3,
        struct IPropertyChangeArray **a4)
{
  unsigned int v8; // ebx

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &PropertyApply_SHApplyPropertiesToItem_Start);
  v8 = _ApplyPropertyChangesToItem(a1, a2, a3, a4);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &PropertyApply_SHApplyPropertiesToItem_Stop);
  return v8;
}
