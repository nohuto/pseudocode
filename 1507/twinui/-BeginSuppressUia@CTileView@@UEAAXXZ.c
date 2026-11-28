/*
 * XREFs of ?BeginSuppressUia@CTileView@@UEAAXXZ @ 0x18011B490
 * Callers:
 *     ?OnManipulationStarted@CTileController@@UEAAJXZ @ 0x1801159E0 (-OnManipulationStarted@CTileController@@UEAAJXZ.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 */

void __fastcall CTileView::BeginSuppressUia(CTileView *this)
{
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Grid_Optimization_Suppress_UIA_Start);
  ++*((_QWORD *)this + 112);
}
