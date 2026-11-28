/*
 * XREFs of ?s_CreateInstance@COpenSearchXmlFragment@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x1804CA2CC
 * Callers:
 *     ?_ParseMSExtensionResultsProcessingElement@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@@Z @ 0x1804C93F0 (-_ParseMSExtensionResultsProcessingElement@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@COpenSearchXmlFragment@@UEAAKXZ @ 0x1804C89B0 (-Release@COpenSearchXmlFragment@@UEAAKXZ.c)
 */

__int64 __fastcall COpenSearchXmlFragment::s_CreateInstance(const struct _GUID *a1, void **a2)
{
  HRESULT v3; // edi
  void **v4; // rax
  void **v5; // rbx

  *a2 = 0LL;
  v3 = -2147024882;
  v4 = (void **)DirectUI::HAllocAndZero((DirectUI *)0x28);
  v5 = v4;
  if ( v4 )
  {
    *((_DWORD *)v4 + 4) = 1;
    *v4 = &COpenSearchXmlFragment::`vftable'{for `IObjectWithPropertyStore'};
    v4[1] = &COpenSearchXmlFragment::`vftable'{for `IObjectWithUnmappedXml'};
    v4[3] = 0LL;
    v4[4] = 0LL;
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    v3 = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, v5 + 3);
    if ( v3 >= 0 )
      v3 = QISearch(
             v5,
             &`COpenSearchXmlFragment::QueryInterface'::`2'::qit,
             &GUID_00000000_0000_0000_c000_000000000046,
             a2);
    COpenSearchXmlFragment::Release((COpenSearchXmlFragment *)v5);
  }
  return (unsigned int)v3;
}
