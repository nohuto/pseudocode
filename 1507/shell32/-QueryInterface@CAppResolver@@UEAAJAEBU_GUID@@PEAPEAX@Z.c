/*
 * XREFs of ?QueryInterface@CAppResolver@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D6130
 * Callers:
 *     ?QueryInterface@CAppResolver@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801763F0 (-QueryInterface@CAppResolver@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAppResolver@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180176400 (-QueryInterface@CAppResolver@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAppResolver@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180176410 (-QueryInterface@CAppResolver@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAppResolver@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180176420 (-QueryInterface@CAppResolver@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAppResolver@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180176430 (-QueryInterface@CAppResolver@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAppResolver@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180176440 (-QueryInterface@CAppResolver@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAppResolver@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180176450 (-QueryInterface@CAppResolver@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAppResolver@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180176460 (-QueryInterface@CAppResolver@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

HRESULT __fastcall CAppResolver::QueryInterface(LPUNKNOWN punkOuter, IID *riid, void **ppv)
{
  HRESULT result; // eax
  __int64 v7; // r8

  result = QISearch(punkOuter, &stru_18061BC20, riid, ppv);
  if ( result < 0 )
  {
    v7 = *(_QWORD *)&IID_IMarshal.Data1 - *(_QWORD *)&riid->Data1;
    if ( *(_QWORD *)&IID_IMarshal.Data1 == *(_QWORD *)&riid->Data1 )
      v7 = *(_QWORD *)IID_IMarshal.Data4 - *(_QWORD *)riid->Data4;
    if ( !v7 )
    {
      if ( punkOuter[15].lpVtbl )
        return (*(__int64 (__fastcall **)(struct IUnknownVtbl *, IID *, void **))punkOuter[15].lpVtbl->QueryInterface)(
                 punkOuter[15].lpVtbl,
                 riid,
                 ppv);
      result = CoCreateFreeThreadedMarshaler(punkOuter, (LPUNKNOWN *)&punkOuter[15]);
      if ( result >= 0 )
        return (*(__int64 (__fastcall **)(struct IUnknownVtbl *, IID *, void **))punkOuter[15].lpVtbl->QueryInterface)(
                 punkOuter[15].lpVtbl,
                 riid,
                 ppv);
    }
  }
  return result;
}
