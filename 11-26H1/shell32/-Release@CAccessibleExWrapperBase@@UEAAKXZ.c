/*
 * XREFs of ?Release@CAccessibleExWrapperBase@@UEAAKXZ @ 0x180314B20
 * Callers:
 *     ?Release@CAccessibleExWrapperBase@@W7EAAKXZ @ 0x180314B30 (-Release@CAccessibleExWrapperBase@@W7EAAKXZ.c)
 *     ?Release@CAccessibleExWrapperBase@@WBA@EAAKXZ @ 0x180314B40 (-Release@CAccessibleExWrapperBase@@WBA@EAAKXZ.c)
 *     ?Release@CAccessibleExWrapperBase@@WDI@EAAKXZ @ 0x180314B50 (-Release@CAccessibleExWrapperBase@@WDI@EAAKXZ.c)
 *     ?Release@CAccessibleExWrapperBase@@WEA@EAAKXZ @ 0x180314B60 (-Release@CAccessibleExWrapperBase@@WEA@EAAKXZ.c)
 *     ?Release@CAccessibleExWrapperBase@@WEI@EAAKXZ @ 0x180314B70 (-Release@CAccessibleExWrapperBase@@WEI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall CAccessibleExWrapperBase::Release(CAccessibleExWrapperBase *this)
{
  return CAccessibleWrapperBase::Release(this);
}
