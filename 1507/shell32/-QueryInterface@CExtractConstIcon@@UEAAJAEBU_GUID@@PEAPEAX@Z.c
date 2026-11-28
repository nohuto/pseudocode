/*
 * XREFs of ?QueryInterface@CExtractConstIcon@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804E6480
 * Callers:
 *     ?QueryInterface@CExtractConstIcon@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180173C10 (-QueryInterface@CExtractConstIcon@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CExtractConstIcon@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180173C20 (-QueryInterface@CExtractConstIcon@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CExtractConstIcon@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180173C30 (-QueryInterface@CExtractConstIcon@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CExtractConstIcon@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180173C40 (-QueryInterface@CExtractConstIcon@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CExtractConstIcon@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180173C50 (-QueryInterface@CExtractConstIcon@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     CExtractConstIcon_CreateInstance @ 0x1804E6820 (CExtractConstIcon_CreateInstance.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

HRESULT __fastcall CExtractConstIcon::QueryInterface(LPUNKNOWN punkOuter, IID *riid, void **ppv)
{
  HRESULT result; // eax
  __int64 v7; // r9

  result = QISearch(punkOuter, &stru_1806AC920, riid, ppv);
  if ( result == -2147467262 )
  {
    v7 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IMarshal.Data1;
    if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IMarshal.Data1 )
      v7 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IMarshal.Data4;
    if ( !v7 )
    {
      if ( punkOuter[139].lpVtbl )
        return (*(__int64 (__fastcall **)(struct IUnknownVtbl *, IID *, void **))punkOuter[139].lpVtbl->QueryInterface)(
                 punkOuter[139].lpVtbl,
                 riid,
                 ppv);
      result = CoCreateFreeThreadedMarshaler(punkOuter, (LPUNKNOWN *)&punkOuter[139]);
      if ( result >= 0 )
        return (*(__int64 (__fastcall **)(struct IUnknownVtbl *, IID *, void **))punkOuter[139].lpVtbl->QueryInterface)(
                 punkOuter[139].lpVtbl,
                 riid,
                 ppv);
    }
  }
  return result;
}
