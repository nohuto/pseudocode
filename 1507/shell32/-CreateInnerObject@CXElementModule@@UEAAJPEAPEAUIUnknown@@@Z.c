/*
 * XREFs of ?CreateInnerObject@CXElementModule@@UEAAJPEAPEAUIUnknown@@@Z @ 0x1803E0790
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CXElementModule::CreateInnerObject(CXElementModule *this, struct IUnknown **a2)
{
  return FrameModule_CreateInnerObjectImpl<CXElementModuleInner,&unsigned short const near * const g_szXElementModuleInner>((void **)a2);
}
