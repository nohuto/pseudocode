/*
 * XREFs of ?QueryInterface@CFreeThreadedConflictDialogProxyWrapper@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804507B0
 * Callers:
 *     ?QueryInterface@CFreeThreadedConflictDialogProxyWrapper@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180171C30 (-QueryInterface@CFreeThreadedConflictDialogProxyWrapper@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateInstance@CFreeThreadedConflictDialogProxyWrapper@@SAJPEAVCSafeElementProxy@@W4CONFLICT_FILTER@@AEBU_GUID@@PEAPEAX@Z @ 0x18044F010 (-CreateInstance@CFreeThreadedConflictDialogProxyWrapper@@SAJPEAVCSafeElementProxy@@W4CONFLICT_FI.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

HRESULT __fastcall CFreeThreadedConflictDialogProxyWrapper::QueryInterface(LPUNKNOWN punkOuter, IID *riid, void **ppv)
{
  HRESULT result; // eax
  __int64 v7; // r8

  result = QISearch(punkOuter, &`CFreeThreadedConflictDialogProxyWrapper::QueryInterface'::`2'::s_rgQitab, riid, ppv);
  if ( result < 0 )
  {
    v7 = *(_QWORD *)&IID_IMarshal.Data1 - *(_QWORD *)&riid->Data1;
    if ( *(_QWORD *)&IID_IMarshal.Data1 == *(_QWORD *)&riid->Data1 )
      v7 = *(_QWORD *)IID_IMarshal.Data4 - *(_QWORD *)riid->Data4;
    if ( !v7 )
    {
      if ( punkOuter[3].lpVtbl )
        return (*(__int64 (__fastcall **)(struct IUnknownVtbl *, IID *, void **))punkOuter[3].lpVtbl->QueryInterface)(
                 punkOuter[3].lpVtbl,
                 riid,
                 ppv);
      result = CoCreateFreeThreadedMarshaler(punkOuter, (LPUNKNOWN *)&punkOuter[3]);
      if ( result >= 0 )
        return (*(__int64 (__fastcall **)(struct IUnknownVtbl *, IID *, void **))punkOuter[3].lpVtbl->QueryInterface)(
                 punkOuter[3].lpVtbl,
                 riid,
                 ppv);
    }
  }
  return result;
}
