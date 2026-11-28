/*
 * XREFs of ?CreateInnerObject@CSaveControlsModule@@UEAAJPEAPEAUIUnknown@@@Z @ 0x1803BCD60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSaveControlsModule::CreateInnerObject(CSaveControlsModule *this, struct IUnknown **a2)
{
  return FrameModule_CreateInnerObjectImpl<CSaveControlsModuleInner,&unsigned short const near * const g_szSaveControlsModuleInner>((void **)a2);
}
