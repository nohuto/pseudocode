/*
 * XREFs of ?Release@CDirectoryAssocList@@UEAAKXZ @ 0x1800C3130
 * Callers:
 *     AssocCreateListForFile @ 0x18002EC34 (AssocCreateListForFile.c)
 *     ??_GCAssocListBaseEnum@CAssocListBase@@AEAAPEAXI@Z @ 0x180077A9C (--_GCAssocListBaseEnum@CAssocListBase@@AEAAPEAXI@Z.c)
 *     ?Release@CDirectoryAssocList@@WBA@EAAKXZ @ 0x180167B20 (-Release@CDirectoryAssocList@@WBA@EAAKXZ.c)
 *     ?Release@CDirectoryAssocList@@WEI@EAAKXZ @ 0x180167B30 (-Release@CDirectoryAssocList@@WEI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall CDirectoryAssocList::Release(CDirectoryAssocList *this)
{
  return CAssocListBase::Release(this);
}
