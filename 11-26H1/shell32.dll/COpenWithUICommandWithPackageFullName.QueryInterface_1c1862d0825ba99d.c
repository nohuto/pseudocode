/*
 * XREFs of ?QueryInterface@COpenWithUICommandWithPackageFullName@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?Create_OpenWithUICommandWithPackageFullName@@YAJPEAUIUnknown@@PEAVCSimpleTaskItem@@HPEBG2AEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@COpenWithUICommandWithPackageFullName@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@COpenWithUICommandWithPackageFullName@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@COpenWithUICommandWithPackageFullName@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@COpenWithUICommandWithPackageFullName@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?QueryInterface@COpenWithUICommand@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall COpenWithUICommandWithPackageFullName::QueryInterface(
        COpenWithUICommandWithPackageFullName *this,
        IID *riid,
        void **ppv)
{
  HRESULT result; // eax

  result = QISearch(this, &`COpenWithUICommandWithPackageFullName::QueryInterface'::`2'::s_rgQitab, riid, ppv);
  if ( result < 0 )
  {
    return COpenWithUICommand::QueryInterface(this, riid, ppv);
  }
  return result;
}
