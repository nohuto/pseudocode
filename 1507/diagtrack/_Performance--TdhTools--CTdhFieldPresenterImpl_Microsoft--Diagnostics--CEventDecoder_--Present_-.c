/*
 * XREFs of _Performance::TdhTools::CTdhFieldPresenterImpl_Microsoft::Diagnostics::CEventDecoder_::Present_::_1_::catch$0 @ 0x1800E9EC0
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAAEAV01@PEBG@Z @ 0x1800911F8 (--4-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAAEAV01@PEBG@Z.c)
 *     ?Format@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAXPEBGZZ @ 0x1800927F4 (-Format@-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAXPEBGZZ.c)
 */

void *__fastcall Performance::TdhTools::CTdhFieldPresenterImpl_Microsoft::Diagnostics::CEventDecoder_::Present_::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  char **v2; // rcx

  v2 = *(char ***)(a2 + 112);
  if ( **(_DWORD **)(a2 + 120) == 262403 )
    ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::operator=(
      v2,
      (char *)L"<invalid data>");
  else
    ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::Format(
      (const void **)v2,
      L"<exception: 0x%08x>");
  return &loc_180091BF1;
}
