/*
 * XREFs of ?CreateInnerObject@CAppControlsModule@@UEAAJPEAPEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$FrameModule_CreateInnerObjectImpl@VCAppControlsModuleInner@@$1?g_szAppControlsModuleInner@@3QBGB@@YAJPEAPEAUIUnknown@@@Z
 */

__int64 __fastcall CAppControlsModule::CreateInnerObject(CAppControlsModule *this, struct IUnknown **a2)
{
  return FrameModule_CreateInnerObjectImpl<CAppControlsModuleInner,&unsigned short const near * const g_szAppControlsModuleInner>((void **)a2);
}
