/*
 * XREFs of ?AddRef@CCommandStoreShimBase@@UEAAKXZ @ 0x180166E00
 * Callers:
 *     ?AddRef@CSimpleUICommandWithBackgroundColor@@WEA@EAAKXZ @ 0x180166E10 (-AddRef@CSimpleUICommandWithBackgroundColor@@WEA@EAAKXZ.c)
 *     ?AddRef@CAutoComplete@@WDA@EAAKXZ @ 0x18016A570 (-AddRef@CAutoComplete@@WDA@EAAKXZ.c)
 *     ?AddRef@CAutoComplete@@WBA@EAAKXZ @ 0x18016BA90 (-AddRef@CAutoComplete@@WBA@EAAKXZ.c)
 *     ?AddRef@CPublishedUsersFilesDescription@@W7EAAKXZ @ 0x18016C120 (-AddRef@CPublishedUsersFilesDescription@@W7EAAKXZ.c)
 *     ?AddRef@CPublishedUsersFilesDescription@@WBI@EAAKXZ @ 0x180171D30 (-AddRef@CPublishedUsersFilesDescription@@WBI@EAAKXZ.c)
 *     ?AddRef@CDeskHtmlProp@@WCI@EAAKXZ @ 0x180172BE0 (-AddRef@CDeskHtmlProp@@WCI@EAAKXZ.c)
 *     ?AddRef@CAutoComplete@@WCA@EAAKXZ @ 0x180172FC0 (-AddRef@CAutoComplete@@WCA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CCommandStoreShimBase::AddRef(CCommandStoreShimBase *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 14);
}
