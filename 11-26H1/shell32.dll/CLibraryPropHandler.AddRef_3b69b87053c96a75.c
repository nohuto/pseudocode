/*
 * XREFs of ?AddRef@CLibraryPropHandler@@UEAAKXZ
 * Callers:
 *     ?AddRef@CLibraryPropHandler@@W7EAAKXZ
 *     ?AddRef@CLibraryPropHandler@@WBA@EAAKXZ
 *     ?AddRef@CLibraryPropHandler@@WBII@EAAKXZ
 *     ?AddRef@CLibraryPropHandler@@WBJA@EAAKXZ
 *     ?AddRef@CLibraryPropHandler@@WBJI@EAAKXZ
 *     ?AddRef@CLibraryPropHandler@@WBKA@EAAKXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall CLibraryPropHandler::AddRef(CLibraryPropHandler *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 96);
}
