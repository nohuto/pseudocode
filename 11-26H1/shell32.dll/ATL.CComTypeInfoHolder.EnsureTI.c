/*
 * XREFs of ?EnsureTI@CComTypeInfoHolder@ATL@@QEAAJK@Z
 * Callers:
 *     ?GetIDsOfNames@CComTypeInfoHolder@ATL@@QEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z
 *     ?Invoke@?$IDispatchImpl@UIFolderViewOC@@$1?IID_IFolderViewOC@@3U_GUID@@B$1?LIBID_Shell32@@3U3@B$00$0A@VCComTypeInfoHolder@ATL@@@ATL@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z
 * Callees:
 *     ?GetTI@CComTypeInfoHolder@ATL@@QEAAJK@Z
 */

__int64 __fastcall ATL::CComTypeInfoHolder::EnsureTI(ATL::CComTypeInfoHolder *this, LCID a2)
{
  __int64 result; // rax

  if ( !qword_180721820 )
  {
    return ATL::CComTypeInfoHolder::GetTI(
             (ATL::CComTypeInfoHolder *)ATL::IDispatchImpl<IFolderViewOC,&_GUID const IID_IFolderViewOC,&_GUID const LIBID_Shell32,1,0,ATL::CComTypeInfoHolder>::_tih,
             a2);
  }
  result = 0LL;
  if ( !qword_180721830 )
  {
    return ATL::CComTypeInfoHolder::GetTI(
             (ATL::CComTypeInfoHolder *)ATL::IDispatchImpl<IFolderViewOC,&_GUID const IID_IFolderViewOC,&_GUID const LIBID_Shell32,1,0,ATL::CComTypeInfoHolder>::_tih,
             a2);
  }
  return result;
}
