/*
 * XREFs of ?EnsureTI@CComTypeInfoHolder@ATL@@QEAAJK@Z @ 0x1804A9A50
 * Callers:
 *     ?GetIDsOfNames@CComTypeInfoHolder@ATL@@QEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z @ 0x1804AA21C (-GetIDsOfNames@CComTypeInfoHolder@ATL@@QEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z.c)
 *     ?Invoke@?$IDispatchImpl@UIFolderViewOC@@$1?IID_IFolderViewOC@@3U_GUID@@B$1?LIBID_Shell32@@3U3@B$00$0A@VCComTypeInfoHolder@ATL@@@ATL@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x1804AB6F0 (-Invoke@-$IDispatchImpl@UIFolderViewOC@@$1-IID_IFolderViewOC@@3U_GUID@@B$1-LIBID_Shell32@@3U3@B$.c)
 * Callees:
 *     ?GetTI@CComTypeInfoHolder@ATL@@QEAAJK@Z @ 0x1804AA738 (-GetTI@CComTypeInfoHolder@ATL@@QEAAJK@Z.c)
 */

int __fastcall ATL::CComTypeInfoHolder::EnsureTI(ATL::CComTypeInfoHolder *this, unsigned int a2)
{
  int result; // eax

  result = 0;
  if ( !qword_1807147E0 || !qword_1807147F0 )
    return ATL::CComTypeInfoHolder::GetTI(
             (ATL::CComTypeInfoHolder *)ATL::IDispatchImpl<IFolderViewOC,&_GUID const IID_IFolderViewOC,&_GUID const LIBID_Shell32,1,0,ATL::CComTypeInfoHolder>::_tih,
             a2);
  return result;
}
